/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.ProfileRewardPanel$$SetProfileRewards
void _GameCore_Modules_UserProfile_Scripts_ProfileRewardPanel__SetProfileRewards (_GameCore_Modules_UserProfile_Scripts_ProfileRewardPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.ProfileRewardPanel$$SetProfileRewards
   void _GameCore_Modules_UserProfile_Scripts_ProfileRewardPanel__SetProfileRewards
   (_GameCore_Modules_UserProfile_Scripts_ProfileRewardPanel_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_UserProfile_Scripts_ProfileRewardPanel__SetProfileRewards_2997ca0
               (long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined1 auVar8 [16];
  
  if ((bRam000000000646dd5e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076ac8);
    bRam000000000646dd5e = 1;
  }
  uVar4 = System_String__IsNullOrEmpty_4d38190(*(undefined8 *)(param_1 + 0x70),0);
  if ((uVar4 & 1) == 0) {
    uVar5 = *(undefined8 *)(param_1 + 0x70);
  }
  else {
    uVar5 = _Project_Scripts_Data_LocalData__get_Avatar_2c9ec18(0);
  }
  auVar8 = System_String__IsNullOrEmpty_4d38190(*(undefined8 *)(param_1 + 0x78),0);
  if ((auVar8._0_8_ & 1) == 0) {
    auVar8._8_8_ = auVar8._8_8_;
    auVar8._0_8_ = *(undefined8 *)(param_1 + 0x78);
  }
  else {
    auVar8 = _Project_Scripts_Data_LocalData__get_Frame_2c9f3f4(0);
  }
  if (*(long *)(param_1 + 0x60) != 0) {
    _GameCore_Modules_UserProfile_Scripts_Avatar_AvatarImage_object___Initialize_43ff1b0
              (*(long *)(param_1 + 0x60),uVar5,auVar8._0_8_,0,*(undefined8 *)PTR_DAT_06076ac8);
    lVar6 = _Project_Scripts_Data_LocalData__get_AvatarsData_2c9ec34(0);
    if (lVar6 != 0) {
      puVar7 = (undefined8 *)(lVar6 + 0x20);
      *puVar7 = 0;
      if (iRam0000000006698fc8 != 0) {
        puVar1 = (ulong *)(((ulong)puVar7 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
          if (bVar3) {
            *puVar1 = *puVar1 | 1L << ((ulong)puVar7 >> 0xc & 0x3f);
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
  FUN_028c284c(0,auVar8._8_8_,auVar8._0_8_);
}

