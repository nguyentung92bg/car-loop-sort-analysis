/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.SeasonalPassLastChancePanel$$StopListeningPurchase
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel__StopListeningPurchase (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.OfferPanel.SeasonalPassLastChancePanel$$StopListeningPurchase
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel__StopListeningPurchase
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_OfferPanel_SeasonalPassLastChancePanel__StopListeningPurchase_2acfd1c
               (undefined8 param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  long *plVar11;
  
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bcfb94 with catch @ 02bcfd1c
                        */
  puVar4 = PTR_DAT_06070fe0;
                    /* try { // try from 02bcfd34 to 02ccfd37 has its CatchHandler @ 02bcfd4c */
  if ((bRam000000000646e7c0 & 1) == 0) {
                    /* catch() { ... } // from try @ 02bcfd34 with catch @ 02bcfd4c */
    FUN_028c25b8(PTR_DAT_06072a48);
    FUN_028c25b8(PTR_DAT_06072a88);
    FUN_028c25b8(PTR_DAT_0607ceb8);
    FUN_028c25b8(PTR_DAT_0607cec0);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646e7c0 = 1;
  }
  puVar6 = PTR_DAT_0607ceb8;
  puVar5 = PTR_DAT_06072a48;
  lVar7 = *(long *)puVar4;
                    /* try { // try from 02bcfd8c to 02ccfdb3 has its CatchHandler @ 02bcfdc8 */
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar4;
  }
                    /* try { // try from 02bcfdb4 to 02ccfdbf has its CatchHandler @ 02bcf9bc */
  uVar10 = *(undefined8 *)(*(long *)(lVar7 + 0xb8) + 0xd8);
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
                    /* try { // try from 02bcfdc0 to 02ccfdc7 has its CatchHandler @ 02bcfdc8 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02bcfd8c with catch @ 02bcfdc8
                       catch(type#2 @ 00000000) { ... } // from try @ 02bcfdc0 with catch @ 02bcfdc8
                        */
  System_Action_Int32Enum____ctor_3688300(uVar8,param_1,*(undefined8 *)puVar6,0);
  lVar7 = System_Delegate__Remove_4ef969c(uVar10,uVar8,0);
  if (lVar7 == 0) {
    lVar9 = 0;
    plVar11 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0xd8);
    *plVar11 = 0;
  }
  else {
    uVar8 = *(undefined8 *)puVar5;
    lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
    if (lVar9 == 0) goto LAB_02bcff0c;
    plVar11 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0xd8);
    *plVar11 = lVar9;
    uVar8 = *(undefined8 *)puVar5;
    lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar7,uVar8);
    }
  }
  puVar6 = PTR_DAT_0607cec0;
  puVar5 = PTR_DAT_06072a88;
  thunk_FUN_028d9024(plVar11,lVar9);
  uVar10 = *(undefined8 *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x98);
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Action_object__bool____ctor_37a24bc(uVar8,param_1,*(undefined8 *)puVar6,0);
  lVar7 = System_Delegate__Remove_4ef969c(uVar10,uVar8,0);
  if (lVar7 == 0) {
                    /* try { // try from 02bcfec0 to 02cd0273 has its CatchHandler @ 02bcfec0
                       catch() { ... } // from try @ 02bcfec0 with catch @ 02bcfec0
                       catch() { ... } // from try @ 02bd0294 with catch @ 02bcfec0
                       catch() { ... } // from try @ 02bd0370 with catch @ 02bcfec0
                       catch() { ... } // from try @ 02bd0424 with catch @ 02bcfec0 */
    plVar11 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x98);
    *plVar11 = 0;
  }
  else {
    uVar8 = *(undefined8 *)puVar5;
    lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar7,uVar8);
    }
    plVar11 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x98);
    *plVar11 = lVar9;
    uVar8 = *(undefined8 *)puVar5;
    lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
    if (lVar9 == 0) {
LAB_02bcff0c:
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar7,uVar8);
    }
  }
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)plVar11 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)plVar11 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

