/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.SeasonalPassUnclaimedRewardsPanel$$<MergeRewards>g__MergePremiumCurrencyPack|16_1
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel___MergeRewards_g__MergePremiumCurrencyPack_16_1 (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel_o* __this, _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel___c__DisplayClass16_0_o* , _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel___c__DisplayClass16_1_o* , _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel___c__DisplayClass16_2_o* , const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.SeasonalPassUnclaimedRewardsPanel$$<MergeRewards>g__MergePremiumCurrencyPack|16_1
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel___MergeRewards_g__MergePremiumCurrencyPack_16_1
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel_o*
   __this,
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel___c__DisplayClass16_0_o*
   , 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel___c__DisplayClass16_1_o*
   , 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel___c__DisplayClass16_2_o*
   , const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel___MergeRewards_g__MergePremiumCurrencyPack_16_1_2ac5d94
               (undefined8 param_1,long param_2,undefined4 *param_3,long *param_4)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uStack_38;
  
  if ((bRam000000000646e770 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b3a0);
    FUN_028c25b8(PTR_DAT_060778c0);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    bRam000000000646e770 = 1;
  }
  lVar3 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel__get_LiveEvent_2ac554c
                    (param_1);
  if (lVar3 == 0) {
LAB_02bc5f10:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  iVar2 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_PassType_2ab5720
                    (lVar3,0);
  if (iVar2 != 0) {
    if (*param_4 == 0) goto LAB_02bc5f10;
    lVar3 = *(long *)(*param_4 + 0x20);
    if ((lVar3 != 0) && (lVar3 = *(long *)(lVar3 + 0x18), lVar3 != 0)) {
      uStack_38 = 0;
      System_Nullable_int____ctor_37d569c
                (&uStack_38,*(undefined4 *)(lVar3 + 0x18),*(undefined8 *)PTR_DAT_0606d978);
      if (((char)uStack_38 != '\0') && (0 < uStack_38._4_4_)) {
        *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
        lVar3 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel__get_LiveEvent_2ac554c
                          (param_1);
        if (lVar3 != 0) {
          _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__SetRewardClaimData_2ab8fe4
                    (lVar3,*param_3,2,0);
          if ((*param_4 != 0) && (lVar3 = *(long *)(param_2 + 0x10), lVar3 != 0)) {
            uVar4 = *(undefined8 *)(*param_4 + 0x20);
            lVar5 = *(long *)(lVar3 + 0x10);
            lVar7 = *(long *)PTR_DAT_0607b3a0;
            *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
            if (lVar5 != 0) {
              uVar1 = *(uint *)(lVar3 + 0x18);
              if (uVar1 < *(uint *)(lVar5 + 0x18)) {
                *(uint *)(lVar3 + 0x18) = uVar1 + 1;
                puVar6 = (undefined8 *)(lVar5 + (long)(int)uVar1 * 8 + 0x20);
                *puVar6 = uVar4;
                thunk_FUN_028d9024(puVar6);
                return;
              }
              System_Collections_Generic_List_object___AddWithResize_35b37f0
                        (lVar3,uVar4,
                         *(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
              return;
            }
          }
        }
        goto LAB_02bc5f10;
      }
    }
  }
  return;
}

