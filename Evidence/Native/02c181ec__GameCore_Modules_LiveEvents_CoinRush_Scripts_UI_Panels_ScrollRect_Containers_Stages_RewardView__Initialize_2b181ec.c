/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.ScrollRect.Containers.Stages.RewardView$$Initialize
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_RewardView__Initialize (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_RewardView_o* __this, _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, bool withAnimation, System_Nullable_Vector3__o referencePosition, System_Action_o* clickAction, int32_t giftState, float packedObjectSizeMultiplier, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e11178) */
/* WARNING: Removing unreachable block (ram,0x02e1118c) */
/* WARNING: Removing unreachable block (ram,0x02e11190) */
/* WARNING: Removing unreachable block (ram,0x02e111e0) */
/* WARNING: Removing unreachable block (ram,0x02e111f4) */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.ScrollRect.Containers.Stages.RewardView$$Initialize
   void 
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_RewardView__Initialize
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_RewardView_o*
   __this, _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, bool withAnimation,
   System_Nullable_Vector3__o referencePosition, System_Action_o* clickAction, int32_t giftState,
   float packedObjectSizeMultiplier, const MethodInfo* method); */

ulong _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_RewardView__Initialize_2b181ec
                (long param_1,long param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  long *plVar6;
  
  if ((bRam000000000646ea33 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060779a0);
    bRam000000000646ea33 = 1;
  }
  _GameCore_Modules_LiveEvents_Scripts_UI_RewardView__ResetReward_2aea92c(param_1,1,0);
  *(long *)(param_1 + 0x98) = param_2;
  thunk_FUN_028d9024((long *)(param_1 + 0x98),param_2);
  if ((param_2 != 0) && (*(long *)(param_2 + 0x18) != 0)) {
    plVar6 = *(long **)(param_1 + 0xb0);
    lVar2 = System_Collections_Generic_List_object___get_Item_35b3520
                      (*(long *)(param_2 + 0x18),0,*(undefined8 *)PTR_DAT_060779a0);
    puVar1 = PTR_DAT_060711c8;
    if (lVar2 != 0) {
      uVar3 = System_Int32__ToString_4eb01e8(lVar2 + 0x18,0);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      if ((bRam000000000646fb4f & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060711c8,uVar3,0,0);
        bRam000000000646fb4f = 1;
      }
      if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar4 = (**(code **)(*plVar6 + 0x548))(plVar6,*(undefined8 *)(*plVar6 + 0x550));
      uVar5 = System_String__op_Inequality_4d37bc4(uVar4,uVar3,0);
      if ((uVar5 & 1) != 0) {
        uVar5 = (**(code **)(*plVar6 + 0x558))(plVar6,uVar3,*(undefined8 *)(*plVar6 + 0x560));
      }
      return uVar5;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

