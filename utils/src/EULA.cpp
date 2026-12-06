//
// EULA.c
//
// Do NOT modify or remove this copyright and confidentiality notice.
//
// Copyright 2012 - 2026 Seagate Technology LLC and/or its Affiliates, All Rights Reserved
//
// The code contained herein is CONFIDENTIAL to Seagate Technology LLC
// and may be covered under one or more Non-Disclosure Agreements.
// All or portions are also trade secret.
// Any use, modification, duplication, derivation, distribution or disclosure
// of this code, for any reason, not expressly authorized is prohibited.
// All other rights are expressly reserved by Seagate Technology LLC.
//
// ******************************************************************************************
// 

// \file EULA.c
// \brief This file defines the a function to print the EULA for the license option in a tool
// BR note: http://tomeko.net/online_tools/cpp_text_escape.php?lang=en
// BR note: added print_wingetopt_EULA_To_Screen, print_mbedtls_zlib_EULA_To_Screen functions (22-Aug-2016)
// BR note: added Modifications notice to mgedtls license function (23-Aug-2016)
// BR note: openSeaChest project released under Mozilla Public License Version 2.0 (01-Nov-2017)

#include "EULA.h"
//-----------------------------------------------------------------------------
//
//! \fn print_Text()
//! \brief Prints a text string to standard output.
//! 
//! Writes the provided null - terminated string to `stdout` using `fputs()`.
//! If the output stream is closed or encounters an error(such as a broken
//!  pipe), the error condition is cleared silently to prevent repeated stream errors.
//!   
//!   \param text Pointer to the null - terminated string to print.
//!   If `NULL`, no action is taken.
//!   \note This function does not append a newline character.
//!   \warning Output failures are intentionally ignored after clearing the
//!   stream error state.
//-----------------------------------------------------------------------------
// All of the license text below is printed as plain text. It is never used as a printf format string,
// so a '%' in the text can never be interpreted as a conversion specifier.
static void print_Text(const char* text)
{
    if (text != NULL)
    {
        if (fputs(text, stdout) == EOF)
        {
            // stdout is closed or broken (for example a closed pipe). Nothing useful can be done with the text, so stop quietly.
            clearerr(stdout);
        }
    }
}
//-----------------------------------------------------------------------------
//
//! \fn print_EULA_To_Screen()
//! \brief Prints the EULA to the screen.
//! 
//! Writes the EULA text to `stdout` using `print_Text()`.
//!   
//!   \param showApacheLicense If non-zero, includes the Apache License section.
//!   \param showZlibLicense If non-zero, includes the Zlib License section.
//-----------------------------------------------------------------------------
void print_EULA_To_Screen(int showApacheLicense, int showZlibLicense)
{
    print_Text("BINARIES and SOURCE CODE files of the openSeaChest open source project have\n");
    print_Text("been made available to you under the Mozilla Public License 2.0 (MPL).  Mozilla\n");
    print_Text("is the custodian of the Mozilla Public License (\"MPL\"), an open source/free\n");
    print_Text("software license.\n\n");

    print_Text("https://www.mozilla.org/en-US/MPL/\n\n");

    print_Text("Mozilla Public License Version 2.0\n");
    print_Text("==================================\n\n");

    print_Text("1. Definitions\n");
    print_Text("--------------\n\n");

    print_Text("1.1. \"Contributor\"\n");
    print_Text("    means each individual or legal entity that creates, contributes to\n");
    print_Text("    the creation of, or owns Covered Software.\n\n");

    print_Text("1.2. \"Contributor Version\"\n");
    print_Text("    means the combination of the Contributions of others (if any) used\n");
    print_Text("    by a Contributor and that particular Contributor's Contribution.\n\n");

    print_Text("1.3. \"Contribution\"\n");
    print_Text("    means Covered Software of a particular Contributor.\n\n");

    print_Text("1.4. \"Covered Software\"\n");
    print_Text("    means Source Code Form to which the initial Contributor has attached\n");
    print_Text("    the notice in Exhibit A, the Executable Form of such Source Code\n");
    print_Text("    Form, and Modifications of such Source Code Form, in each case\n");
    print_Text("    including portions thereof.\n\n");

    print_Text("1.5. \"Incompatible With Secondary Licenses\"\n");
    print_Text("    means\n\n");

    print_Text("    (a) that the initial Contributor has attached the notice described\n");
    print_Text("        in Exhibit B to the Covered Software; or\n\n");

    print_Text("    (b) that the Covered Software was made available under the terms of\n");
    print_Text("        version 1.1 or earlier of the License, but not also under the\n");
    print_Text("        terms of a Secondary License.\n\n");

    print_Text("1.6. \"Executable Form\"\n");
    print_Text("    means any form of the work other than Source Code Form.\n\n");

    print_Text("1.7. \"Larger Work\"\n");
    print_Text("    means a work that combines Covered Software with other material, in\n");
    print_Text("    a separate file or files, that is not Covered Software.\n\n");

    print_Text("1.8. \"License\"\n");
    print_Text("    means this document.\n\n");

    print_Text("1.9. \"Licensable\"\n");
    print_Text("    means having the right to grant, to the maximum extent possible,\n");
    print_Text("    whether at the time of the initial grant or subsequently, any and\n");
    print_Text("    all of the rights conveyed by this License.\n\n");

    print_Text("1.10. \"Modifications\"\n");
    print_Text("    means any of the following:\n\n");

    print_Text("    (a) any file in Source Code Form that results from an addition to,\n");
    print_Text("        deletion from, or modification of the contents of Covered\n");
    print_Text("        Software; or\n\n");

    print_Text("    (b) any new file in Source Code Form that contains any Covered\n");
    print_Text("        Software.\n\n");

    print_Text("1.11. \"Patent Claims\" of a Contributor\n");
    print_Text("    means any patent claim(s), including without limitation, method,\n");
    print_Text("    process, and apparatus claims, in any patent Licensable by such\n");
    print_Text("    Contributor that would be infringed, but for the grant of the\n");
    print_Text("    License, by the making, using, selling, offering for sale, having\n");
    print_Text("    made, import, or transfer of either its Contributions or its\n");
    print_Text("    Contributor Version.\n\n");

    print_Text("1.12. \"Secondary License\"\n");
    print_Text("    means either the GNU General Public License, Version 2.0, the GNU\n");
    print_Text("    Lesser General Public License, Version 2.1, the GNU Affero General\n");
    print_Text("    Public License, Version 3.0, or any later versions of those\n");
    print_Text("    licenses.\n\n");

    print_Text("1.13. \"Source Code Form\"\n");
    print_Text("    means the form of the work preferred for making modifications.\n\n");

    print_Text("1.14. \"You\" (or \"Your\")\n");
    print_Text("    means an individual or a legal entity exercising rights under this\n");
    print_Text("    License. For legal entities, \"You\" includes any entity that\n");
    print_Text("    controls, is controlled by, or is under common control with You. For\n");
    print_Text("    purposes of this definition, \"control\" means (a) the power, direct\n");
    print_Text("    or indirect, to cause the direction or management of such entity,\n");
    print_Text("    whether by contract or otherwise, or (b) ownership of more than\n");
    print_Text("    fifty percent (50%) of the outstanding shares or beneficial\n");
    print_Text("    ownership of such entity.\n\n");

    print_Text("2. License Grants and Conditions\n");
    print_Text("--------------------------------\n\n");

    print_Text("2.1. Grants\n\n");

    print_Text("Each Contributor hereby grants You a world-wide, royalty-free,\n");
    print_Text("non-exclusive license:\n\n");

    print_Text("(a) under intellectual property rights (other than patent or trademark)\n");
    print_Text("    Licensable by such Contributor to use, reproduce, make available,\n");
    print_Text("    modify, display, perform, distribute, and otherwise exploit its\n");
    print_Text("    Contributions, either on an unmodified basis, with Modifications, or\n");
    print_Text("    as part of a Larger Work; and\n\n");

    print_Text("(b) under Patent Claims of such Contributor to make, use, sell, offer\n");
    print_Text("    for sale, have made, import, and otherwise transfer either its\n");
    print_Text("    Contributions or its Contributor Version.\n\n");

    print_Text("2.2. Effective Date\n\n");

    print_Text("The licenses granted in Section 2.1 with respect to any Contribution\n");
    print_Text("become effective for each Contribution on the date the Contributor first\n");
    print_Text("distributes such Contribution.\n\n");

    print_Text("2.3. Limitations on Grant Scope\n\n");

    print_Text("The licenses granted in this Section 2 are the only rights granted under\n");
    print_Text("this License. No additional rights or licenses will be implied from the\n");
    print_Text("distribution or licensing of Covered Software under this License.\n");
    print_Text("Notwithstanding Section 2.1(b) above, no patent license is granted by a\n");
    print_Text("Contributor:\n\n");

    print_Text("(a) for any code that a Contributor has removed from Covered Software;\n");
    print_Text("    or\n\n");

    print_Text("(b) for infringements caused by: (i) Your and any other third party's\n");
    print_Text("    modifications of Covered Software, or (ii) the combination of its\n");
    print_Text("    Contributions with other software (except as part of its Contributor\n");
    print_Text("    Version); or\n\n");

    print_Text("(c) under Patent Claims infringed by Covered Software in the absence of\n");
    print_Text("    its Contributions.\n\n");

    print_Text("This License does not grant any rights in the trademarks, service marks,\n");
    print_Text("or logos of any Contributor (except as may be necessary to comply with\n");
    print_Text("the notice requirements in Section 3.4).\n\n");

    print_Text("2.4. Subsequent Licenses\n\n");

    print_Text("No Contributor makes additional grants as a result of Your choice to\n");
    print_Text("distribute the Covered Software under a subsequent version of this\n");
    print_Text("License (see Section 10.2) or under the terms of a Secondary License (if\n");
    print_Text("permitted under the terms of Section 3.3).\n\n");

    print_Text("2.5. Representation\n\n");

    print_Text("Each Contributor represents that the Contributor believes its\n");
    print_Text("Contributions are its original creation(s) or it has sufficient rights\n");
    print_Text("to grant the rights to its Contributions conveyed by this License.\n\n");

    print_Text("2.6. Fair Use\n\n");

    print_Text("This License is not intended to limit any rights You have under\n");
    print_Text("applicable copyright doctrines of fair use, fair dealing, or other\n");
    print_Text("equivalents.\n\n");

    print_Text("2.7. Conditions\n\n");

    print_Text("Sections 3.1, 3.2, 3.3, and 3.4 are conditions of the licenses granted\n");
    print_Text("in Section 2.1.\n\n");

    print_Text("3. Responsibilities\n");
    print_Text("-------------------\n\n");

    print_Text("3.1. Distribution of Source Form\n\n");

    print_Text("All distribution of Covered Software in Source Code Form, including any\n");
    print_Text("Modifications that You create or to which You contribute, must be under\n");
    print_Text("the terms of this License. You must inform recipients that the Source\n");
    print_Text("Code Form of the Covered Software is governed by the terms of this\n");
    print_Text("License, and how they can obtain a copy of this License. You may not\n");
    print_Text("attempt to alter or restrict the recipients' rights in the Source Code\n");
    print_Text("Form.\n\n");

    print_Text("3.2. Distribution of Executable Form\n\n");

    print_Text("If You distribute Covered Software in Executable Form then:\n\n");

    print_Text("(a) such Covered Software must also be made available in Source Code\n");
    print_Text("    Form, as described in Section 3.1, and You must inform recipients of\n");
    print_Text("    the Executable Form how they can obtain a copy of such Source Code\n");
    print_Text("    Form by reasonable means in a timely manner, at a charge no more\n");
    print_Text("    than the cost of distribution to the recipient; and\n\n");

    print_Text("(b) You may distribute such Executable Form under the terms of this\n");
    print_Text("    License, or sublicense it under different terms, provided that the\n");
    print_Text("    license for the Executable Form does not attempt to limit or alter\n");
    print_Text("    the recipients' rights in the Source Code Form under this License.\n\n");

    print_Text("3.3. Distribution of a Larger Work\n\n");

    print_Text("You may create and distribute a Larger Work under terms of Your choice,\n");
    print_Text("provided that You also comply with the requirements of this License for\n");
    print_Text("the Covered Software. If the Larger Work is a combination of Covered\n");
    print_Text("Software with a work governed by one or more Secondary Licenses, and the\n");
    print_Text("Covered Software is not Incompatible With Secondary Licenses, this\n");
    print_Text("License permits You to additionally distribute such Covered Software\n");
    print_Text("under the terms of such Secondary License(s), so that the recipient of\n");
    print_Text("the Larger Work may, at their option, further distribute the Covered\n");
    print_Text("Software under the terms of either this License or such Secondary\n");
    print_Text("License(s).\n\n");

    print_Text("3.4. Notices\n\n");

    print_Text("You may not remove or alter the substance of any license notices\n");
    print_Text("(including copyright notices, patent notices, disclaimers of warranty,\n");
    print_Text("or limitations of liability) contained within the Source Code Form of\n");
    print_Text("the Covered Software, except that You may alter any license notices to\n");
    print_Text("the extent required to remedy known factual inaccuracies.\n\n");

    print_Text("3.5. Application of Additional Terms\n\n");

    print_Text("You may choose to offer, and to charge a fee for, warranty, support,\n");
    print_Text("indemnity or liability obligations to one or more recipients of Covered\n");
    print_Text("Software. However, You may do so only on Your own behalf, and not on\n");
    print_Text("behalf of any Contributor. You must make it absolutely clear that any\n");
    print_Text("such warranty, support, indemnity, or liability obligation is offered by\n");
    print_Text("You alone, and You hereby agree to indemnify every Contributor for any\n");
    print_Text("liability incurred by such Contributor as a result of warranty, support,\n");
    print_Text("indemnity or liability terms You offer. You may include additional\n");
    print_Text("disclaimers of warranty and limitations of liability specific to any\n");
    print_Text("jurisdiction.\n\n");

    print_Text("4. Inability to Comply Due to Statute or Regulation\n");
    print_Text("---------------------------------------------------\n\n");

    print_Text("If it is impossible for You to comply with any of the terms of this\n");
    print_Text("License with respect to some or all of the Covered Software due to\n");
    print_Text("statute, judicial order, or regulation then You must: (a) comply with\n");
    print_Text("the terms of this License to the maximum extent possible; and (b)\n");
    print_Text("describe the limitations and the code they affect. Such description must\n");
    print_Text("be placed in a text file included with all distributions of the Covered\n");
    print_Text("Software under this License. Except to the extent prohibited by statute\n");
    print_Text("or regulation, such description must be sufficiently detailed for a\n");
    print_Text("recipient of ordinary skill to be able to understand it.\n\n");

    print_Text("5. Termination\n");
    print_Text("--------------\n\n");

    print_Text("5.1. The rights granted under this License will terminate automatically\n");
    print_Text("if You fail to comply with any of its terms. However, if You become\n");
    print_Text("compliant, then the rights granted under this License from a particular\n");
    print_Text("Contributor are reinstated (a) provisionally, unless and until such\n");
    print_Text("Contributor explicitly and finally terminates Your grants, and (b) on an\n");
    print_Text("ongoing basis, if such Contributor fails to notify You of the\n");
    print_Text("non-compliance by some reasonable means prior to 60 days after You have\n");
    print_Text("come back into compliance. Moreover, Your grants from a particular\n");
    print_Text("Contributor are reinstated on an ongoing basis if such Contributor\n");
    print_Text("notifies You of the non-compliance by some reasonable means, this is the\n");
    print_Text("first time You have received notice of non-compliance with this License\n");
    print_Text("from such Contributor, and You become compliant prior to 30 days after\n");
    print_Text("Your receipt of the notice.\n\n");

    print_Text("5.2. If You initiate litigation against any entity by asserting a patent\n");
    print_Text("infringement claim (excluding declaratory judgment actions,\n");
    print_Text("counter-claims, and cross-claims) alleging that a Contributor Version\n");
    print_Text("directly or indirectly infringes any patent, then the rights granted to\n");
    print_Text("You by any and all Contributors for the Covered Software under Section\n");
    print_Text("2.1 of this License shall terminate.\n\n");

    print_Text("5.3. In the event of termination under Sections 5.1 or 5.2 above, all\n");
    print_Text("end user license agreements (excluding distributors and resellers) which\n");
    print_Text("have been validly granted by You or Your distributors under this License\n");
    print_Text("prior to termination shall survive termination.\n\n");

    print_Text("************************************************************************\n");
    print_Text("*                                                                      *\n");
    print_Text("*  6. Disclaimer of Warranty                                           *\n");
    print_Text("*  -------------------------                                           *\n");
    print_Text("*                                                                      *\n");
    print_Text("*  Covered Software is provided under this License on an \"as is\"       *\n");
    print_Text("*  basis, without warranty of any kind, either expressed, implied, or  *\n");
    print_Text("*  statutory, including, without limitation, warranties that the       *\n");
    print_Text("*  Covered Software is free of defects, merchantable, fit for a        *\n");
    print_Text("*  particular purpose or non-infringing. The entire risk as to the     *\n");
    print_Text("*  quality and performance of the Covered Software is with You.        *\n");
    print_Text("*  Should any Covered Software prove defective in any respect, You     *\n");
    print_Text("*  (not any Contributor) assume the cost of any necessary servicing,   *\n");
    print_Text("*  repair, or correction. This disclaimer of warranty constitutes an   *\n");
    print_Text("*  essential part of this License. No use of any Covered Software is   *\n");
    print_Text("*  authorized under this License except under this disclaimer.         *\n");
    print_Text("*                                                                      *\n");
    print_Text("************************************************************************\n\n");

    print_Text("************************************************************************\n");
    print_Text("*                                                                      *\n");
    print_Text("*  7. Limitation of Liability                                          *\n");
    print_Text("*  --------------------------                                          *\n");
    print_Text("*                                                                      *\n");
    print_Text("*  Under no circumstances and under no legal theory, whether tort      *\n");
    print_Text("*  (including negligence), contract, or otherwise, shall any           *\n");
    print_Text("*  Contributor, or anyone who distributes Covered Software as          *\n");
    print_Text("*  permitted above, be liable to You for any direct, indirect,         *\n");
    print_Text("*  special, incidental, or consequential damages of any character      *\n");
    print_Text("*  including, without limitation, damages for lost profits, loss of    *\n");
    print_Text("*  goodwill, work stoppage, computer failure or malfunction, or any    *\n");
    print_Text("*  and all other commercial damages or losses, even if such party      *\n");
    print_Text("*  shall have been informed of the possibility of such damages. This   *\n");
    print_Text("*  limitation of liability shall not apply to liability for death or   *\n");
    print_Text("*  personal injury resulting from such party's negligence to the       *\n");
    print_Text("*  extent applicable law prohibits such limitation. Some               *\n");
    print_Text("*  jurisdictions do not allow the exclusion or limitation of           *\n");
    print_Text("*  incidental or consequential damages, so this exclusion and          *\n");
    print_Text("*  limitation may not apply to You.                                    *\n");
    print_Text("*                                                                      *\n");
    print_Text("************************************************************************\n\n");

    print_Text("8. Litigation\n");
    print_Text("-------------\n\n");

    print_Text("Any litigation relating to this License may be brought only in the\n");
    print_Text("courts of a jurisdiction where the defendant maintains its principal\n");
    print_Text("place of business and such litigation shall be governed by laws of that\n");
    print_Text("jurisdiction, without reference to its conflict-of-law provisions.\n");
    print_Text("Nothing in this Section shall prevent a party's ability to bring\n");
    print_Text("cross-claims or counter-claims.\n\n");

    print_Text("9. Miscellaneous\n");
    print_Text("----------------\n\n");

    print_Text("This License represents the complete agreement concerning the subject\n");
    print_Text("matter hereof. If any provision of this License is held to be\n");
    print_Text("unenforceable, such provision shall be reformed only to the extent\n");
    print_Text("necessary to make it enforceable. Any law or regulation which provides\n");
    print_Text("that the language of a contract shall be construed against the drafter\n");
    print_Text("shall not be used to construe this License against a Contributor.\n\n");

    print_Text("10. Versions of the License\n");
    print_Text("---------------------------\n\n");

    print_Text("10.1. New Versions\n\n");

    print_Text("Mozilla Foundation is the license steward. Except as provided in Section\n");
    print_Text("10.3, no one other than the license steward has the right to modify or\n");
    print_Text("publish new versions of this License. Each version will be given a\n");
    print_Text("distinguishing version number.\n\n");

    print_Text("10.2. Effect of New Versions\n\n");

    print_Text("You may distribute the Covered Software under the terms of the version\n");
    print_Text("of the License under which You originally received the Covered Software,\n");
    print_Text("or under the terms of any subsequent version published by the license\n");
    print_Text("steward.\n\n");

    print_Text("10.3. Modified Versions\n\n");

    print_Text("If you create software not governed by this License, and you want to\n");
    print_Text("create a new license for such software, you may create and use a\n");
    print_Text("modified version of this License if you rename the license and remove\n");
    print_Text("any references to the name of the license steward (except to note that\n");
    print_Text("such modified license differs from this License).\n\n");

    print_Text("10.4. Distributing Source Code Form that is Incompatible With Secondary\n");
    print_Text("Licenses\n\n");

    print_Text("If You choose to distribute Source Code Form that is Incompatible With\n");
    print_Text("Secondary Licenses under the terms of this version of the License, the\n");
    print_Text("notice described in Exhibit B of this License must be attached.\n\n");

    print_Text("Exhibit A - Source Code Form License Notice\n");
    print_Text("-------------------------------------------\n\n");

    print_Text("  This Source Code Form is subject to the terms of the Mozilla Public\n");
    print_Text("  License, v. 2.0. If a copy of the MPL was not distributed with this\n");
    print_Text("  file, You can obtain one at http://mozilla.org/MPL/2.0/.\n\n");

    print_Text("If it is not possible or desirable to put the notice in a particular\n");
    print_Text("file, then You may include the notice in a location (such as a LICENSE\n");
    print_Text("file in a relevant directory) where a recipient would be likely to look\n");
    print_Text("for such a notice.\n\n");

    print_Text("You may add additional accurate notices of copyright ownership.\n\n");

    print_Text("Exhibit B - \"Incompatible With Secondary Licenses\" Notice\n");
    print_Text("---------------------------------------------------------\n\n");

    print_Text("  This Source Code Form is \"Incompatible With Secondary Licenses\", as\n");
    print_Text("  defined by the Mozilla Public License, v. 2.0.\n\n");
    print_Open_Source_Licenses(showApacheLicense, showZlibLicense);
    return;
}

