/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Reporting.ReportTarget$$ForPlayer
_GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_ReportTarget_o* _GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_ReportTarget__ForPlayer (System_String_o* socialId, System_String_o* avatarId, int32_t passType, System_String_o* playerName, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Reporting.ReportTarget$$ForPlayer
   _GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_ReportTarget_o*
   _GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_ReportTarget__ForPlayer (System_String_o*
   socialId, System_String_o* avatarId, int32_t passType, System_String_o* playerName, const
   MethodInfo* method); */

long _GameCore_Modules_Menu_Scripts_Sections_Team_Reporting_ReportTarget__ForPlayer_29fb304
               (undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  
  puVar1 = PTR_DAT_06079278;
  if ((bRam000000000646e0e8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076ba8);
    FUN_028c25b8(PTR_DAT_06079278);
    bRam000000000646e0e8 = 1;
  }
  lVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar2,0);
  puVar1 = PTR_DAT_06076ba8;
  if (lVar2 != 0) {
    *(undefined4 *)(lVar2 + 0x10) = 1;
    *(undefined8 *)(lVar2 + 0x18) = param_1;
    thunk_FUN_028d9024((undefined8 *)(lVar2 + 0x18),param_1);
    *(undefined8 *)(lVar2 + 0x28) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar2 + 0x28),param_2);
    uStack_58 = *(undefined8 *)puVar1;
    uStack_50 = 0xffffffffffffffff;
    uStack_48 = param_3;
    uVar3 = System_Enum__ToString_4ee9418(&uStack_58,0);
    *(undefined8 *)(lVar2 + 0x30) = uVar3;
    thunk_FUN_028d9024();
    *(undefined1 *)(lVar2 + 0x38) = 0;
    *(undefined8 *)(lVar2 + 0x40) = param_4;
    thunk_FUN_028d9024((undefined8 *)(lVar2 + 0x40),param_4);
    return lVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

