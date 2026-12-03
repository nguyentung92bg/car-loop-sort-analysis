/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Tutorial.ProfileTutorial$$get_Displayable
bool _GameCore_Modules_UserProfile_Scripts_Tutorial_ProfileTutorial__get_Displayable (_GameCore_Modules_UserProfile_Scripts_Tutorial_ProfileTutorial_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Tutorial.ProfileTutorial$$get_Displayable
   bool _GameCore_Modules_UserProfile_Scripts_Tutorial_ProfileTutorial__get_Displayable
   (_GameCore_Modules_UserProfile_Scripts_Tutorial_ProfileTutorial_o* __this, const MethodInfo*
   method); */

byte _GameCore_Modules_UserProfile_Scripts_Tutorial_ProfileTutorial__get_Displayable_299c94c
               (long *param_1)

{
  undefined *puVar1;
  byte bVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  
  puVar1 = PTR_DAT_060710f8;
  if ((bRam000000000646dd83 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060710f8);
    FUN_028c25b8(PTR_DAT_06076c88);
    FUN_028c25b8(PTR_DAT_06076a78);
    FUN_028c25b8(PTR_DAT_06076c90);
    bRam000000000646dd83 = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) == 0) goto LAB_02a9ca50;
  bVar2 = 0;
  if (*(char *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x4a) != '\0') {
    uVar3 = (**(code **)(*param_1 + 0x328))(param_1,*(undefined8 *)(*param_1 + 0x330));
    uVar4 = _GameCore_Scripts_Levels_LevelSystem__IsLevelEqualsOrGreaterThanLimit_2916c68(uVar3,0);
    if ((uVar4 & 1) == 0) {
      bVar2 = 0;
    }
    else {
      lVar5 = _Project_Scripts_Data_LocalData__get_SyncedPlayerPrefsData_2c9e6ec(0);
      puVar1 = PTR_DAT_06076c88;
      if (lVar5 == 0) {
LAB_02a9ca50:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar4 = _Project_Scripts_Data_SyncedPlayerPrefsData__GetData_bool__322c0b0
                        (lVar5,*(undefined8 *)PTR_DAT_06076a78,0,*(undefined8 *)PTR_DAT_06076c88);
      bVar2 = 0;
      if ((uVar4 & 1) != 0) {
        lVar5 = _Project_Scripts_Data_LocalData__get_SyncedPlayerPrefsData_2c9e6ec(0);
        if (lVar5 == 0) goto LAB_02a9ca50;
        bVar2 = _Project_Scripts_Data_SyncedPlayerPrefsData__GetData_bool__322c0b0
                          (lVar5,*(undefined8 *)PTR_DAT_06076c90,0,*(undefined8 *)puVar1);
        bVar2 = bVar2 ^ 1;
      }
    }
  }
  return bVar2 & 1;
}