//-----------------------------------------------------------------------------
//!
//!    \fn print_Open_Source_Licenses()
//!    \brief Prints the open source licenses to the screen.
//!    \param showApacheLicense If non-zero, includes the Apache License section.
//!    \param showZlibLicense If non-zero, includes the Zlib License section.
//-----------------------------------------------------------------------------
void print_Open_Source_Licenses(int showApacheLicense, int showZlibLicense)
{
#if defined(_WIN32)
    //show this license for the getopt parser in windows
    print_Win_Getopt_Licenses();
#else
    //in other 'nix systems, we need to show this since we are using gnu libc
    print_GNU_LGPL_License();
#endif
    if (showApacheLicense)
    {
        print_Text("===========================================================================\n\n");
        print_Apache_2_0_License();
    }
    if (showZlibLicense)
    {
        print_Text("===========================================================================\n\n");
        print_Zlib_License();
    }
	print_LibJson_Licenses();
    return;
}
//-----------------------------------------------------------------------------
//!    \fn print_GNU_LGPL_License()
//!    \brief Prints the GNU Lesser General Public License to the screen.
//-----------------------------------------------------------------------------
void print_GNU_LGPL_License()
{
    print_Text("GNU LESSER GENERAL PUBLIC LICENSE\n\n");

    print_Text("Version 3, 29 June 2007\n\n");

    print_Text("Copyright © 2007 Free Software Foundation, Inc. <http://fsf.org/>\n\n");

    print_Text("Everyone is permitted to copy and distribute verbatim copies of this license\n");
    print_Text("document, but changing it is not allowed.\n\n");

    print_Text("This version of the GNU Lesser General Public License incorporates the terms\n");
    print_Text("and conditions of version 3 of the GNU General Public License, supplemented\n");
    print_Text("by the additional permissions listed below.\n\n");

    print_Text("0. Additional Definitions.\n\n");

    print_Text("As used herein, \"this License\" refers to version 3 of the GNU Lesser General\n");
    print_Text("Public License, and the \"GNU GPL\" refers to version 3 of the GNU General\n");
    print_Text("Public License.\n\n");

    print_Text("\"The Library\" refers to a covered work governed by this License, other than\n");
    print_Text("an Application or a Combined Work as defined below.\n\n");

    print_Text("An \"Application\" is any work that makes use of an interface provided by the\n");
    print_Text("Library, but which is not otherwise based on the Library. Defining a subclass\n");
    print_Text("of a class defined by the Library is deemed a mode of using an interface\n");
    print_Text("provided by the Library.\n\n");

    print_Text("A \"Combined Work\" is a work produced by combining or linking an Application\n");
    print_Text("with the Library. The particular version of the Library with which the\n");
    print_Text("Combined Work was made is also called the \"Linked Version\".\n\n");

    print_Text("The \"Minimal Corresponding Source\" for a Combined Work means the\n");
    print_Text("Corresponding Source for the Combined Work, excluding any source code for\n");
    print_Text("portions of the Combined Work that, considered in isolation, are based on the\n");
    print_Text("Application, and not on the Linked Version.\n\n");

    print_Text("The \"Corresponding Application Code\" for a Combined Work means the object\n");
    print_Text("code and/or source code for the Application, including any data and utility\n");
    print_Text("programs needed for reproducing the Combined Work from the Application, but\n");
    print_Text("excluding the System Libraries of the Combined Work.\n\n");

    print_Text("1. Exception to Section 3 of the GNU GPL.\n\n");

    print_Text("You may convey a covered work under sections 3 and 4 of this License without\n");
    print_Text("being bound by section 3 of the GNU GPL.\n\n");

    print_Text("2. Conveying Modified Versions.\n\n");

    print_Text("If you modify a copy of the Library, and, in your modifications, a facility\n");
    print_Text("refers to a function or data to be supplied by an Application that uses the\n");
    print_Text("facility (other than as an argument passed when the facility is invoked),\n");
    print_Text("then you may convey a copy of the modified version:\n\n");

    print_Text("* a) under this License, provided that you make a good faith effort to ensure\n");
    print_Text("that, in the event an Application does not supply the function or data, the\n");
    print_Text("facility still operates, and performs whatever part of its purpose remains\n");
    print_Text("meaningful, or\n\n");

    print_Text("* b) under the GNU GPL, with none of the additional permissions of this\n");
    print_Text("License applicable to that copy.\n\n");

    print_Text("3. Object Code Incorporating Material from Library Header Files.\n\n");

    print_Text("The object code form of an Application may incorporate material from a header\n");
    print_Text("file that is part of the Library. You may convey such object code under terms\n");
    print_Text("of your choice, provided that, if the incorporated material is not limited to\n");
    print_Text("numerical parameters, data structure layouts and accessors, or small macros,\n");
    print_Text("inline functions and templates (ten or fewer lines in length), you do both of\n");
    print_Text("the following:\n\n");

    print_Text("* a) Give prominent notice with each copy of the object code that the Library\n");
    print_Text("is used in it and that the Library and its use are covered by this License.\n\n");

    print_Text("* b) Accompany the object code with a copy of the GNU GPL and this license\n");
    print_Text("document.\n\n");

    print_Text("4. Combined Works.\n\n");

    print_Text("You may convey a Combined Work under terms of your choice that, taken\n");
    print_Text("together, effectively do not restrict modification of the portions of the\n");
    print_Text("Library contained in the Combined Work and reverse engineering for debugging\n");
    print_Text("such modifications, if you also do each of the following:\n\n");

    print_Text("* a) Give prominent notice with each copy of the Combined Work that the\n");
    print_Text("Library is used in it and that the Library and its use are covered by this\n");
    print_Text("License.\n\n");

    print_Text("* b) Accompany the Combined Work with a copy of the GNU GPL and this license\n");
    print_Text("document.\n\n");

    print_Text("* c) For a Combined Work that displays copyright notices during execution,\n");
    print_Text("include the copyright notice for the Library among these notices, as well as\n");
    print_Text("a reference directing the user to the copies of the GNU GPL and this license\n");
    print_Text("document.\n\n");

    print_Text("* d) Do one of the following:\n");
    print_Text("  o 0) Convey the Minimal Corresponding Source under the terms of this\n");
    print_Text("License, and the Corresponding Application Code in a form suitable for, and\n");
    print_Text("under terms that permit, the user to recombine or relink the Application\n");
    print_Text("with a modified version of the Linked Version to produce a modified\n");
    print_Text("Combined Work, in the manner specified by section 6 of the GNU GPL for\n");
    print_Text("conveying Corresponding Source.\n");
    print_Text("  o 1) Use a suitable shared library mechanism for linking with the Library.\n");
    print_Text("A suitable mechanism is one that (a) uses at run time a copy of the Library\n");
    print_Text("already present on the user's computer system, and (b) will operate\n");
    print_Text("properly with a modified version of the Library that is\n");
    print_Text("interface-compatible with the Linked Version.\n\n");

    print_Text("* e) Provide Installation Information, but only if you would otherwise be\n");
    print_Text("required to provide such information under section 6 of the GNU GPL, and only\n");
    print_Text("to the extent that such information is necessary to install and execute a\n");
    print_Text("modified version of the Combined Work produced by recombining or relinking\n");
    print_Text("the Application with a modified version of the Linked Version. (If you use\n");
    print_Text("option 4d0, the Installation Information must accompany the Minimal\n");
    print_Text("Corresponding Source and Corresponding Application Code. If you use option\n");
    print_Text("4d1, you must provide the Installation Information in the manner specified by\n");
    print_Text("section 6 of the GNU GPL for conveying Corresponding Source.)\n\n");

    print_Text("5. Combined Libraries.\n\n");

    print_Text("You may place library facilities that are a work based on the Library side by\n");
    print_Text("side in a single library together with other library facilities that are not\n");
    print_Text("Applications and are not covered by this License, and convey such a combined\n");
    print_Text("library under terms of your choice, if you do both of the following:\n\n");

    print_Text("* a) Accompany the combined library with a copy of the same work based on the\n");
    print_Text("Library, uncombined with any other library facilities, conveyed under the\n");
    print_Text("terms of this License.\n\n");

    print_Text("* b) Give prominent notice with the combined library that part of it is a\n");
    print_Text("work based on the Library, and explaining where to find the accompanying\n");
    print_Text("uncombined form of the same work.\n\n");

    print_Text("6. Revised Versions of the GNU Lesser General Public License.\n\n");

    print_Text("The Free Software Foundation may publish revised and/or new versions of the\n");
    print_Text("GNU Lesser General Public License from time to time. Such new versions will\n");
    print_Text("be similar in spirit to the present version, but may differ in detail to\n");
    print_Text("address new problems or concerns.\n\n");

    print_Text("Each version is given a distinguishing version number. If the Library as you\n");
    print_Text("received it specifies that a certain numbered version of the GNU Lesser\n");
    print_Text("General Public License \"or any later version\" applies to it, you have the\n");
    print_Text("option of following the terms and conditions either of that published version\n");
    print_Text("or of any later version published by the Free Software Foundation. If the\n");
    print_Text("Library as you received it does not specify a version number of the GNU\n");
    print_Text("Lesser General Public License, you may choose any version of the GNU Lesser\n");
    print_Text("General Public License ever published by the Free Software Foundation.\n\n");

    print_Text("If the Library as you received it specifies that a proxy can decide whether\n");
    print_Text("future versions of the GNU Lesser General Public License shall apply, that\n");
    print_Text("proxy's public statement of acceptance of any version is permanent\n");
    print_Text("authorization for you to choose that version for the Library.\n\n");
    return;
}

