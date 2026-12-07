//
// seachest_parser_util_options.c
//
// Do NOT modify or remove this copyright and confidentiality notice.
//
// Copyright (c) 2015 - 2026 Seagate Technology LLC and/or its Affiliates, All Rights Reserved
//
// The code contained herein is CONFIDENTIAL to Seagate Technology LLC
// and may be covered under one or more Non-Disclosure Agreements.
// All or portions are also trade secret.
// Any use, modification, duplication, derivation, distribution or disclosure
// of this code, for any reason, not expressly authorized is prohibited.
// All other rights are expressly reserved by Seagate Technology LLC.
//
// *****************************************************************************

// \file seachest_parser_util_options.cpp
// \brief This file defines the functions and macros to make building a utility easier.

#include "seachest_parser_util_options.h"
#include <array>

// ---------------------------------------------------------------------------- -
//
//  seachest_utility_Info()
//
//! \brief   Description:  This function prints version information on the utility.
//
//  Entry:
//! param utilityName -  name of the utiltiy
//! param buildVersion -  build version of the utility
//! param openseaVersion - what is the version of the opensea-parser
//!
//  Exit:
//!   \return VOID
//
//-----------------------------------------------------------------------------
void seachest_utility_Info(const std::string & utilityName, const std::string & buildVersion, const std::string & openseaVersion)
{
    eArchitecture architecture = get_Compiled_Architecture();
    time_t g_curTime = time(NULL);
    struct tm timeStruct;
    std::array<char, 64> timeCString{};
    std::array<char, CURRENT_TIME_STRING_LENGTH> timeBuffer{};
    memset(&timeStruct, 0, sizeof(struct tm));
    const char *currentTimeStr = get_Current_Time_String(&g_curTime, timeBuffer.data(), timeBuffer.size());

    std::cout << "===============================================================================\n";
    std::cout << " " << utilityName << " - Seagate drive utilities\n";
    std::cout << " Copyright (c) 2018-2026 Seagate Technology LLC and/or its Affiliates\n";
    std::cout << " " << utilityName << " Version: " << buildVersion << "-" << openseaVersion << " " << std::flush;
    print_Architecture(architecture);
    fflush(stdout);
    std::cout << "\n";
    std::cout << " Build Date: " << __DATE__ << "\n";
    std::cout << " Today: " << (currentTimeStr != nullptr ? currentTimeStr : "") << "\n";
    std::cout << "===============================================================================\n" << std::flush;
    strftime(timeCString.data(), timeCString.size(), " %Y-%m-%d__%H_%M_%S", get_Localtime(&g_curTime, &timeStruct));
}
//-----------------------------------------------------------------------------
//
//  Short_Utility_Failure_Usage()
//
//! \brief   Description:  short information help for a failure
//
//  Entry:
//!   \param util_name - name of the utility
//!
//  Exit:
//!   \return VOID
//
//-----------------------------------------------------------------------------
void Short_Utility_Failure_Usage(const std::string & util_name)
{
    //everything needs a help option right?
    std::cout << "Usage\n";
    std::cout << "=====\n";
    std::cout << "\t " << util_name << " {arguments} {options}\n\n";

    std::cout << "Examples\n";
    std::cout << "========\n";
    //example usage
#if defined BUILD_FARM_ONLY || defined BUILD_SM2_ONLY || defined BUILD_UDS_ONLY || defined BUILD_TELEMETRY_NVME_ONLY
    std::cout << "\t" << util_name << " --inputLog <filename> --printType json --outputLog <filename>\n";
    std::cout << "\t" << util_name << " --inputLog <filename> --printType json --outputLog <filename> --showStatic\n";
    std::cout << "\t" << util_name << " --inputLog <filename> --printType json --outputLog <filename> --showAllHeadData\n";
    std::cout << "\t" << util_name << " --inputLog <filename> --printType json --outputLog <filename> --showStatic --showAllHeadData\n";
#else
    std::cout << "\t" << util_name << " --inputLog <filename> --logType " << LOG_TYPE_STRING_FARM << " --printType json --outputLog <filename>\n";
    std::cout << "\t" << util_name << " --inputLog <filename> --logType " << LOG_TYPE_STRING_FARM << " --printType csv --outputLog <filename>\n";
    std::cout << "\t" << util_name << " --inputLog <filename> --logType " << LOG_TYPE_STRING_FARM << " --printType flatcsv --outputLog <filename>\n";
    std::cout << "\t" << util_name << " --inputLog <filename> --logType deviceStatisticsLog --printType csv --outputLog <filename>\n";
    std::cout << "\t" << util_name << " --inputLog <filename> --logType identifyLog --printType json --outputLog <filename>\n";
#endif
    std::cout << "\n";
    //return codes
    std::cout << "Return Codes\n";
    std::cout << "============\n";
    print_SeaChest_Util_Exit_Codes();
}
//-----------------------------------------------------------------------------
//
//  utility_Full_Version_Info()
//
//! \brief   Description:  This function prints full version information on the utility.
//
//  Entry:
//! param utilityName -  name of the utiltiy
//! param buildVersion -  build version of the utility
//! param openseaVersion -  parser major version,  parser minor version ,  parser patch version
//!
//  Exit:
//!   \return VOID
//
//-----------------------------------------------------------------------------
void utility_Full_Version_Info(const std::string & utilityName, const std::string & buildVersion, const std::string & openseaVersion)
{
    std::array<char, OS_NAME_SIZE> osNameCstring{};
    OSVersionNumber osversionnumber;
    eCompiler compilerUsed = eCompiler::OPENSEA_COMPILER_UNKNOWN;
    compilerVersion compilerVersionInfo;
    memset(&osversionnumber, 0, sizeof(OSVersionNumber));
    memset(&compilerVersionInfo, 0, sizeof(compilerVersion));
    get_Compiler_Info(&compilerUsed, &compilerVersionInfo);
    get_Operating_System_Version_And_Name(&osversionnumber, osNameCstring.data());
    osNameCstring.back() = '\0';                                            // always terminated, even if the OS name filled the buffer

    std::cout << "Version Info for " << utilityName << ":\n";
    std::cout << "\tUtility Version: " << buildVersion << "\n";
    std::cout << "\tLibrary Version: " << openseaVersion << "\n";
    std::cout << "\tBuild Date: " << __DATE__ << "\n";
    std::cout << "\tCompiled Architecture: " << std::flush;
    print_Architecture(get_Compiled_Architecture());
    fflush(stdout);
    std::cout << "\n\tDetected Endianness: " << std::flush;
    print_Endianness(get_Compiled_Endianness(), false);
    fflush(stdout);
    std::cout << "\n\tCompiler Used: " << std::flush;
    print_Compiler(compilerUsed);
    fflush(stdout);
    std::cout << "\n\tCompiler Version: " << std::flush;
    print_Compiler_Version_Info(&compilerVersionInfo);
    fflush(stdout);
    std::cout << "\n\tOperating System Type: " << std::flush;
    print_OS_Type(osversionnumber.osVersioningIdentifier);
    fflush(stdout);
    std::cout << "\n\tOperating System Version: " << std::flush;
    print_OS_Version(&osversionnumber);
    fflush(stdout);
    std::cout << "\n\tOperating System Name: " << osNameCstring.data() << "\n" << std::flush;
}
//-----------------------------------------------------------------------------
//
//  print_Final_newline()
//
//! \brief   Description:  This function prints out a single newline character. This is meant to  /n
//!           be used with atexit() for a newline space before returning to the command prompt.
//
//  Entry:
//!
//  Exit:
//!   \return VOID
//
//-----------------------------------------------------------------------------
void print_Final_newline(void)
{
    if (eVerbosityLevels::VERBOSITY_QUIET < g_verbosity)
    {
        std::cout << "\n" << std::flush;
    }
}
//-----------------------------------------------------------------------------
//
//  print_SeaChest_Util_Exit_Codes()
//
//! \brief   Description:  prints outthe exit codes and what they mean
//
//  Entry:
//!
//  Exit:
//!   \return VOID
//
//-----------------------------------------------------------------------------
void print_SeaChest_Util_Exit_Codes(void)
{
    std::cout << "\tGeneric/Common error codes\n";
    std::cout << "\t" << static_cast<int>(eUtilExitCodes::UTIL_EXIT_NO_ERROR) << " = No Error Found\n";
    std::cout << "\t" << static_cast<int>(eUtilExitCodes::UTIL_EXIT_ERROR_IN_COMMAND_LINE) << " = Error in command line options\n";
    std::cout << "\t" << static_cast<int>(eUtilExitCodes::UTIL_EXIT_INVALID_DEVICE_HANDLE) << " = Invalid Device Handle or Missing Device Handle\n";
    std::cout << "\t" << static_cast<int>(eUtilExitCodes::UTIL_EXIT_OPERATION_FAILURE) << " = Operation Failure\n";
    std::cout << "\t" << static_cast<int>(eUtilExitCodes::UTIL_EXIT_OPERATION_NOT_SUPPORTED) << " = Operation not supported\n";
    std::cout << "\t" << static_cast<int>(eUtilExitCodes::UTIL_EXIT_OPERATION_STILL_IN_PROGRESS) << " = Operation Failed and was still in progress \n";
    std::cout << "\t" << static_cast<int>(eUtilExitCodes::UTIL_EXIT_OPERATION_ABORTED) << " = Operation Aborted\n";
    std::cout << "\t" << static_cast<int>(eUtilExitCodes::UTIL_EXIT_OPERATION_BAD_PARAMETER) << " = Operation Failed for Bad Parameter in the log \n";
    std::cout << "\t" << static_cast<int>(eUtilExitCodes::UTIL_EXIT_OPERATION_MEMORY_FAILURE) << " = Operation had Memory Failures\n";
    std::cout << "\t" << static_cast<int>(eUtilExitCodes::UTIL_EXIT_OPERATION_INVALID_LENGTH) << " = Operation Failed for Invaild Lengths in the log\n";
    std::cout << "\t" << static_cast<int>(eUtilExitCodes::UTIL_EXIT_PATH_NOT_FOUND) << " = File Path Not Found\n";
    std::cout << "\t" << static_cast<int>(eUtilExitCodes::UTIL_EXIT_CANNOT_OPEN_FILE) << " = Cannot Open File\n";
    std::cout << "\t" << static_cast<int>(eUtilExitCodes::UTIL_EXIT_FILE_ALREADY_EXISTS) << " = File Already Exists\n";
    std::cout << "\t" << static_cast<int>(eUtilExitCodes::UTIL_EXIT_FILE_NOT_VALID) << " = Not Valid for this parser\n";
    std::cout << "\t" << static_cast<int>(eUtilExitCodes::UTIL_EXIT_VALIDATION_FAILURE) << " = Validation Failed\n";
    std::cout << "\t" << static_cast<int>(eUtilExitCodes::UTIL_EXIT_STRIP_HDR_FOOTER_FAILURE) << " = Error in Header and Footer validation\n";
    std::cout << "\t" << static_cast<int>(eUtilExitCodes::UTIL_EXIT_PARSE_FAILURE) << " = Parsing Failure\n";
    std::cout << "\tAnything else = unknown error\n\n" << std::flush;
}
//-----------------------------------------------------------------------------
//
//  print_Verbose_Help()
//
//! \brief   Description:  This function prints out the short or long help for the verbose option
//
//  Entry:
//!   \param[in] shortHelp = bool used to select when to print short or long help
//!
//  Exit:
//!   \return VOID
//
//-----------------------------------------------------------------------------
void print_Verbose_Help(bool shortHelp)
{
    std::cout << "\t-" << VERBOSE_SHORT_OPT << " [0-4], --" << VERBOSE_LONG_OPT_STRING << " [0 | 1 | 2 | 3 | 4]\n";
    if (!shortHelp)
    {
        std::cout << "\t\tShow verbose information. Verbosity levels are:\n";
        std::cout << "\t\t0 - quiet\n";
        std::cout << "\t\t1 - default\n";
        std::cout << "\t\t2 - command descriptions\n";
        std::cout << "\t\t3 - command descriptions and values\n";
        std::cout << "\t\tExample: -v 3 or --verbose 3\n\n";
    }
}
//-----------------------------------------------------------------------------
//
//  print_Version_Help()
//
//! \brief   Description:  This function prints out the short or long help for the version option
//
//  Entry:
//!   \param[in] shortHelp = bool used to select when to print short or long help
//!   \param[in] utilName = a string that is the name of the utility
//!
//  Exit:
//!   \return VOID
//
//-----------------------------------------------------------------------------
void print_Version_Help(bool shortHelp, const char *utilName)
{
    std::cout << "\t-" << VERSION_SHORT_OPT << ", --" << VERSION_LONG_OPT_STRING << "\n";
    if (!shortHelp)
    {
        std::cout << "\t\tShow " << (utilName != nullptr ? utilName : "") << " version and copyright information & exit\n\n";
    }
}
//-----------------------------------------------------------------------------
//
//  print_License_Help()
//
//! \brief   Description:  This function prints out the short or long help for the license option
//
//  Entry:
//!   \param[in] shortHelp = bool used to select when to print short or long help
//!
//  Exit:
//!   \return VOID
//
//-----------------------------------------------------------------------------
void print_License_Help(bool shortHelp)
{
    std::cout << "\t--" << LICENSE_LONG_OPT_STRING << "\n";
    if (!shortHelp)
    {
        std::cout << "\t\tDisplay the Seagate End User License Agreement (EULA).\n\n";
    }
}
//-----------------------------------------------------------------------------
//
//  print_Echo_Command_Line_Help()
//
//! \brief   Description:  This function prints out the short or long help for the echo command line option
//
//  Entry:
//!   \param[in] shortHelp = bool used to select when to print short or long help
//!
//  Exit:
//!   \return VOID
//
//-----------------------------------------------------------------------------
void print_Echo_Command_Line_Help(bool shortHelp)
{
    std::cout << "\t--" << ECHO_COMMAND_LINE_LONG_OPT_STRING << "\n";
    if (!shortHelp)
    {
        std::cout << "\t\tShows the command line above the banner in the statndard ouput.\n";
        std::cout << "\t\tUseful when saving output to logs\n\n";
    }
}
//-----------------------------------------------------------------------------
//
//  print_Help_Help()
//
//! \brief   Description:  This function prints out the short or long help for the help option
//
//  Entry:
//!   \param[in] shortHelp = bool used to select when to print short or long help
//!
//  Exit:
//!   \return VOID
//
//-----------------------------------------------------------------------------
void print_Help_Help(bool shortHelp)
{
    std::cout << "\t-" << HELP_SHORT_OPT << ", --" << HELP_LONG_OPT_STRING << "\n";
    if (!shortHelp)
    {
        std::cout << "\t\tShow utility options and example usage (this output you see now)\n\n";
    }
}
//-----------------------------------------------------------------------------
//
//  print_OutputPath_Help()
//
//! \brief   Description:  This function prints out the short or long help for the
//!						   output folder help.
//
//  Entry:
//!   \param[in] shortHelp = bool used to select when to print short or long help
//!
//  Exit:
//!   \return VOID
//
//-----------------------------------------------------------------------------
void print_OutputPath_Help(bool shortHelp)
{
    std::cout << "\t--" << PATH_LONG_OPT_STRING << " [folder]\n";
    if (!shortHelp)
    {
        std::cout << "\t\tTo set a path to the folder where all logs should be created.\n";
        std::cout << "\t\tThe directory/folder must already exist with write permissions\n";
        std::cout << "\t\tIf this option is not used, logs are created in the current\n";
        std::cout << "\t\tworking folder\n\n";
    }
}
//-----------------------------------------------------------------------------
//
//  print_OutpuFile_Help()
//
//! \brief   Description:  This function prints out the short or long help for the
//!                        output file name help.
//
//  Entry:
//!   \param[in] shortHelp = bool used to select when to print short or long help
//!
//  Exit:
//!   \return VOID
//
//-----------------------------------------------------------------------------
void print_OutputFile_Help(bool shortHelp)
{
    std::cout << "\t--" << OUTPUTLOG_LONG_OPT_STRING << " [file] \n";
    if (!shortHelp)
    {
        std::cout << "\t\tTo set a name of the output file being generated.\n";
        std::cout << "\t\tThis option will overwrite the file if it exists.\n";
        std::cout << "\t\tIf no " << OUTPUTLOG_LONG_OPT_STRING << " given then data will be printed to the screen.\n\n";
    }
}

