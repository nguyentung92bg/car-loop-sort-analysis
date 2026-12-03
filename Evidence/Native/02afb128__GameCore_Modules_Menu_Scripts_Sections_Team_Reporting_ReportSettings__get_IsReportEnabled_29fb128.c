/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Reporting.ReportSettings$$get_IsReportEnabled
bool _GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_ReportSettings__get_IsReportEnabled (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Reporting.ReportSettings$$get_IsReportEnabled
   bool _GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_ReportSettings__get_IsReportEnabled
   (const MethodInfo* method); */

bool _GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_ReportSettings__get_IsReportEnabled_29fb128
               (void)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  bool bVar4;
  char acStack_24 [4];
  
  if ((bRam000000000646e0e6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079270);
    bRam000000000646e0e6 = 1;
  }
  lVar1 = ElephantSDK_RemoteConfig__GetInstance_2e6fafc(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar3 = *(undefined8 *)PTR_DAT_06079270;
  bVar4 = false;
  if ((bRam0000000006470914 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606dd80,uVar3,0,0);
    FUN_028c25b8(PTR_DAT_0606dff8);
    FUN_028c25b8(PTR_DAT_0606e000);
    bRam0000000006470914 = 1;
  }
  acStack_24[0] = '\0';
  if (*(long *)(lVar1 + 0x10) != 0) {
    uVar2 = System_Collections_Generic_Dictionary_object__object___ContainsKey_474e170
                      (*(long *)(lVar1 + 0x10),uVar3,*(undefined8 *)PTR_DAT_0606dff8);
    if ((uVar2 & 1) != 0) {
      if (*(long *)(lVar1 + 0x10) == 0) goto LAB_02f7041c;
      lVar1 = System_Collections_Generic_Dictionary_object__object___get_Item_474defc
                        (*(long *)(lVar1 + 0x10),uVar3,*(undefined8 *)PTR_DAT_0606e000);
      if (lVar1 != 0) {
        if (*(int *)(*(long *)PTR_DAT_0606dd80 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar2 = System_Boolean__TryParse_4e2d604(lVar1,acStack_24,0);
        bVar4 = (uVar2 & 1) != 0 && acStack_24[0] != '\0';
      }
    }
    return bVar4;
  }
LAB_02f7041c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

