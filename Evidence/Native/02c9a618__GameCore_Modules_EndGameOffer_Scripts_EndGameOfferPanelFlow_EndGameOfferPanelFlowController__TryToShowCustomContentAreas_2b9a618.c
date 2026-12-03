/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.EndGameOfferPanelFlow.EndGameOfferPanelFlowController$$TryToShowCustomContentAreas
void _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferPanelFlow_EndGameOfferPanelFlowController__TryToShowCustomContentAreas (_GameCore_Modules_EndGameOffer_Scripts_EndGameOfferPanelFlow_EndGameOfferPanelFlowController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02c9a9cc) */
/* IL2CPP:
   _GameCore.Modules.EndGameOffer.Scripts.EndGameOfferPanelFlow.EndGameOfferPanelFlowController$$TryToShowCustomContentAreas
   void 
   _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferPanelFlow_EndGameOfferPanelFlowController__TryToShowCustomContentAreas
   (_GameCore_Modules_EndGameOffer_Scripts_EndGameOfferPanelFlow_EndGameOfferPanelFlowController_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferPanelFlow_EndGameOfferPanelFlowController__TryToShowCustomContentAreas_2b9a618
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  long *plVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  int *piVar14;
  long *plVar15;
  undefined1 auStack_80 [32];
  
  if ((bRam000000000646eeaa & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080cd8);
    FUN_028c25b8(PTR_DAT_06080cd0);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_06072488);
    FUN_028c25b8(PTR_DAT_06080cf8);
    FUN_028c25b8(PTR_DAT_06080d00);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_06080d08);
    FUN_028c25b8(PTR_DAT_06080d10);
    bRam000000000646eeaa = 1;
  }
  plVar8 = (long *)_GameCore_Modules_EndGameOffer_Scripts_EndGameOfferPanelFlow_EndGameOfferPanelFlowController__GetCustomContentAreasEndGameOfferPanel_2b9acb4
                             ();
  if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar11 = *plVar8;
  uVar13 = (ulong)*(ushort *)(lVar11 + 0x12e);
  if (uVar13 != 0) {
    piVar14 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
    do {
      if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_06080cf8) {
        puVar9 = (undefined8 *)(lVar11 + (long)*piVar14 * 0x10 + 0x138);
        goto LAB_02c9a724;
      }
      uVar13 = uVar13 - 1;
      piVar14 = piVar14 + 4;
    } while (uVar13 != 0);
  }
  puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_06080cf8,0);
LAB_02c9a724:
  plVar8 = (long *)(*(code *)*puVar9)(plVar8,puVar9[1]);
  puVar6 = PTR_DAT_06080d08;
  puVar5 = PTR_DAT_06080cd8;
  puVar4 = PTR_DAT_06080cd0;
  puVar3 = PTR_DAT_06072488;
  puVar2 = PTR_DAT_060713f0;
  puVar1 = PTR_DAT_0606e130;
  if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  do {
    lVar11 = *plVar8;
    uVar13 = (ulong)*(ushort *)(lVar11 + 0x12e);
    if (uVar13 != 0) {
      piVar14 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
      do {
        if (*(long *)(piVar14 + -2) == *(long *)puVar1) {
          puVar9 = (undefined8 *)(lVar11 + (long)*piVar14 * 0x10 + 0x138);
          goto LAB_02c9a7b4;
        }
        uVar13 = uVar13 - 1;
        piVar14 = piVar14 + 4;
      } while (uVar13 != 0);
    }
    puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)puVar1,0);
LAB_02c9a7b4:
    uVar13 = (*(code *)*puVar9)(plVar8,puVar9[1]);
    if ((uVar13 & 1) == 0) {
      if (plVar8 == (long *)0x0) {
        return;
      }
      lVar11 = *plVar8;
      uVar13 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar13 == 0) goto LAB_02c9a970;
      piVar14 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
      break;
    }
    lVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06080d10);
    System_Object___ctor_4ef61b4(lVar11,0);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    *(undefined8 *)(lVar11 + 0x18) = param_1;
    thunk_FUN_028d9024((undefined8 *)(lVar11 + 0x18),param_1);
    lVar12 = *plVar8;
                    /* try { // try from 02c9a7f8 to 02d9a85b has its CatchHandler @ 02c9a7f8
                       catch() { ... } // from try @ 02c9a7f8 with catch @ 02c9a7f8
                       catch() { ... } // from try @ 02c9aa5c with catch @ 02c9a7f8
                       catch() { ... } // from try @ 02c9ab44 with catch @ 02c9a7f8
                       catch() { ... } // from try @ 02c9ab9c with catch @ 02c9a7f8
                       catch() { ... } // from try @ 02c9ac80 with catch @ 02c9a7f8 */
    uVar13 = (ulong)*(ushort *)(lVar12 + 0x12e);
    if (uVar13 != 0) {
      piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      do {
        if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_06080d00) {
          puVar9 = (undefined8 *)(lVar12 + (long)*piVar14 * 0x10 + 0x138);
          goto LAB_02c9a848;
        }
        uVar13 = uVar13 - 1;
        piVar14 = piVar14 + 4;
      } while (uVar13 != 0);
    }
    puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_06080d00,0);