//-----------------------------------------------------------------------------
//
//  print_Input_Log_Help()
//
//! \brief   Description:  This function prints out the information about the utility's exit codes (common exit codes only)
//
//  Entry:

//  Exit:
//!   \return VOID
//
//-----------------------------------------------------------------------------
void print_Input_Log_Help(bool shortHelp)
{
    std::cout << "\t--" << INPUT_LOG_LONG_OPT_STRING << " [log file name]" << std::endl;
    if (!shortHelp)
    {
        std::cout << "\t\t" << "Use this option to pass a log into the tool for parsing." << std::endl << std::endl;
		std::cout << "\t\t" << "Use --inputLog <fromPipe> option to pass a farm log buffer into the tool for parsing." << std::endl << std::endl;
    }
    else
    {
        std::cout << std::endl;
    }
}
//-----------------------------------------------------------------------------
//
//  print_Seachest_logType_options()
//
//! \brief   Description:  prints the seachest logtype options for the help files
//
//  Entry:
//
//  Exit:
//!   \return VOID
//
//-----------------------------------------------------------------------------
void print_Seachest_logType_options()
{
#if defined BUILD_FARM_ONLY 
    std::cout << LOG_NAME_PRINT_STRING_FARM_LOG;       // FarmLog
#else
    std::cout << LOG_NAME_PRINT_STRING_FARM_LOG;     // FARM log

	#if defined (INCLUDE_IDENTIFY_LOG)
        std::cout << ", " << LOG_NAME_PRINT_STRING_IDENTIFY_LOG;                       // identify
	#endif
	#if defined (INCLUDE_IDENTIFY_DEVICE_DATA_LOG)
		std::cout << ", " << LOG_NAME_PRINT_STRING_IDENTIFY_DEVICE_DATA_LOG;          // "IDDataLog" 
	#endif
	#if defined (INCLUDE_DEVICE_STATISTICS_LOG)
		std::cout << ", " << LOG_NAME_PRINT_STRING_DEVICE_STATISTICS_LOG;             //"deviceStatisticsLog"
	#endif
	#if defined (INCLUDE_EXT_COMPREHENSIVE_LOG)
		std::cout << ", " << LOG_NAME_PRINT_STRING_EXT_COMPREHENSIVE_LOG;             //ExtCompErrorLog
	#endif

		std::cout << std::endl;
        std::cout << LOG_NAME_PRINT_STRING_SMART_DIR_LOG;

		std::cout << "\t\t ";
	#if defined (INCLUDE_SCT_TEMP_LOG)    
		std::cout << LOG_NAME_PRINT_STRING_SCT_TEMP_LOG;                               //sctTempLog
	#endif 
	#if defined (INCLUDE_NCQ_CMD_ERROR_LOG)
		std::cout << ", " << LOG_NAME_PRINT_STRING_NCQ_COMMAND_ERROR_LOG;              // ncqErrorLog
	#endif
	#if defined (INCLUDE_POWER_CONDITION_LOG)
		std::cout << ", " << LOG_NAME_PRINT_STRING_POWER_CONDITION_LOG;                // PowerConditionLog
	#endif
	#if defined (INCLUDE_COMMON_EXT_DST_LOG)
		std::cout << ", " << LOG_NAME_PRINT_STRING_EXT_SELF_TEST_LOG;                  // selfTestLog
        std::cout << ", " << LOG_NAME_PRINT_STRING_DST;                                // DST Log
	#endif
		std::cout << std::endl;

		std::cout << "\t\t ";
	#if defined (INCLUDE_SCSI_LOG_PAGES)  
		std::cout << LOG_NAME_PRINT_STRING_SCSI_LOG_PAGES;                              //scsiLogPages
	#endif 
#endif
}
//-----------------------------------------------------------------------------
//
//  print_Scsi_Log_Pages()
//
//! \brief   Description:  prints out The Scsi log pages supported
//
//  Entry:
//
//  Exit:
//!   \return VOID
//
//-----------------------------------------------------------------------------
void print_Scsi_Log_Pages()
{
	std::cout << "\t\t SCSI Log Pages List -  "<< std::endl;
	std::cout << "\t\t\t" << SCSI_LOG_PAGES_WRITE_LOG_PAGE << ", " << SCSI_LOG_PAGES_READ_LOG_PAGE << ", " << SCSI_LOG_PAGES_VERIFY_LOG_PAGE << std::endl;
	std::cout << "\t\t\t" << SCSI_LOG_PAGES_APPLICATION_CLIENT << ", " << SCSI_LOG_PAGES_BACKGROUND_SCAN << ", " << SCSI_LOG_PAGES_BACKGROUND_OPERATION << std::endl;
	std::cout << "\t\t\t" << SCSI_LOG_PAGES_CACHE_STATISTICS << ", " << SCSI_LOG_PAGE_COMMAND_DURATION_LIMITES << ", " << SCSI_LOG_PAGES_ENVIRONMENTAL_REPORTING << std::endl;
	std::cout << "\t\t\t" << SCSI_LOG_PAGES_ERROR_COUNTER << ", " << SCSI_LOG_PAGES_ENVIRONMENTAL_LIMITS << ", " << SCSI_LOG_PAGES_ENVIRONMENTAL_REPORTING << std::endl;
	std::cout << "\t\t\t" << SCSI_LOG_PAGES_FACTORY_LOG << ", " << SCSI_LOG_PAGES_FARM << ", " << SCSI_LOG_PAGES_FARM_FACTORY << std::endl;
	std::cout << "\t\t\t" << SCSI_LOG_PAGES_FARM_TIME_SERIES << ", " << SCSI_LOG_PAGES_FARM_STICKY << std::endl;
	std::cout << "\t\t\t" << SCSI_LOG_PAGES_FORMAT_STATUS << ", " << SCSI_LOG_PAGES_INFORMATIONAL_EXCEPTIONS << ", " << SCSI_LOG_PAGES_LOGICAL_BLOCK_PROVISIONING << std::endl;
	std::cout << "\t\t\t" << SCSI_LOG_PAGES_NON_MEDIUM_ERROR << ", " << SCSI_LOG_PAGES_PENDING_DEFECTS << ", " << SCSI_LOG_PAGES_POWER_CONDITIONS <<  std::endl;
	std::cout << "\t\t\t" << SCSI_LOG_PAGES_PROTOCOL_PAGE << ", "  << SCSI_LOG_PAGES_DST_LOG_PAGE << SCSI_LOG_PAGES_SOLID_STATE_MEDIA << std::endl;
	std::cout << "\t\t\t" << SCSI_LOG_PAGES_START_STOP_CYCLE_PAGE << ", " << SCSI_LOG_PAGES_SUPPORTED_LOG_PAGES_AND_SUBPAGES << ", " << SCSI_LOG_PAGES_SUPPORTED_LOG_PAGES << std::endl;
	std::cout << "\t\t\t" << SCSI_LOG_PAGES_TEMPERATURE_LOG_PAGE << ", "<< SCSI_LOG_PAGES_UTILIZATION <<  ", " << SCSI_LOG_PAGES_ZONED_DEVICE_STAT << std::endl;

}
//-----------------------------------------------------------------------------
//
//  print_Log_Type_Help()
//
//! \brief   Description:  This function prints out the information about log types need for parsing
//
//  Entry:
//!  \param shortHelp - if set to true, function will do a short help information only
//
//  Exit:
//!   \return VOID
//
//-----------------------------------------------------------------------------
void print_Log_Type_Help(bool shortHelp)
{
    std::cout << "\t--" << INPUT_LOG_TYPE_LONG_OPT_STRING << " [choose from list below]" << std::endl;
    std::cout << "\t\t{ ";
    print_Seachest_logType_options();
    std::cout << " } " << std::endl << std::endl;

    if (!shortHelp)
    {
        std::cout << "\t\t" << "Use this option to describe the type of log that is being passed in." << std::endl;
        std::cout << std::endl;
        print_Scsi_Log_Pages();

    }
    else
    {
        std::cout << std::endl;
    }
    std::cout << std::endl;
}
//-----------------------------------------------------------------------------
//
//  print_Parser_Output_Log_Help()
//
//! \brief   Description:  This function prints out the information forthe output log
//
//  Entry:
//!  \param shortHelp - if set to true, function will do a short help information only
//
//  Exit:
//!   \return VOID
//
//-----------------------------------------------------------------------------
void print_Parser_Output_Log_Help(bool shortHelp)
{
    std::cout << "\t--" << OUTPUT_LOG_LONG_OPT_STRING << " [log file name]" << std::endl;
    if (!shortHelp)
    {
        std::cout << "\t\t" << "To set a name of the output file being generated. This option will overwrite" << std::endl;
        std::cout << "\t\tfile if it exists." << std::endl;
        std::cout << "\t\tIf no --" << OUTPUTLOG_LONG_OPT_STRING << " given then data will be printed to the screen." << std::endl;
        std::cout << std::endl;
    }
    else
    {
        std::cout << std::endl;
    }
}
//-----------------------------------------------------------------------------
//
//  print_Log_Print_Help()
//
//! \brief   Description:  This function prints out the information and help on the log print types
//
//  Entry:
//!  \param shortHelp - if set to true, function will do a short help information only
//
//  Exit:
//!   \return VOID
//
//-----------------------------------------------------------------------------
void print_Log_Print_Help(bool shortHelp)
{
    std::cout << "\t--" << OUTPUT_LOG_PRINT_LONG_OPT_STRING << " [choose from list below]" << std::endl;
    std::cout << "\t\t{" << LOG_PRINT_STRING_JSON << ", " << LOG_PRINT_STRING_TEXT << ", " << LOG_PRINT_STRING_CSV << ", " << LOG_PRINT_STRING_FLATCSV << ", " << LOG_PRINT_STRING_PROM << "}" << std::endl;
    if (!shortHelp)
    {
        std::cout << "\t\t" << "Use this option to set the output format. \n" << std::endl;
        std::cout << "\t\t" << LOG_PRINT_STRING_JSON << " - prints the data in a printable json format" << std::endl;
        std::cout << "\t\t" << LOG_PRINT_STRING_TEXT << " - prints the data in a printable and human readable format" << std::endl;
        std::cout << "\t\t" << LOG_PRINT_STRING_CSV << "  - The data flows downwards" << std::endl;
        std::cout << "\t\t" << LOG_PRINT_STRING_FLATCSV << " - The data is set to flow in two rows only" << std::endl;
        std::cout << "\t\t" << LOG_PRINT_STRING_PROM << " - Prints the data in a format readable by Prometheus.\n\n"
            << "\t\t\t" << "If no output log is specified (with --outputLog), data is printed\n"
            << "\t\t\t" << "out to standard output and a file is automatically created.\n"
            << "\t\t\t" << "The output file will have the same name as the input file\n"
            << "\t\t\t" << "with the extension \".prom\" which can be opened in any text editor.\n\n" 
            << "\t\t\t" << "If an output log is specified (with --outputLog), data is printed\n"
            << "\t\t\t" << "directly to the specified file.\n" << std::endl;
        std::cout << "\t\t\t" << "[USAGE EXAMPLES]" << std::endl;
        std::cout << "\t\t\t" << "openSeaChest_LogParser --inputLog <fileName>.bin --logType farmLog --printType prom" << std::endl;
        std::cout << "\t\t\t\t" << "Takes in a FARM log, <fileName>.bin, prints the data in Prometheus' format\n"
            << "\t\t\t\t" << "to standard output, and saves the output in the current directory as <fileName>.prom.\n" << std::endl;
        std::cout << "\t\t\t" << "openSeaChest_LogParser --inputLog <inputFile>.bin --logType farmLog --printType prom --outputLog <outputFile>.prom" << std::endl;
        std::cout << "\t\t\t\t" << "Takes in a FARM log, <inputFile>.bin, and saves the output in the current directory\n"
            << "\t\t\t\t" << "<outputFile>.prom without printing to standard output.\n" << std::endl;
    }
    std::cout << std::endl;
}
//-----------------------------------------------------------------------------
//
//  print_FARM_Command_Line_Option_to_Show_Status_Bytes()
//
//! \brief   Description:  This function prints out the show status bytes command
//
//
//  Exit:
//!   \return VOID
//
//-----------------------------------------------------------------------------
void print_FARM_Command_Line_Option_to_Show_Status_Bytes()
{
    std::cout << "\t--" << SHOW_STATUS_BITS_OPT_STRING  << std::endl;
    std::cout << "\t\t" << "Command Line Option for the FARM Log ONLY " << std::endl;
    std::cout << "\t\t" << "Use this option to set the parser to gather the status bytes for each field." << std::endl;
    std::cout << "\t\t" << "For each field the Supported byte will show TRUE or FALSE " << std::endl;
    std::cout << "\t\t" << "For each field the Valid byte will show TRUE or FALSE " << std::endl;
    std::cout << "\t\t" << "Device Information will not show status bytes." << std::endl;

    std::cout << std::endl;
}
//-----------------------------------------------------------------------------
//
//  print_FARM_Command_Line_Option_to_Show_All_Head_Data()
//
//! \brief   Description:  This function prints out help information for ShowAllHeadData option
//
//
//  Exit:
//!   \return VOID
//
//-----------------------------------------------------------------------------
void print_FARM_Command_Line_Option_to_Show_All_Head_Data()
{
    std::cout << "\t--" << SHOW_ALL_HEAD_DATA_PRINT_STRING << std::endl;
    std::cout << "\t\t" << "Command Line Option for the FARM Log ONLY " << std::endl;
    std::cout << "\t\t" << "Use this option to set the Max Head number to 20 heads." << std::endl;
    std::cout << "\t\t" << "All Head Data will then show all 20 heads for each attribute." << std::endl;
    std::cout << "\t\t" << "If the Head is not supported and not valid a NULL will be place in the value." << std::endl;

    std::cout << std::endl;
}
//-----------------------------------------------------------------------------
//
//  print_FARM_Command_Line_Option_to_Show_Static()
//
//! \brief   Description:  This function prints out help information for ShowStatic option
//
//
//  Exit:
//!   \return VOID
//
//-----------------------------------------------------------------------------
void print_FARM_Command_Line_Option_to_Show_Static()
{
    std::cout << "\t--" << SHOW_STATIC_DATA_PRINT_STRING << std::endl;
    std::cout << "\t\t" << "Command Line Option for the FARM Log ONLY " << std::endl;
    std::cout << "\t\t" << "Use this option to set will show all data of the FARM Log" << std::endl;
    std::cout << "\t\t" << "This will remove all dynamic building and version controll for the data." << std::endl;
    std::cout << "\t\t" << "No JSON array data will be used and Head numbers will be printed out." << std::endl;

    std::cout << std::endl;
}