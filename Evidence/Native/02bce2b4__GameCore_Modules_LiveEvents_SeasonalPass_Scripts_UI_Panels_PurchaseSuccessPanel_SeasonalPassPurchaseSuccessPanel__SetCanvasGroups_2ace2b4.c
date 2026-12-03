/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.PurchaseSuccessPanel.SeasonalPassPurchaseSuccessPanel$$SetCanvasGroups
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_PurchaseSuccessPanel_SeasonalPassPurchaseSuccessPanel__SetCanvasGroups (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_PurchaseSuccessPanel_SeasonalPassPurchaseSuccessPanel_o* __this, _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_PurchaseSuccessPanel_PurchaseContent_o* content, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.PurchaseSuccessPanel.SeasonalPassPurchaseSuccessPanel$$SetCanvasGroups
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_PurchaseSuccessPanel_SeasonalPassPurchaseSuccessPanel__SetCanvasGroups
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_PurchaseSuccessPanel_SeasonalPassPurchaseSuccessPanel_o*
   __this,
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_PurchaseSuccessPanel_PurchaseContent_o*
   content, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_PurchaseSuccessPanel_SeasonalPassPurchaseSuccessPanel__SetCanvasGroups_2ace2b4
               (long param_1,long param_2)

{
  ulong *puVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  
  if ((bRam000000000646e7ae & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ce60);
    bRam000000000646e7ae = 1;
  }
  if ((param_2 != 0) && (*(long *)(param_2 + 0x38) != 0)) {
    lVar5 = FUN_028c269c(*(undefined8 *)PTR_DAT_0607ce60,
                         *(int *)(*(long *)(param_2 + 0x38) + 0x18) + 1);
    plVar8 = (long *)(param_1 + 0x50);
    *plVar8 = lVar5;
    thunk_FUN_028d9024(plVar8,lVar5);
    lVar5 = *(long *)(param_2 + 0x38);
    if (lVar5 != 0) {
      uVar9 = 0;
      lVar10 = 0x20;
      do {
        uVar2 = *(uint *)(lVar5 + 0x18);
        lVar7 = *plVar8;
        if ((long)(int)uVar2 <= (long)uVar9) {
          if (lVar7 != 0) {
            if (uVar2 < *(uint *)(lVar7 + 0x18)) {
              puVar6 = (undefined8 *)(lVar7 + ((long)((ulong)uVar2 << 0x20) >> 0x1c) + 0x20);
              *puVar6 = *(undefined8 *)(param_1 + 0x60);
              if (iRam0000000006698fc8 != 0) {
                puVar1 = (ulong *)(((ulong)puVar6 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
                do {
                  cVar3 = '\x01';
                  bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
                  if (bVar4) {
                    *puVar1 = *puVar1 | 1L << ((ulong)puVar6 >> 0xc & 0x3f);
                    cVar3 = ExclusiveMonitorsStatus();
                  }
                } while (cVar3 != '\0');
              }
              return;
            }
LAB_02bce3b4:
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          break;
        }
        if (lVar7 == 0) break;
        if ((uVar2 <= uVar9) || (*(uint *)(lVar7 + 0x18) <= uVar9)) goto LAB_02bce3b4;
        *(undefined8 *)(lVar7 + lVar10) = *(undefined8 *)(lVar5 + uVar9 * 8 + 0x20);
                    /* try { // try from 02bce368 to 02cce3cb has its CatchHandler @ 02bcec88 */
        thunk_FUN_028d9024();
        lVar5 = *(long *)(param_2 + 0x38);
        uVar9 = uVar9 + 1;
        lVar10 = lVar10 + 0x10;
      } while (lVar5 != 0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