//-----------------------------------------------------------------------------
//!    \fn print_Apache_2_0_License()
//!    \brief Prints the Apache 2.0 License to the screen.
//-----------------------------------------------------------------------------

void print_Apache_2_0_License()
{
    print_Text("===========================================================================\n");
    print_Text("mbedtls - An open source, portable, easy to use, readable and flexible SSL\n");
    print_Text("library https://tls.mbed.org\n\n");

    print_Text("Modifications: -added DES & 3DES CFB cipher encryption and decryption support\n\n");

    print_Text("         Apache License\n");
    print_Text("   Version 2.0, January 2004\n");
    print_Text("http://www.apache.org/licenses/\n\n");

    print_Text("TERMS AND CONDITIONS FOR USE, REPRODUCTION, AND DISTRIBUTION\n\n");

    print_Text("1. Definitions.\n\n");

    print_Text("\"License\" shall mean the terms and conditions for use, reproduction, and\n");
    print_Text("distribution as defined by Sections 1 through 9 of this document.\n\n");

    print_Text("\"Licensor\" shall mean the copyright owner or entity authorized by the copyright\n");
    print_Text("owner that is granting the License.\n\n");

    print_Text("\"Legal Entity\" shall mean the union of the acting entity and all other entities\n");
    print_Text("that control, are controlled by, or are under common control with that entity.\n");
    print_Text("For the purposes of this definition, \"control\" means (i) the power, direct or\n");
    print_Text("indirect, to cause the direction or management of such entity, whether by\n");
    print_Text("contract or otherwise, or (ii) ownership of fifty percent (50) or more of the\n");
    print_Text("outstanding shares, or (iii) beneficial ownership of such entity.\n\n");

    print_Text("\"You\" (or \"Your\") shall mean an individual or Legal Entity exercising\n");
    print_Text("permissions granted by this License.\n\n");

    print_Text("\"Source\" form shall mean the preferred form for making modifications, including\n");
    print_Text("but not limited to software source code, documentation source,and configuration\n");
    print_Text("files.\n\n");

    print_Text("\"Object\" form shall mean any form resulting from mechanical transformation or\n");
    print_Text("translation of a Source form, including but not limited to compiled object\n");
    print_Text("code, generated documentation, and conversions to other media types.\n\n");

    print_Text("\"Work\" shall mean the work of authorship, whether in Source or Object form,\n");
    print_Text("made available under the License, as indicated by a copyright notice that is\n");
    print_Text("included in or attached to the work (an example is provided in the Appendix\n");
    print_Text("below).\n\n");

    print_Text("\"Derivative Works\" shall mean any work, whether in Source or Object form, that\n");
    print_Text("is based on (or derived from) the Work and for which the editorial revisions,\n");
    print_Text("annotations, elaborations, or other modifications represent, as a whole, an\n");
    print_Text("original work of authorship. For the purposes of this License, Derivative Works\n");
    print_Text("shall not include works that remain separable from, or merely link (or bind by\n");
    print_Text("name) to the interfaces of, the Work and Derivative Works thereof.\n\n");

    print_Text("\"Contribution\" shall mean any work of authorship, including the original\n");
    print_Text("version of the Work and any modifications or additions to that Work or\n");
    print_Text("Derivative Works thereof, that is intentionally submitted to Licensor for\n");
    print_Text("inclusion in the Work by the copyright owner or by an individual or Legal\n");
    print_Text("Entity authorized to submit on behalf of the copyright owner. For the purposes\n");
    print_Text("of this definition, \"submitted\" means any form of electronic, verbal, or\n");
    print_Text("written communication sent to the Licensor or its representatives, including\n");
    print_Text("but not limited to communication on electronic mailing lists, source code\n");
    print_Text("control systems, and issue tracking systems that are managed by, or on behalf\n");
    print_Text("of, the Licensor for the purpose of discussing and improving the Work, but\n");
    print_Text("excluding communication that is conspicuously marked or otherwise designated in\n");
    print_Text("writing by the copyright owner as \"Not a Contribution.\"\n\n");

    print_Text("\"Contributor\" shall mean Licensor and any individual or Legal Entity on behalf\n");
    print_Text("of whom a Contribution has been received by Licensor and subsequently\n");
    print_Text("incorporated within the Work.\n\n");

    print_Text("2. Grant of Copyright License. Subject to the terms and conditions of this\n");
    print_Text("License, each Contributor hereby grants to You a perpetual, worldwide,\n");
    print_Text("non-exclusive, no-charge, royalty-free, irrevocable copyright license to\n");
    print_Text("reproduce, prepare Derivative Works of, publicly display, publicly perform,\n");
    print_Text("sublicense, and distribute the Work and such Derivative Works in Source or\n");
    print_Text("Object form.\n\n");

    print_Text("3. Grant of Patent License. Subject to the terms and conditions of this\n");
    print_Text("License, each Contributor hereby grants to You a perpetual, worldwide,\n");
    print_Text("non-exclusive, no-charge, royalty-free, irrevocable (except as stated in this\n");
    print_Text("section) patent license to make, have made, use, offer to sell, sell, import,\n");
    print_Text("and otherwise transfer the Work, where such license applies only to those\n");
    print_Text("patent claims licensable by such Contributor that are necessarily infringed by\n");
    print_Text("their Contribution(s) alone or by combination of their Contribution(s) with the\n");
    print_Text("Work to which such Contribution(s) was submitted. If You institute patent\n");
    print_Text("litigation against any entity (including a cross-claim or counterclaim in a\n");
    print_Text("lawsuit) alleging that the Work or a Contribution incorporated within the Work\n");
    print_Text("constitutes direct or contributory patent infringement, then any patent\n");
    print_Text("licenses granted to You under this License for that Work shall terminate as of\n");
    print_Text("the date such litigation is filed.\n\n");

    print_Text("4. Redistribution. You may reproduce and distribute copies of the Work or\n");
    print_Text("Derivative Works thereof in any medium, with or without modifications, and in\n");
    print_Text("Source or Object form, provided that You meet the following conditions:\n\n");

    print_Text("(a) You must give any other recipients of the Work or Derivative Works a copy\n");
    print_Text("of this License; and\n\n");

    print_Text("(b) You must cause any modified files to carry prominent notices stating that\n");
    print_Text("You changed the files; and\n\n");

    print_Text("(c) You must retain, in the Source form of any Derivative Works that You\n");
    print_Text("distribute, all copyright, patent, trademark, and attribution notices from the\n");
    print_Text("Source form of the Work, excluding those notices that do not pertain to any\n");
    print_Text("part of the Derivative Works; and\n\n");

    print_Text("(d) If the Work includes a \"NOTICE\" text file as part of its distribution, then\n");
    print_Text("any Derivative Works that You distribute must include a readable copy of the\n");
    print_Text("attribution notices contained within such NOTICE file, excluding those notices\n");
    print_Text("that do not pertain to any part of the Derivative Works, in at least one of the\n");
    print_Text("following places: within a NOTICE text file distributed as part of the\n");
    print_Text("Derivative Works; within the Source form or documentation, if provided along\n");
    print_Text("with the Derivative Works; or, within a display generated by the Derivative\n");
    print_Text("Works, if and wherever such third-party notices normally appear. The contents\n");
    print_Text("of the NOTICE file are for informational purposes only and do not modify the\n");
    print_Text("License. You may add Your own attribution notices within Derivative Works that\n");
    print_Text("You distribute, alongside or as an addendum to the NOTICE text from the Work,\n");
    print_Text("provided that such additional attribution notices cannot be construed as\n");
    print_Text("modifying the License.\n\n");

    print_Text("You may add Your own copyright statement to Your modifications and may provide\n");
    print_Text("additional or different license terms and conditions for use, reproduction, or\n");
    print_Text("distribution of Your modifications, or for any such Derivative Works as a\n");
    print_Text("whole, provided Your use, reproduction, and distribution of the Work otherwise\n");
    print_Text("complies with the conditions stated in this License.\n\n");

    print_Text("5. Submission of Contributions. Unless You explicitly state otherwise, any\n");
    print_Text("Contribution intentionally submitted for inclusion in the Work by You to the\n");
    print_Text("Licensor shall be under the terms and conditions of this License, without any\n");
    print_Text("additional terms or conditions. Notwithstanding the above, nothing herein shall\n");
    print_Text("supersede or modify the terms of any separate license agreement you may have\n");
    print_Text("executed with Licensor regarding such Contributions.\n\n");

    print_Text("6. Trademarks. This License does not grant permission to use the trade names,\n");
    print_Text("trademarks, service marks, or product names of the Licensor, except as required\n");
    print_Text("for reasonable and customary use in describing the origin of the Work and\n");
    print_Text("reproducing the content of the NOTICE file.\n\n");

    print_Text("7. Disclaimer of Warranty. Unless required by applicable law or agreed to in\n");
    print_Text("writing, Licensor provides the Work (and each Contributor provides its\n");
    print_Text("Contributions) on an \"AS IS\" BASIS, WITHOUT WARRANTIES OR CONDITIONS OF ANY\n");
    print_Text("KIND, either express or implied, including, without limitation, any warranties\n");
    print_Text("or conditions of TITLE, NON-INFRINGEMENT, MERCHANTABILITY, or FITNESS FOR A\n");
    print_Text("PARTICULAR PURPOSE. You are solely responsible for determining the\n");
    print_Text("appropriateness of using or redistributing the Work and assume any risks\n");
    print_Text("associated with Your exercise of permissions under this License.\n\n");

    print_Text("8. Limitation of Liability. In no event and under no legal theory, whether in\n");
    print_Text("tort (including negligence), contract, or otherwise, unless required by\n");
    print_Text("applicable law (such as deliberate and grossly negligent acts) or agreed to in\n");
    print_Text("writing, shall any Contributor be liable to You for damages, including any\n");
    print_Text("direct, indirect, special, incidental, or consequential damages of any\n");
    print_Text("character arising as a result of this License or out of the use or inability to\n");
    print_Text("use the Work (including but not limited to damages for loss of goodwill, work\n");
    print_Text("stoppage, computer failure or malfunction, or any and all other commercial\n");
    print_Text("damages or losses), even if such Contributor has been advised of the\n");
    print_Text("possibility of such damages.\n\n");

    print_Text("9. Accepting Warranty or Additional Liability. While redistributing the Work or\n");
    print_Text("Derivative Works thereof, You may choose to offer, and charge a fee for,\n");
    print_Text("acceptance of support, warranty, indemnity, or other liability obligations\n");
    print_Text("and/or rights consistent with this License. However, in accepting such\n");
    print_Text("obligations, You may act only on Your own behalf and on Your sole\n");
    print_Text("responsibility, not on behalf of any other Contributor, and only if You agree\n");
    print_Text("to indemnify, defend, and hold each Contributor harmless for any liability\n");
    print_Text("incurred by, or claims asserted against, such Contributor by reason of your\n");
    print_Text("accepting any such warranty or additional liability.\n\n");

    print_Text("END OF TERMS AND CONDITIONS\n\n");

    print_Text("APPENDIX: How to apply the Apache License to your work.\n\n");

    print_Text("To apply the Apache License to your work, attach the following boilerplate\n");
    print_Text("notice, with the fields enclosed by brackets \"[]\" replaced with your own\n");
    print_Text("identifying information. (Don't include the brackets!) The text should be\n");
    print_Text("enclosed in the appropriate comment syntax for the file format. We also\n");
    print_Text("recommend that a file or class name and description of purpose be included on\n");
    print_Text("the same \"printed page\" as the copyright notice for easier identification\n");
    print_Text("within third-party archives.\n\n");

    print_Text("Copyright [yyyy] [name of copyright owner]\n\n");

    print_Text("Licensed under the Apache License, Version 2.0 (the \"License\"); you may not use\n");
    print_Text("this file except in compliance with the License. You may obtain a copy of the\n");
    print_Text("License at\n\n");

    print_Text("http://www.apache.org/licenses/LICENSE-2.0\n\n");

    print_Text("Unless required by applicable law or agreed to in writing, software distributed\n");
    print_Text("under the License is distributed on an \"AS IS\" BASIS, WITHOUT WARRANTIES OR\n");
    print_Text("CONDITIONS OF ANY KIND, either express or implied. See the License for the\n");
    print_Text("specific language governing permissions and limitations under the License.\n\n");
    return;
}

