/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.SeasonalPassPremiumOfferPanel$$OnPurchaseCompleted
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassPremiumOfferPanel__OnPurchaseCompleted (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassPremiumOfferPanel_o* __this, System_String_o* id, bool isSucceeded, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.SeasonalPassPremiumOfferPanel$$OnPurchaseCompleted
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassPremiumOfferPanel__OnPurchaseCompleted
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassPremiumOfferPanel_o*
   __this, System_String_o* id, bool isSucceeded, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassPremiumOfferPanel__OnPurchaseCompleted_2ad24c0
               (long *param_1,undefined8 param_2,ulong param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  undefined8 uVar12;
  long *plVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  undefined1 auStack_50 [16];
  
  puVar1 = PTR_DAT_06070fe0;
  if ((bRam000000000646e7d7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072a88);
    FUN_028c25b8(PTR_DAT_0607cf50);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_060740c0);
    bRam000000000646e7d7 = 1;
  }
  puVar3 = PTR_DAT_0607cf50;
  puVar2 = PTR_DAT_06072a88;
  lVar5 = *(long *)puVar1;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar1;
  }
  uVar12 = *(undefined8 *)(*(long *)(lVar5 + 0xb8) + 0x98);
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Action_object__bool____ctor_37a24bc(uVar6,param_1,*(undefined8 *)puVar3,0);
  lVar5 = System_Delegate__Remove_4ef969c(uVar12,uVar6,0);
  if (lVar5 == 0) {
    lVar7 = 0;
    plVar13 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x98);
    *plVar13 = 0;
  }
  else {
    uVar6 = *(undefined8 *)puVar2;
    lVar7 = thunk_FUN_0287a254(lVar5,uVar6);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar5,uVar6);
    }
    plVar13 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x98);
    *plVar13 = lVar7;
    uVar6 = *(undefined8 *)puVar2;
    lVar7 = thunk_FUN_0287a254(lVar5,uVar6);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar5,uVar6);
    }
  }
  thunk_FUN_028d9024(plVar13,lVar7);
  puVar1 = PTR_DAT_06070fe8;
  if ((param_3 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x02bd25fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x1b8))(param_1,0,0,*(undefined8 *)(*param_1 + 0x1c0));
    return;
  }
  if ((**(long **)(*(long *)PTR_DAT_060740c0 + 0xb8) == 0) ||
     (lVar5 = *(long *)(**(long **)(*(long *)PTR_DAT_060740c0 + 0xb8) + 0x30), lVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646debe & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077920,0);
    FUN_028c25b8(PTR_DAT_06070fe8);
    bRam000000000646debe = 1;
  }
  lVar7 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
  if (lVar7 != 0) {
    plVar13 = (long *)_GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                                (lVar7,*(undefined8 *)PTR_DAT_06077920);
    _GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController__CheckPanelParent_29bd660
              (lVar5,plVar13);
    if (plVar13 != (long *)0x0) {
      auVar15 = (**(code **)(*plVar13 + 0x1a8))(plVar13,0,*(undefined8 *)(*plVar13 + 0x1b0));
      puVar1 = PTR_DAT_06071028;
      if ((bRam000000000647c9d9 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0608e1a0,auVar15._8_8_,0);
        FUN_028c25b8(PTR_DAT_060cfd10);
        FUN_028c25b8(PTR_DAT_060cfd18);
        FUN_028c25b8(PTR_DAT_060cfd20);
        FUN_028c25b8(PTR_DAT_06071028);
        bRam000000000647c9d9 = 1;
      }
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      auStack_50 = auVar15;
      thunk_FUN_028d9024(auStack_50,0);
      uVar12 = auStack_50._8_8_;
      uVar6 = auStack_50._0_8_;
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
      if ((long *)uVar6 != (long *)0x0) {
        lVar5 = *(long *)uVar6;
        uVar10 = (ulong)*(ushort *)(lVar5 + 0x12e);
        if (uVar10 != 0) {
          piVar11 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_06071030) {
              puVar8 = (undefined8 *)(lVar5 + (long)*piVar11 * 0x10 + 0x138);
              goto LAB_056a113c;
            }
            uVar10 = uVar10 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar10 != 0);
        }
        puVar8 = (undefined8 *)FUN_028afe54(uVar6,*(long *)PTR_DAT_06071030,0);
LAB_056a113c:
        iVar4 = (*(code *)*puVar8)(uVar6,uVar12 & 0xffffffff,puVar8[1]);
        puVar2 = PTR_DAT_060cfd20;
        if (iVar4 == 0) {
          lVar5 = *(long *)PTR_DAT_060cfd20;
          if (*(int *)(lVar5 + 0xe0) == 0) {
            FUN_028c272c();
            lVar5 = *(long *)puVar2;
          }
          lVar7 = *(long *)(*(long *)(lVar5 + 0xb8) + 8);
          if (lVar7 == 0) {
            if (*(int *)(lVar5 + 0xe0) == 0) {
              FUN_028c272c();
              lVar5 = *(long *)puVar2;
            }
            uVar14 = **(undefined8 **)(lVar5 + 0xb8);
            lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608e1a0);
            System_Action_object____ctor_3688f8c(lVar7,uVar14,*(undefined8 *)PTR_DAT_060cfd18,0);
            plVar13 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
            *plVar13 = lVar7;
            thunk_FUN_028d9024(plVar13,lVar7);
          }
          uVar14 = Cysharp_Threading_Tasks_Internal_StateTuple__Create_UniTask_Awaiter__3219318
                             (uVar6,uVar12,*(undefined8 *)PTR_DAT_060cfd10);
          if (cRam0000000006473a1b == '\0') {
            FUN_028c25b8(PTR_DAT_06071030);
            cRam0000000006473a1b = '\x01';
          }
          lVar9 = *(long *)uVar6;
          lVar5 = *(long *)puVar1;
          uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
          if (uVar10 != 0) {
            piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
            do {
              if (*(long *)(piVar11 + -2) == lVar5) {
                puVar8 = (undefined8 *)(lVar9 + (long)(*piVar11 + 1) * 0x10 + 0x138);
                goto LAB_056a12ec;
              }
              uVar10 = uVar10 - 1;
              piVar11 = piVar11 + 4;
            } while (uVar10 != 0);
          }
          puVar8 = (undefined8 *)FUN_028afe54(uVar6,lVar5,1);
LAB_056a12ec:
          (*(code *)*puVar8)(uVar6,lVar7,uVar14,uVar12 & 0xffffffff,puVar8[1]);
          return;
        }
      }
      if (cRam000000000646d64b == '\0') {
        FUN_028c25b8(PTR_DAT_06071030);
        cRam000000000646d64b = '\x01';
      }
      if ((long *)uVar6 != (long *)0x0) {
        lVar7 = *(long *)uVar6;
        lVar5 = *(long *)puVar1;
        uVar10 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar10 != 0) {
          piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == lVar5) {
              puVar8 = (undefined8 *)(lVar7 + (long)(*piVar11 + 2) * 0x10 + 0x138);
              goto LAB_056a12c8;
            }
            uVar10 = uVar10 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar10 != 0);
        }
        puVar8 = (undefined8 *)FUN_028afe54(uVar6,lVar5,2);
LAB_056a12c8:
        (*(code *)*puVar8)(uVar6,uVar12 & 0xffffffff,puVar8[1]);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