LAB_02c9a848:
    uVar10 = (*(code *)*puVar9)(plVar8,puVar9[1]);
                    /* try { // try from 02c9a85c to 02d9a863 has its CatchHandler @ 02c9ab68 */
    puVar9 = (undefined8 *)(lVar11 + 0x10);
    *puVar9 = uVar10;
    thunk_FUN_028d9024(puVar9);
                    /* try { // try from 02c9a868 to 02d9a86b has its CatchHandler @ 02c9ab5c */
    plVar15 = (long *)*puVar9;
    if (plVar15 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar12 = *plVar15;
    uVar13 = (ulong)*(ushort *)(lVar12 + 0x12e);
    if (uVar13 != 0) {
                    /* try { // try from 02c9a884 to 02d9a88b has its CatchHandler @ 02c9ab58 */
      piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      do {
        if (*(long *)(piVar14 + -2) == *(long *)puVar3) {
          puVar9 = (undefined8 *)(lVar12 + (long)(*piVar14 + 2) * 0x10 + 0x138);
          goto LAB_02c9a8c0;
        }
        uVar13 = uVar13 - 1;
        piVar14 = piVar14 + 4;
                    /* try { // try from 02c9a89c to 02d9a8b3 has its CatchHandler @ 02c9ab54 */
      } while (uVar13 != 0);
    }
    puVar9 = (undefined8 *)FUN_028afe54(plVar15,*(long *)puVar3,2);
LAB_02c9a8c0:
    uVar7 = (*(code *)*puVar9)(plVar15,puVar9[1]);
                    /* try { // try from 02c9a8d0 to 02d9a8d3 has its CatchHandler @ 02c9ab4c */
    uVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                    /* try { // try from 02c9a8d8 to 02d9a8e3 has its CatchHandler @ 02c9ab50 */
    System_Func_UniTask____ctor_4a5557c(uVar10,lVar11,*(undefined8 *)puVar6,0);
                    /* try { // try from 02c9a8f8 to 02d9a9c3 has its CatchHandler @ 02c9ab6c */
    _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___CreateCommandTemplate_4510764
              (auStack_80,param_1,uVar7,0,uVar10,0,0,*(undefined8 *)puVar4);
    _GameCore_Scripts_Flows_CommandFlowController_object__Int32Enum___AddToQueue_45101e4
              (param_1,auStack_80,*(undefined8 *)puVar5);
  } while( true );
  while( true ) {
    uVar13 = uVar13 - 1;
    piVar14 = piVar14 + 4;
    if (uVar13 == 0) break;
    if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_0606da20) {
      puVar9 = (undefined8 *)(lVar11 + (long)*piVar14 * 0x10 + 0x138);
      goto LAB_02c9a98c;
    }
  }
LAB_02c9a970:
  puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_0606da20,0);
LAB_02c9a98c:
  (*(code *)*puVar9)(plVar8,puVar9[1]);
  return;
}

