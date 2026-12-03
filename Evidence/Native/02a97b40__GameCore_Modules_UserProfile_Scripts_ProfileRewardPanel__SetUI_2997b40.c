/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.ProfileRewardPanel$$SetUI
void _GameCore_Modules_UserProfile_Scripts_ProfileRewardPanel__SetUI (_GameCore_Modules_UserProfile_Scripts_ProfileRewardPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.ProfileRewardPanel$$SetUI
   void _GameCore_Modules_UserProfile_Scripts_ProfileRewardPanel__SetUI
   (_GameCore_Modules_UserProfile_Scripts_ProfileRewardPanel_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_UserProfile_Scripts_ProfileRewardPanel__SetUI_2997b40(long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  
  if ((bRam000000000646dd5d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06076a98);
    FUN_028c25b8(PTR_DAT_06076aa0);
    FUN_028c25b8(PTR_DAT_06076aa8);
    FUN_028c25b8(PTR_DAT_06076ab0);
    FUN_028c25b8(PTR_DAT_06076ab8);
    FUN_028c25b8(PTR_DAT_06076ac0);
    bRam000000000646dd5d = 1;
  }
  puVar4 = PTR_DAT_060711c8;
  uVar7 = System_String__IsNullOrEmpty_4d38190(*(undefined8 *)(param_1 + 0x70),0);
  if (((uVar7 & 1) == 0) &&
     (uVar7 = System_String__IsNullOrEmpty_4d38190(*(undefined8 *)(param_1 + 0x78),0),
     (uVar7 & 1) == 0)) {
    uVar11 = *(undefined8 *)(param_1 + 0x50);
    puVar10 = (undefined8 *)PTR_DAT_06076aa8;
    puVar8 = (undefined8 *)PTR_DAT_06076ac0;
    if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
      FUN_028c272c();
      puVar10 = (undefined8 *)PTR_DAT_06076aa8;
      puVar8 = (undefined8 *)PTR_DAT_06076ac0;
    }
  }
  else {
    puVar6 = PTR_DAT_06076ab8;
    puVar5 = PTR_DAT_06076ab0;
    puVar10 = (undefined8 *)PTR_DAT_06076aa0;
    puVar8 = (undefined8 *)PTR_DAT_06076a98;
    uVar7 = System_String__IsNullOrEmpty_4d38190(*(undefined8 *)(param_1 + 0x70),0);
    lVar9 = *(long *)puVar4;
    uVar11 = *(undefined8 *)(param_1 + 0x50);
    if (*(int *)(lVar9 + 0xe0) == 0) {
      FUN_028c272c(lVar9);
    }
    if ((uVar7 & 1) == 0) {
      puVar10 = (undefined8 *)puVar5;
      puVar8 = (undefined8 *)puVar6;
    }
  }
  _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar11,*puVar10,0,0);
  _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc
            (*(undefined8 *)(param_1 + 0x58),*puVar8,0,0);
  if ((bRam000000000646dd5e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076ac8);
    bRam000000000646dd5e = 1;
  }
  uVar7 = System_String__IsNullOrEmpty_4d38190(*(undefined8 *)(param_1 + 0x70),0);
  if ((uVar7 & 1) == 0) {
    uVar11 = *(undefined8 *)(param_1 + 0x70);
  }
  else {
    uVar11 = _Project_Scripts_Data_LocalData__get_Avatar_2c9ec18(0);
  }
  auVar12 = System_String__IsNullOrEmpty_4d38190(*(undefined8 *)(param_1 + 0x78),0);
  if ((auVar12._0_8_ & 1) == 0) {
    auVar12._8_8_ = auVar12._8_8_;
    auVar12._0_8_ = *(undefined8 *)(param_1 + 0x78);
  }
  else {
    auVar12 = _Project_Scripts_Data_LocalData__get_Frame_2c9f3f4(0);
  }
  if (*(long *)(param_1 + 0x60) != 0) {
    _GameCore_Modules_UserProfile_Scripts_Avatar_AvatarImage_object___Initialize_43ff1b0
              (*(long *)(param_1 + 0x60),uVar11,auVar12._0_8_,0,*(undefined8 *)PTR_DAT_06076ac8);
    lVar9 = _Project_Scripts_Data_LocalData__get_AvatarsData_2c9ec34(0);
    if (lVar9 != 0) {
      puVar8 = (undefined8 *)(lVar9 + 0x20);
      *puVar8 = 0;
      if (iRam0000000006698fc8 != 0) {
        puVar1 = (ulong *)(((ulong)puVar8 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
          if (bVar3) {
            *puVar1 = *puVar1 | 1L << ((ulong)puVar8 >> 0xc & 0x3f);
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      }
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c(0,auVar12._8_8_,auVar12._0_8_);
}

