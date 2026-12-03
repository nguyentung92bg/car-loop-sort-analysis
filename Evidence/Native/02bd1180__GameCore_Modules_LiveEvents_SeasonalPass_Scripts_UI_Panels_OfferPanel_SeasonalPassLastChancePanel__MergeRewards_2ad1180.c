/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.SeasonalPassLastChancePanel$$MergeRewards
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel__MergeRewards (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.SeasonalPassLastChancePanel$$MergeRewards
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel__MergeRewards
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel__MergeRewards_2ad1180
               (long param_1)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  
  if ((bRam000000000646e7c9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077ff0);
    bRam000000000646e7c9 = 1;
  }
  lVar3 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel__get_LiveEvent_2acfbf0
                    (param_1);
  puVar2 = PTR_DAT_06077ff0;
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar3 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__GetPremiumPassRewards_2aba144
                    (lVar3,0);
  plVar6 = (long *)(param_1 + 0x70);
  *plVar6 = lVar3;
  thunk_FUN_028d9024(plVar6,lVar3);
  lVar3 = *plVar6;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar2 = PTR_DAT_060810b0;
  if ((bRam000000000646eef6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060810b8,0);
    FUN_028c25b8(PTR_DAT_060810c0);
    FUN_028c25b8(PTR_DAT_060810c8);
    FUN_028c25b8(PTR_DAT_060810b0);
    bRam000000000646eef6 = 1;
  }
  lVar4 = *(long *)puVar2;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar2;
  }
  lVar7 = *(long *)(*(long *)(lVar4 + 0xb8) + 8);
  if (lVar7 == 0) {
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar2;
    }
    uVar8 = **(undefined8 **)(lVar4 + 0xb8);
    lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060810b8);
    System_Comparison_object____ctor_459da58(lVar7,uVar8,*(undefined8 *)PTR_DAT_060810c8,0);
    plVar6 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
    *plVar6 = lVar7;
    thunk_FUN_028d9024(plVar6,lVar7);
  }
  if (lVar3 != 0) {
    lVar4 = *(long *)PTR_DAT_060810c0;
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentNullException_4ec48fc(0x22);
    }
    iVar1 = *(int *)(lVar3 + 0x18);
    if (1 < iVar1) {
      uVar8 = *(undefined8 *)(lVar3 + 0x10);
      lVar5 = *(long *)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x1c8);
      if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
        lVar5 = FUN_028afd50();
      }
      if (*(int *)(lVar5 + 0xe0) == 0) {
        FUN_028c272c();
      }
      System_Collections_Generic_ArraySortHelper_object___Sort_3b8083c
                (uVar8,0,iVar1,lVar7,
                 *(undefined8 *)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x1c0));
    }
    *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

