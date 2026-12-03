/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Reporting.ReportTarget$$ForTeam
_GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_ReportTarget_o* _GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_ReportTarget__ForTeam (System_String_o* teamId, System_String_o* badgeAssetId, System_String_o* frameAssetId, System_String_o* teamName, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Reporting.ReportTarget$$ForTeam
   _GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_ReportTarget_o*
   _GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_ReportTarget__ForTeam (System_String_o*
   teamId, System_String_o* badgeAssetId, System_String_o* frameAssetId, System_String_o* teamName,
   const MethodInfo* method); */

long _GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_ReportTarget__ForTeam_29fb404
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06079278;
  if ((bRam000000000646e0e9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079278);
    bRam000000000646e0e9 = 1;
  }
  lVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar2,0);
  if (lVar2 != 0) {
    *(undefined4 *)(lVar2 + 0x10) = 2;
    *(undefined8 *)(lVar2 + 0x18) = param_1;
    thunk_FUN_028d9024((undefined8 *)(lVar2 + 0x18),param_1);
    *(undefined8 *)(lVar2 + 0x28) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar2 + 0x28),param_2);
    *(undefined8 *)(lVar2 + 0x30) = param_3;
    thunk_FUN_028d9024((undefined8 *)(lVar2 + 0x30),param_3);
    *(undefined1 *)(lVar2 + 0x38) = 1;
    *(undefined8 *)(lVar2 + 0x40) = param_4;
    thunk_FUN_028d9024((undefined8 *)(lVar2 + 0x40),param_4);
    return lVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

