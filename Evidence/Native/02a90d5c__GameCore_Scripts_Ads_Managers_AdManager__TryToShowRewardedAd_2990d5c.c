/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$TryToShowRewardedAd
bool _GameCore_Scripts_Ads_Managers_AdManager__TryToShowRewardedAd (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, int32_t type, int32_t source, System_Action_o* onRewardedAdCompleted, System_Action_o* onRewardedAdFailed, System_Object_array* rewards, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$TryToShowRewardedAd
   bool _GameCore_Scripts_Ads_Managers_AdManager__TryToShowRewardedAd
   (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, int32_t type, int32_t source,
   System_Action_o* onRewardedAdCompleted, System_Action_o* onRewardedAdFailed, System_Object_array*
   rewards, const MethodInfo* method); */

uint _GameCore_Scripts_Ads_Managers_AdManager__TryToShowRewardedAd_2990d5c
               (long param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6)

{
  undefined *puVar1;
  uint uVar2;
  undefined4 uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  
  puVar1 = PTR_DAT_060767d8;
  if ((bRam000000000646dd15 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_0606d9e0);
    FUN_028c25b8(PTR_DAT_06073d20);
    FUN_028c25b8(PTR_DAT_060767e0);
    FUN_028c25b8(PTR_DAT_060767d8);
    bRam000000000646dd15 = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar4,0);
  if (lVar4 == 0) {
LAB_02a91054:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(long *)(lVar4 + 0x10) = param_1;
  thunk_FUN_028d9024((long *)(lVar4 + 0x10),param_1);
  *(undefined8 *)(lVar4 + 0x20) = param_6;
  *(undefined4 *)(lVar4 + 0x18) = param_2;
  thunk_FUN_028d9024((undefined8 *)(lVar4 + 0x20),param_6);
  uVar2 = _GameCore_Scripts_Ads_Managers_AdManager__get_RewardedAdReadyToDisplay_2990a18(param_1);
  if ((uVar2 & 1) != 0) {
    if (*(long *)(param_1 + 0x98) == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = *(undefined8 *)(*(long *)(param_1 + 0x98) + 0x40);
    }
    *(undefined8 *)(lVar4 + 0x28) = uVar9;
    uVar3 = *(undefined4 *)(lVar4 + 0x18);
    lVar8 = *(long *)PTR_DAT_0606d9e0;
    lVar6 = *(long *)(lVar8 + 0x38);
    if (lVar6 == 0) {
      FUN_028afdac(lVar8);
      lVar6 = *(long *)(lVar8 + 0x38);
    }
    lVar6 = *(long *)(lVar6 + 0x10);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_028afd50();
    }
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar6 = *(long *)(*(long *)(lVar8 + 0x38) + 0x10);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_028afd50();
    }
    _GameCore_Scripts_Ads_Managers_AdManager__AddRewardedAdRecord_2991060
              (uVar9,param_1,uVar3,1,**(undefined8 **)(lVar6 + 0xb8));
    plVar7 = (long *)(param_1 + 0xb0);
    *plVar7 = 0;
    thunk_FUN_028d9024(plVar7,0);
    puVar1 = PTR_DAT_0606e0d8;
    lVar6 = *plVar7;
    uVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e0d8);
    System_Action___ctor_4e298ac(uVar9,lVar4,*(undefined8 *)PTR_DAT_060767e0,0);
    plVar5 = (long *)System_Delegate__Combine_4ef94a4(lVar6,uVar9,0);
    if (plVar5 == (long *)0x0) {
      *plVar7 = 0;
    }
    else {
      lVar6 = *(long *)puVar1;
      if ((*plVar5 != lVar6) || (*plVar7 = (long)plVar5, *plVar5 != lVar6)) goto LAB_02a90f88;
    }
    thunk_FUN_028d9024(plVar7,plVar5);
    plVar5 = (long *)System_Delegate__Combine_4ef94a4(*plVar7,param_4,0);
    if (plVar5 == (long *)0x0) {
      *plVar7 = 0;
    }
    else {
      lVar6 = *(long *)puVar1;
      if ((*plVar5 != lVar6) || (*plVar7 = (long)plVar5, *plVar5 != lVar6)) {
LAB_02a90f88:
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(plVar5);
      }
    }
    thunk_FUN_028d9024(plVar7,plVar5);
    *(undefined8 *)(param_1 + 0xb8) = param_5;
    thunk_FUN_028d9024((undefined8 *)(param_1 + 0xb8),param_5);
    *(undefined1 *)(param_1 + 0xa2) = 0;
    _GameCore_Scripts_Ads_Managers_AdManager__SetAdCanvasState_298d880(param_1,1);
    *(undefined4 *)(param_1 + 0x6c) = 0;
    if (*(long *)(param_1 + 0x28) == 0) goto LAB_02a91054;
    plVar5 = (long *)_GameCore_Scripts_Ads_Configuration_Config__GetRewardedAd_29910e0
                               (*(long *)(param_1 + 0x28),*(undefined4 *)(lVar4 + 0x18));
    if (plVar5 == (long *)0x0) {
      uVar3 = 6;
    }
    else {
      uVar3 = (**(code **)(*plVar5 + 0x198))(plVar5,*(undefined8 *)(*plVar5 + 0x1a0));
    }
    uStack_78 = *(undefined8 *)PTR_DAT_06073d20;
    uStack_70 = 0xffffffffffffffff;
    uStack_68 = *(undefined4 *)(lVar4 + 0x18);
    uVar9 = System_Enum__ToString_4ee9418(&uStack_78,0);
    _GameCore_Scripts_Ads_Managers_AdManager__ShowRewardedAdMaxSDK_298fe04
              (param_1,uVar3,param_3,uVar9);
  }
  return uVar2 & 1;
}

