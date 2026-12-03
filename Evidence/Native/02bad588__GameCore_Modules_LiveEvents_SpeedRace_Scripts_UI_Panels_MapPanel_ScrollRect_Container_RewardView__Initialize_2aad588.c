/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.MapPanel.ScrollRect.Container.RewardView$$Initialize
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_Container_RewardView__Initialize (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_Container_RewardView_o* __this, _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, bool withAnimation, System_Nullable_Vector3__o referencePosition, System_Action_o* clickAction, int32_t giftState, float packedObjectSizeMultiplier, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.MapPanel.ScrollRect.Container.RewardView$$Initialize
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_Container_RewardView__Initialize
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_Container_RewardView_o*
   __this, _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, bool withAnimation,
   System_Nullable_Vector3__o referencePosition, System_Action_o* clickAction, int32_t giftState,
   float packedObjectSizeMultiplier, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_Container_RewardView__Initialize_2aad588
               (long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined4 param_7)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  
  puVar2 = PTR_DAT_0607c680;
  if ((bRam000000000646e692 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c688);
    FUN_028c25b8(PTR_DAT_0607c680);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646e692 = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar3,0);
  if (lVar3 != 0) {
    *(long *)(lVar3 + 0x10) = param_1;
    thunk_FUN_028d9024((long *)(lVar3 + 0x10),param_1);
    *(undefined4 *)(lVar3 + 0x28) = param_7;
    *(undefined8 *)(lVar3 + 0x18) = param_4;
    *(undefined8 *)(lVar3 + 0x20) = param_5;
    *(undefined8 *)(param_1 + 0x98) = param_2;
    thunk_FUN_028d9024((undefined8 *)(param_1 + 0x98),param_2);
    if (*(long *)(param_1 + 0x40) != 0) {
      lVar4 = *(long *)(*(long *)(param_1 + 0x40) + 0x100);
      if (lVar4 == 0) goto LAB_02bad6f8;
      UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar4,0);
      if (*(long *)(param_1 + 0x40) != 0) {
        lVar4 = *(long *)(*(long *)(param_1 + 0x40) + 0x100);
        uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
        UnityEngine_Events_UnityAction___ctor_587b6fc(uVar5,lVar3,*(undefined8 *)PTR_DAT_0607c688,0)
        ;
        if (lVar4 == 0) goto LAB_02bad6f8;
        UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar4,uVar5,0);
      }
    }
    if ((*(long *)(param_1 + 0xa0) != 0) &&
       (lVar4 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0xa0),0),
       lVar4 != 0)) {
      UnityEngine_GameObject__SetActive_5868b78(lVar4,*(int *)(lVar3 + 0x28) == 0,0);
      if ((*(long *)(param_1 + 0xa8) != 0) &&
         (lVar4 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0xa8),0),
         lVar4 != 0)) {
        iVar1 = *(int *)(lVar3 + 0x28);
        if (pcRam00000000064806b0 == (code *)0x0) {
          pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
        }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam00000000064806b0)(lVar4,iVar1 == 1);
        return;
      }
    }
  }
LAB_02bad6f8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

