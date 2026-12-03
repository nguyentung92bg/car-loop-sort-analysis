/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.OfferArea$$OnPurchaseCompleted
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea__OnPurchaseCompleted (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea_o* __this, System_String_o* id, bool isSucceeded, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.OfferArea$$OnPurchaseCompleted
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea__OnPurchaseCompleted
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea_o* __this,
   System_String_o* id, bool isSucceeded, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_OfferArea__OnPurchaseCompleted_2acf72c
               (long *param_1,undefined8 param_2,ulong param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  undefined8 uVar11;
  long *plVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  undefined1 auStack_50 [16];
  
  puVar1 = PTR_DAT_06070fe0;
                    /* catch() { ... } // from try @ 02bcf61c with catch @ 02bcf734
                       try { // try from 02bcf734 to 02ccf74b has its CatchHandler @ 02bcf508 */
                    /* try { // try from 02bcf74c to 02ccf74f has its CatchHandler @ 02bcf778 */
                    /* try { // try from 02bcf750 to 02ccf787 has its CatchHandler @ 02bcf508 */
  if ((bRam000000000646e7b8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072a88);
    FUN_028c25b8(PTR_DAT_0607ca70);
                    /* catch() { ... } // from try @ 02bcf74c with catch @ 02bcf778 */
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_06070fe8);
                    /* try { // try from 02bcf788 to 02ccf78f has its CatchHandler @ 02bcf7a4 */
                    /* try { // try from 02bcf790 to 02ccf79b has its CatchHandler @ 02bcf508 */
    FUN_028c25b8(PTR_DAT_060740c0);
    bRam000000000646e7b8 = 1;
  }
  puVar2 = PTR_DAT_06072a88;
                    /* try { // try from 02bcf79c to 02ccf7a3 has its CatchHandler @ 02bcf7a4 */
  lVar4 = *(long *)puVar1;
                    /* catch() { ... } // from try @ 02bcf720 with catch @ 02bcf7a4
                       catch() { ... } // from try @ 02bcf788 with catch @ 02bcf7a4
                       catch() { ... } // from try @ 02bcf79c with catch @ 02bcf7a4 */
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar1;
  }
  uVar11 = *(undefined8 *)(*(long *)(lVar4 + 0xb8) + 0x98);
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  if (param_1 != (long *)0x0) {
    System_Action_object__bool____ctor_37a24bc(uVar5,param_1,*(undefined8 *)(*param_1 + 0x290),0);
    lVar4 = System_Delegate__Remove_4ef969c(uVar11,uVar5,0);
    if (lVar4 == 0) {
      lVar6 = 0;
      plVar12 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x98);
      *plVar12 = 0;
    }
    else {
      uVar5 = *(undefined8 *)puVar2;
      lVar6 = thunk_FUN_0287a254(lVar4,uVar5);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(lVar4,uVar5);
      }
      plVar12 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x98);
      *plVar12 = lVar6;
      uVar5 = *(undefined8 *)puVar2;
      lVar6 = thunk_FUN_0287a254(lVar4,uVar5);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(lVar4,uVar5);
      }
    }
    thunk_FUN_028d9024(plVar12,lVar6);
    puVar1 = PTR_DAT_06070fe8;
    if ((param_3 & 1) == 0) {
      if ((**(long **)(*(long *)PTR_DAT_060740c0 + 0xb8) != 0) &&
         (lVar4 = *(long *)(**(long **)(*(long *)PTR_DAT_060740c0 + 0xb8) + 0x30), lVar4 != 0)) {
        if ((bRam000000000646debe & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06077920,0);
          FUN_028c25b8(PTR_DAT_06070fe8);
          bRam000000000646debe = 1;
        }
        lVar6 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                          (*(undefined8 *)puVar1);
        if (lVar6 != 0) {
          plVar12 = (long *)_GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                                      (lVar6,*(undefined8 *)PTR_DAT_06077920);
          _GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController__CheckPanelParent_29bd660
                    (lVar4,plVar12);
          if (plVar12 != (long *)0x0) {
            auVar14 = (**(code **)(*plVar12 + 0x1a8))(plVar12,0,*(undefined8 *)(*plVar12 + 0x1b0));
            puVar1 = PTR_DAT_06071028;
            if ((bRam000000000647c9d9 & 1) == 0) {
              FUN_028c25b8(PTR_DAT_0608e1a0,auVar14._8_8_,0);
              FUN_028c25b8(PTR_DAT_060cfd10);
              FUN_028c25b8(PTR_DAT_060cfd18);
              FUN_028c25b8(PTR_DAT_060cfd20);
              FUN_028c25b8(PTR_DAT_06071028);
              bRam000000000647c9d9 = 1;
            }
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c();
            }
            auStack_50 = auVar14;
            thunk_FUN_028d9024(auStack_50,0);
            uVar11 = auStack_50._8_8_;
            uVar5 = auStack_50._0_8_;
            if (cRam000000000646d649 == '\0') {
              FUN_028c25b8(PTR_DAT_06071028);
              cRam000000000646d649 = '\x01';
            }
            if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
              FUN_028c272c();
            }
            if (cRam000000000646d64a == '\0') {
              FUN_028c25b8(PTR_DAT_06071030);
              cRam000000000646d64a = '\x01';
            }
            puVar1 = PTR_DAT_06071030;
            if ((long *)uVar5 != (long *)0x0) {
              lVar4 = *(long *)uVar5;
              uVar9 = (ulong)*(ushort *)(lVar4 + 0x12e);
              if (uVar9 != 0) {
                piVar10 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_06071030) {
                    puVar7 = (undefined8 *)(lVar4 + (long)*piVar10 * 0x10 + 0x138);
                    goto LAB_056a113c;
                  }
                  uVar9 = uVar9 - 1;
                  piVar10 = piVar10 + 4;
                } while (uVar9 != 0);
              }
              puVar7 = (undefined8 *)FUN_028afe54(uVar5,*(long *)PTR_DAT_06071030,0);
LAB_056a113c:
              iVar3 = (*(code *)*puVar7)(uVar5,uVar11 & 0xffffffff,puVar7[1]);
              puVar2 = PTR_DAT_060cfd20;
              if (iVar3 == 0) {
                lVar4 = *(long *)PTR_DAT_060cfd20;
                if (*(int *)(lVar4 + 0xe0) == 0) {
                  FUN_028c272c();
                  lVar4 = *(long *)puVar2;
                }
                lVar6 = *(long *)(*(long *)(lVar4 + 0xb8) + 8);
                if (lVar6 == 0) {
                  if (*(int *)(lVar4 + 0xe0) == 0) {
                    FUN_028c272c();
                    lVar4 = *(long *)puVar2;
                  }
                  uVar13 = **(undefined8 **)(lVar4 + 0xb8);
                  lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608e1a0);
                  System_Action_object____ctor_3688f8c
                            (lVar6,uVar13,*(undefined8 *)PTR_DAT_060cfd18,0);
                  plVar12 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
                  *plVar12 = lVar6;
                  thunk_FUN_028d9024(plVar12,lVar6);
                }
                uVar13 = Cysharp_Threading_Tasks_Internal_StateTuple__Create_UniTask_Awaiter__3219318
                                   (uVar5,uVar11,*(undefined8 *)PTR_DAT_060cfd10);
                if (cRam0000000006473a1b == '\0') {
                  FUN_028c25b8(PTR_DAT_06071030);
                  cRam0000000006473a1b = '\x01';
                }
                lVar8 = *(long *)uVar5;
                lVar4 = *(long *)puVar1;
                uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
                if (uVar9 != 0) {
                  piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar10 + -2) == lVar4) {
                      puVar7 = (undefined8 *)(lVar8 + (long)(*piVar10 + 1) * 0x10 + 0x138);
                      goto LAB_056a12ec;
                    }
                    uVar9 = uVar9 - 1;
                    piVar10 = piVar10 + 4;
                  } while (uVar9 != 0);
                }
                puVar7 = (undefined8 *)FUN_028afe54(uVar5,lVar4,1);