//-----------------------------------------------------------------------------
//!    \fn print_Zlib_License()
//!    \brief Prints the Zlib License to the screen.
//-----------------------------------------------------------------------------

void print_Zlib_License()
{
    print_Text("zlib.h -- interface of the 'zlib' general purpose compression library version\n");
    print_Text("1.2.8, April 28th, 2013\n\n");

    print_Text("Copyright (C) 1995-2013 Jean-loup Gailly and Mark Adler\n\n");

    print_Text("This software is provided 'as-is', without any express or implied warranty. In\n");
    print_Text("no event will the authors be held liable for any damages arising from the use\n");
    print_Text("of this software.\n\n");

    print_Text("Permission is granted to anyone to use this software for any purpose, including\n");
    print_Text("commercial applications, and to alter it and redistribute it freely, subject to\n");
    print_Text("the following restrictions:\n\n");

    print_Text("1. The origin of this software must not be misrepresented; you must not claim\n");
    print_Text("that you wrote the original software. If you use this software in a product, an\n");
    print_Text("acknowledgment in the product documentation would be appreciated but is not\n");
    print_Text("required.\n\n");

    print_Text("2. Altered source versions must be plainly marked as such, and must not be\n");
    print_Text("misrepresented as being the original software.\n\n");

    print_Text("3. This notice may not be removed or altered from any source distribution.\n\n");

    print_Text("Jean-loup Gailly        Mark Adler jloup@gzip.org\n");
    print_Text("madler@alumni.caltech.edu\n\n");
    return;
}

