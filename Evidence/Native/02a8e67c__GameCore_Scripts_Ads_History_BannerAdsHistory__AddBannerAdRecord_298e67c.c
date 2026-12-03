/* IL2CPP: _GameCore.Scripts.Ads.History.BannerAdsHistory$$AddBannerAdRecord
void _GameCore_Scripts_Ads_History_BannerAdsHistory__AddBannerAdRecord (_GameCore_Scripts_Ads_History_BannerAdsHistory_o* __this, System_String_o* creativeID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.History.BannerAdsHistory$$AddBannerAdRecord
   void _GameCore_Scripts_Ads_History_BannerAdsHistory__AddBannerAdRecord
   (_GameCore_Scripts_Ads_History_BannerAdsHistory_o* __this, System_String_o* creativeID, const
   MethodInfo* method); */

void _GameCore_Scripts_Ads_History_BannerAdsHistory__AddBannerAdRecord_298e67c
               (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int iVar7;
  long lStack_40;
  ulong uStack_38;
  
  puVar1 = PTR_DAT_060710f8;
  if ((bRam000000000646dd27 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_06073c78);
    FUN_028c25b8(PTR_DAT_060710f8);
    bRam000000000646dd27 = 1;
  }
  uStack_38 = 0;
  lStack_40 = param_1;
  thunk_FUN_028d9024(&lStack_40,param_1);
  if (**(long **)(*(long *)puVar1 + 0xb8) == 0) goto LAB_02a8e800;
  iVar4 = _GameCore_Scripts_Levels_LevelSystem__get_LevelIndex_29145b4
                    (**(long **)(*(long *)puVar1 + 0xb8),0);
  iVar7 = *(int *)(param_1 + 0x18);
  if (iVar7 == iVar4) {
    if (**(long **)(*(long *)puVar1 + 0xb8) == 0) goto LAB_02a8e800;
    if (*(int *)(param_1 + 0x1c) == *(int *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x4c)) {
      uVar3 = System_String__op_Inequality_4d37bc4(*(undefined8 *)(param_1 + 0x30),param_2,0);
      iVar7 = *(int *)(param_1 + 0x18);
      goto LAB_02a8e750;
    }
                    /* WARNING: Ignoring partial resolution of indirect */
    uStack_38._0_1_ = 1;
  }
  else {
    uVar3 = 1;
LAB_02a8e750:
    uStack_38 = CONCAT71(uStack_38._1_7_,uVar3) & 0xffffffffffffff01;
    if (iVar7 != iVar4) {
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
  }
  if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = System_DateTime__get_UtcNow_4e937d0(0);
  *(undefined8 *)(param_1 + 0x10) = uVar6;
  *(int *)(param_1 + 0x18) = iVar4;
  puVar2 = PTR_DAT_06073c78;
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    uVar5 = *(undefined4 *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x4c);
    *(undefined8 *)(param_1 + 0x30) = param_2;
    *(undefined4 *)(param_1 + 0x1c) = uVar5;
    thunk_FUN_028d9024((undefined8 *)(param_1 + 0x30),param_2);
    if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
      uVar5 = _GameCore_Scripts_Ads_Managers_AdManager__get_BannerAdPosition_298e0b8();
      *(undefined4 *)(param_1 + 0x28) = uVar5;
      _GameCore_Scripts_Ads_History_BannerAdsHistory___AddBannerAdRecord_g__IncreaseCount_7_0_2993844
                (param_1,&lStack_40);
      return;
    }
  }
LAB_02a8e800:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