LAB_056a12ec:
                (*(code *)*puVar7)(uVar5,lVar6,uVar13,uVar11 & 0xffffffff,puVar7[1]);
                return;
              }
            }
            if (cRam000000000646d64b == '\0') {
              FUN_028c25b8(PTR_DAT_06071030);
              cRam000000000646d64b = '\x01';
            }
            if ((long *)uVar5 != (long *)0x0) {
              lVar6 = *(long *)uVar5;
              lVar4 = *(long *)puVar1;
              uVar9 = (ulong)*(ushort *)(lVar6 + 0x12e);
              if (uVar9 != 0) {
                piVar10 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar10 + -2) == lVar4) {
                    puVar7 = (undefined8 *)(lVar6 + (long)(*piVar10 + 2) * 0x10 + 0x138);
                    goto LAB_056a12c8;
                  }
                  uVar9 = uVar9 - 1;
                  piVar10 = piVar10 + 4;
                } while (uVar9 != 0);
              }
              puVar7 = (undefined8 *)FUN_028afe54(uVar5,lVar4,2);
LAB_056a12c8:
              (*(code *)*puVar7)(uVar5,uVar11 & 0xffffffff,puVar7[1]);
            }
            return;
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
    else {
      lVar4 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                        (*(undefined8 *)PTR_DAT_06070fe8);
      if ((lVar4 != 0) &&
         (plVar12 = (long *)_GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                                      (lVar4,*(undefined8 *)PTR_DAT_0607ca70),
         plVar12 != (long *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x02bcf898. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar12 + 0x1b8))(plVar12,0,0,*(undefined8 *)(*plVar12 + 0x1c0));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