//-----------------------------------------------------------------------------
//!    \fn print_Win_Getopt_Licenses()
//!    \brief Prints the Win Getopt Licenses to the screen.
//-----------------------------------------------------------------------------

void print_Win_Getopt_Licenses()
{
    print_Text("===========================================================================\n");
    print_Text("wingetopt - getopt library for Windows compilers\n\n");

    print_Text("This library was created to allow compilation linux-based software on Windows.\n");
    print_Text("http://en.wikipedia.org/wiki/Getopt  The sources were taken from MinGW-runtime\n");
    print_Text("project.\n\n");

    print_Text("AUTHORS: Todd C. Miller Todd.Miller@courtesan.com; The NetBSD Foundation, Inc.\n\n");

    print_Text("LICENSE\n\n");

    print_Text("Copyright (c) 2002 Todd C. Miller <Todd.Miller@courtesan.com>\n\n");

    print_Text("Permission to use, copy, modify, and distribute this software for any purpose\n");
    print_Text("with or without fee is hereby granted, provided that the above copyright notice\n");
    print_Text("and this permission notice appear in all copies.\n\n");

    print_Text("THE SOFTWARE IS PROVIDED \"AS IS\" AND THE AUTHOR DISCLAIMS ALL WARRANTIES WITH\n");
    print_Text("REGARD TO THIS SOFTWARE INCLUDING ALL IMPLIED WARRANTIES OF MERCHANTABILITY AND\n");
    print_Text("FITNESS. IN NO EVENT SHALL THE AUTHOR BE LIABLE FOR ANY SPECIAL, DIRECT,\n");
    print_Text("INDIRECT, OR CONSEQUENTIAL DAMAGES OR ANY DAMAGES WHATSOEVER RESULTING FROM\n");
    print_Text("LOSS OF USE, DATA OR PROFITS, WHETHER IN AN ACTION OF CONTRACT, NEGLIGENCE OR\n");
    print_Text("OTHER TORTIOUS ACTION, ARISING OUT OF OR IN CONNECTION WITH THE USE OR\n");
    print_Text("PERFORMANCE OF THIS SOFTWARE.\n\n");

    print_Text("Sponsored in part by the Defense Advanced Research Projects Agency (DARPA) and\n");
    print_Text("Air Force Research Laboratory, Air Force Materiel Command, USAF, under\n");
    print_Text("agreement number F39502-99-1-0512.\n\n");

    print_Text("                 -------------------------------------\n\n");

    print_Text("Copyright (c) 2000 The NetBSD Foundation, Inc.\n");
    print_Text("All rights reserved.\n\n");

    print_Text("This code is derived from software contributed to The NetBSD Foundation\n");
    print_Text("by Dieter Baron and Thomas Klausner.\n\n");

    print_Text("Redistribution and use in source and binary forms, with or without\n");
    print_Text("modification, are permitted provided that the following conditions are met:\n");
    print_Text("1. Redistributions of source code must retain the above copyright notice, this\n");
    print_Text("   list of conditions and the following disclaimer.\n");
    print_Text("2. Redistributions in binary form must reproduce the above copyright notice,\n");
    print_Text("   this list of conditions and the following disclaimer in the documentation\n");
    print_Text("   and/or other materials provided with the distribution.\n\n");

    print_Text("THIS SOFTWARE IS PROVIDED BY THE NETBSD FOUNDATION, INC. AND CONTRIBUTORS \"AS\n");
    print_Text("IS\" AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE\n");
    print_Text("IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE\n");
    print_Text("DISCLAIMED.  IN NO EVENT SHALL THE FOUNDATION OR CONTRIBUTORS BE LIABLE FOR ANY\n");
    print_Text("DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES\n");
    print_Text("(INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES;\n");
    print_Text("LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON\n");
    print_Text("ANY THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT\n");
    print_Text("(INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS\n");
    print_Text("SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.\n\n");
    return;
}

