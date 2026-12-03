/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.SeasonalPassUnclaimedRewardsPanel$$<MergeRewards>g__MergeDefaultCurrencyPack|16_0
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel___MergeRewards_g__MergeDefaultCurrencyPack_16_0 (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel_o* __this, _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel___c__DisplayClass16_0_o* , _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel___c__DisplayClass16_1_o* , _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel___c__DisplayClass16_2_o* , const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.SeasonalPassUnclaimedRewardsPanel$$<MergeRewards>g__MergeDefaultCurrencyPack|16_0
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel___MergeRewards_g__MergeDefaultCurrencyPack_16_0
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel_o*
   __this,
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel___c__DisplayClass16_0_o*
   , 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel___c__DisplayClass16_1_o*
   , 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel___c__DisplayClass16_2_o*
   , const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel___MergeRewards_g__MergeDefaultCurrencyPack_16_0_2ac5c2c
               (undefined8 param_1,long param_2,undefined4 *param_3,long *param_4)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uStack_38;
  
  if ((bRam000000000646e76f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b3a0);
    FUN_028c25b8(PTR_DAT_060778c0);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    bRam000000000646e76f = 1;
  }
  lVar2 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_SeasonalPassUnclaimedRewardsPanel__get_LiveEvent_2ac554c
                    (param_1);
  if (lVar2 != 0) {
    _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__SetRewardClaimData_2ab8fe4
              (lVar2,*param_3,0,0);
    if (*param_4 != 0) {
      lVar2 = *(long *)(*param_4 + 0x18);
      if ((lVar2 != 0) && (lVar2 = *(long *)(lVar2 + 0x18), lVar2 != 0)) {
        uStack_38 = 0;
        System_Nullable_int____ctor_37d569c
                  (&uStack_38,*(undefined4 *)(lVar2 + 0x18),*(undefined8 *)PTR_DAT_0606d978);
        if (((char)uStack_38 != '\0') && (0 < uStack_38._4_4_)) {
          *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
          if ((*param_4 != 0) && (lVar2 = *(long *)(param_2 + 0x10), lVar2 != 0)) {
            uVar3 = *(undefined8 *)(*param_4 + 0x18);
            lVar4 = *(long *)(lVar2 + 0x10);
            lVar6 = *(long *)PTR_DAT_0607b3a0;
            *(int *)(lVar2 + 0x1c) = *(int *)(lVar2 + 0x1c) + 1;
            if (lVar4 != 0) {
              uVar1 = *(uint *)(lVar2 + 0x18);
              if (uVar1 < *(uint *)(lVar4 + 0x18)) {
                *(uint *)(lVar2 + 0x18) = uVar1 + 1;
                puVar5 = (undefined8 *)(lVar4 + (long)(int)uVar1 * 8 + 0x20);
                *puVar5 = uVar3;
                thunk_FUN_028d9024(puVar5);
                return;
              }
              System_Collections_Generic_List_object___AddWithResize_35b37f0
                        (lVar2,uVar3,
                         *(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x70));
              return;
            }
          }
          goto LAB_02bc5d90;
        }
      }
      return;
    }
  }
LAB_02bc5d90:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

