/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.ScrollableSetsPanel$$OnScrollFinished
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__OnScrollFinished (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.ScrollableSetsPanel$$OnScrollFinished
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__OnScrollFinished
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel_o* __this,
   const MethodInfo* method); */

ulong _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__OnScrollFinished_2b4d13c
                (long param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  float fVar12;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  if ((bRam000000000646ebf1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607f400);
    bRam000000000646ebf1 = 1;
  }
  puVar1 = PTR_DAT_0607f400;
  if (*(long *)(param_1 + 0x70) == 0) goto LAB_02c4d338;
  fVar7 = (float)System_Lazy_float___get_Value_34b66bc
                           (*(long *)(param_1 + 0x70),*(undefined8 *)PTR_DAT_0607f400);
  iVar2 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__get_MiddleIndex_2b4c620
                    (param_1);
  iVar2 = -iVar2;
  iVar3 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__get_MiddleIndex_2b4c620
                    (param_1);
  if (iVar3 < iVar2) {
    fVar8 = 0.0;
LAB_02c4d1b8:
    lVar6 = *(long *)(param_1 + 0x88);
  }
  else {
    iVar3 = 0;
    fVar10 = 0.0;
    do {
      if (*(long *)(param_1 + 0x70) == 0) goto LAB_02c4d338;
      fVar8 = (float)System_Lazy_float___get_Value_34b66bc
                               (*(long *)(param_1 + 0x70),*(undefined8 *)puVar1);
      if (*(long *)(param_1 + 0x90) == 0) goto LAB_02c4d338;
      fVar12 = *(float *)(param_1 + 0x78);
      fVar9 = (float)UnityEngine_RectTransform__get_anchoredPosition_5872d80
                               (*(long *)(param_1 + 0x90),0);
      fVar8 = ABS((fVar8 * (float)iVar2 - fVar12) + fVar9);
      if (fVar8 < fVar7) {
        if (*(long *)(param_1 + 0x70) == 0) goto LAB_02c4d338;
        iVar4 = 4;
        if (iVar2 < 1) {
          iVar4 = 8;
        }
        iVar3 = 0;
        if (iVar2 != 0) {
          iVar3 = iVar4;
        }
        fVar10 = (float)System_Lazy_float___get_Value_34b66bc
                                  (*(long *)(param_1 + 0x70),*(undefined8 *)puVar1);
        fVar10 = fVar8 / fVar10;
        fVar7 = fVar8;
      }
      iVar2 = iVar2 + 1;
      iVar4 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_ScrollableSetsPanel__get_MiddleIndex_2b4c620
                        (param_1);
    } while (iVar2 <= iVar4);
    if ((fVar10 <= _UNK_012b59e4) || (iVar3 != 0)) goto LAB_02c4d1b8;
    lVar6 = *(long *)(param_1 + 0x88);
    if (lVar6 == 0) goto LAB_02c4d338;
  }
  if (cRam000000000646d32b == '\0') {
    FUN_028c25b8(PTR_DAT_0606f2f8);
    cRam000000000646d32b = '\x01';
  }
  if (lVar6 != 0) {
    *(undefined8 *)(lVar6 + 0xb8) = **(undefined8 **)(*(long *)PTR_DAT_0606f2f8 + 0xb8);
    if (*(long *)(param_1 + 0x70) != 0) {
      uVar11 = System_Lazy_float___get_Value_34b66bc
                         (*(long *)(param_1 + 0x70),*(undefined8 *)puVar1);
      uVar5 = SRF_SRFFloatExtensions__Approx_513c42c(fVar8,uVar11,0);
      puVar1 = PTR_DAT_0607f408;
      if ((uVar5 & 1) != 0) {
        return uVar5;
      }
      if ((bRam000000000646ebf2 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0607f408);
        bRam000000000646ebf2 = 1;
      }
      uStack_58 = 0;
      uStack_60 = 0;
      thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
      thunk_FUN_028d9024(&stack0xffffffffffffffb0,param_1);
      uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
      Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_ScrollableSetsPanel__ChangeInnerPanelWithSwipe_d__53__30e68cc
                ((ulong)&uStack_60 | 8,&uStack_60,*(undefined8 *)puVar1);
      return 0;
    }
  }
LAB_02c4d338:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