//-----------------------------------------------------------------------------
//!    \fn print_LibJson_Licenses()
//!    \brief Prints the LibJson Licenses to the screen.
//-----------------------------------------------------------------------------
void print_LibJson_Licenses()
{
    print_Text("===========================================================================\n");
	print_Text("libjson - A JSON reader and writer for Windows, OSX, or Linux.             \n");
	print_Text("	https://sourceforge.net/projects/libjson/                            \n\n");
    print_Text("This license is also available in Documentation.pdf                        \n");
    print_Text("Copyright 2010 Jonathan Wallace. All rights reserved.                      \n");
    print_Text("===========================================================================\n");
    print_Text("Redistribution and use in source and binary forms, with or without modification,\n");
    print_Text("are permitted provided that the following conditions are met:\n");

    print_Text("1. Redistributions of source code must retain the above copyright notice, \n");
    print_Text("this list of conditions and the following disclaimer.\n");

    print_Text("2. Redistributions in binary form must reproduce the above copyright notice, \n");
    print_Text("this list of conditions and the following disclaimer in the documentation and/or \n");
    print_Text("other materials provided with the distribution.\n");

    print_Text("THIS SOFTWARE IS PROVIDED BY JONATHAN WALLACE ``AS IS'' AND ANY EXPRESS OR IMPLIED \n");
    print_Text("WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY \n");
    print_Text("AND FITNESS FOR A PARTICULAR PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL JONATHAN WALLACE\n");
    print_Text("OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR \n");
    print_Text("CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR \n");
    print_Text("SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON \n");
    print_Text("ANY THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE\n");
    print_Text("OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF ADVISED OF THE \n");
    print_Text("POSSIBILITY OF SUCH DAMAGE.\n");

    print_Text("The views and conclusions contained in the software and documentation are those of \n");
    print_Text("the authors and should not be interpreted as representing official policies, either \n");
    print_Text("expressed or implied, of Jonathan Wallace.\n");

    return;
}
