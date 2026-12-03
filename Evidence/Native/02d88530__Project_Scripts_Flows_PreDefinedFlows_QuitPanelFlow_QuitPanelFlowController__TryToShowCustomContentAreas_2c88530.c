/* IL2CPP: _Project.Scripts.Flows.PreDefinedFlows.QuitPanelFlow.QuitPanelFlowController$$TryToShowCustomContentAreas
void _Project_Scripts_Flows_PreDefinedFlows_QuitPanelFlow_QuitPanelFlowController__TryToShowCustomContentAreas (_Project_Scripts_Flows_PreDefinedFlows_QuitPanelFlow_QuitPanelFlowController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02d888e4) */
/* IL2CPP:
   _Project.Scripts.Flows.PreDefinedFlows.QuitPanelFlow.QuitPanelFlowController$$TryToShowCustomContentAreas
   void 
   _Project_Scripts_Flows_PreDefinedFlows_QuitPanelFlow_QuitPanelFlowController__TryToShowCustomContentAreas
   (_Project_Scripts_Flows_PreDefinedFlows_QuitPanelFlow_QuitPanelFlowController_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Flows_PreDefinedFlows_QuitPanelFlow_QuitPanelFlowController__TryToShowCustomContentAreas_2c88530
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
  
  if ((bRam000000000646f704 & 1) == 0) {
                    /* try { // try from 02d8855c to 02e885e3 has its CatchHandler @ 02d887e8 */
    FUN_028c25b8(PTR_DAT_06086f80);
    FUN_028c25b8(PTR_DAT_06086f78);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_06086f88);
    FUN_028c25b8(PTR_DAT_06086f90);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_0607bac0);
    FUN_028c25b8(PTR_DAT_06086f98);
    FUN_028c25b8(PTR_DAT_06086fa0);
    bRam000000000646f704 = 1;
  }
  plVar8 = (long *)_Project_Scripts_Flows_PreDefinedFlows_QuitPanelFlow_QuitPanelFlowController__GetCustomContentAreasInQuitPanel_2c88cd8
                             ();
  if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar11 = *plVar8;
  uVar13 = (ulong)*(ushort *)(lVar11 + 0x12e);
                    /* try { // try from 02d885f8 to 02e885fb has its CatchHandler @ 02d887b4 */
  if (uVar13 != 0) {
                    /* try { // try from 02d88604 to 02e88627 has its CatchHandler @ 02d887b8 */
    piVar14 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
    do {
      if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_06086f88) {
        puVar9 = (undefined8 *)(lVar11 + (long)*piVar14 * 0x10 + 0x138);
        goto LAB_02d8863c;
      }
      uVar13 = uVar13 - 1;
      piVar14 = piVar14 + 4;
    } while (uVar13 != 0);
  }
  puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_06086f88,0);
LAB_02d8863c:
                    /* try { // try from 02d88644 to 02e88647 has its CatchHandler @ 02d887a8 */
  plVar8 = (long *)(*(code *)*puVar9)(plVar8,puVar9[1]);
  puVar6 = PTR_DAT_06086f98;
  puVar5 = PTR_DAT_06086f80;
  puVar4 = PTR_DAT_06086f78;
  puVar3 = PTR_DAT_0607bac0;
  puVar2 = PTR_DAT_060713f0;
  puVar1 = PTR_DAT_0606e130;
                    /* try { // try from 02d8864c to 02e88657 has its CatchHandler @ 02d887a0 */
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
          goto LAB_02d886cc;
        }
        uVar13 = uVar13 - 1;
        piVar14 = piVar14 + 4;
      } while (uVar13 != 0);
    }
    puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)puVar1,0);
LAB_02d886cc:
    uVar13 = (*(code *)*puVar9)(plVar8,puVar9[1]);
    if ((uVar13 & 1) == 0) {
      if (plVar8 == (long *)0x0) {
        return;
      }
      lVar11 = *plVar8;
      uVar13 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar13 == 0) goto LAB_02d88888;
      piVar14 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
      break;
    }
    lVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06086fa0);
    System_Object___ctor_4ef61b4(lVar11,0);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    *(undefined8 *)(lVar11 + 0x18) = param_1;
    thunk_FUN_028d9024((undefined8 *)(lVar11 + 0x18),param_1);
    lVar12 = *plVar8;
    uVar13 = (ulong)*(ushort *)(lVar12 + 0x12e);
    if (uVar13 != 0) {
                    /* try { // try from 02d88724 to 02e88727 has its CatchHandler @ 02d887e4 */
                    /* try { // try from 02d88728 to 02e8872b has its CatchHandler @ 02d887d8 */
      piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      do {
                    /* try { // try from 02d8872c to 02e8872f has its CatchHandler @ 02d887cc */
                    /* try { // try from 02d88730 to 02e88733 has its CatchHandler @ 02d887d0 */
                    /* try { // try from 02d88734 to 02e88737 has its CatchHandler @ 02d887c8 */
        if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_06086f90) {
                    /* try { // try from 02d88754 to 02e88757 has its CatchHandler @ 02d887ac */
                    /* try { // try from 02d88758 to 02e8875b has its CatchHandler @ 02d8878c */
                    /* try { // try from 02d8875c to 02e8875f has its CatchHandler @ 02d88784 */
          puVar9 = (undefined8 *)(lVar12 + (long)*piVar14 * 0x10 + 0x138);
          goto LAB_02d88760;
        }
                    /* try { // try from 02d88738 to 02e8873b has its CatchHandler @ 02d887c4 */
        uVar13 = uVar13 - 1;
                    /* try { // try from 02d8873c to 02e8873f has its CatchHandler @ 02d887bc */
        piVar14 = piVar14 + 4;
                    /* try { // try from 02d88740 to 02e88743 has its CatchHandler @ 02d887c0 */
      } while (uVar13 != 0);
    }
                    /* try { // try from 02d88744 to 02e88747 has its CatchHandler @ 02d887b8 */
                    /* try { // try from 02d88748 to 02e8874b has its CatchHandler @ 02d887a4 */
                    /* try { // try from 02d8874c to 02e8874f has its CatchHandler @ 02d8879c */
    puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_06086f90,0);
                    /* try { // try from 02d88750 to 02e88753 has its CatchHandler @ 02d887b0 */
LAB_02d88760:
                    /* try { // try from 02d88760 to 02e88763 has its CatchHandler @ 02d88798 */
                    /* try { // try from 02d88764 to 02e88767 has its CatchHandler @ 02d88794 */
                    /* try { // try from 02d88768 to 02e8876b has its CatchHandler @ 02d88790 */
    uVar10 = (*(code *)*puVar9)(plVar8,puVar9[1]);
                    /* catch() { ... } // from try @ 02d88514 with catch @ 02d8876c
                       try { // try from 02d8876c to 02e887ff has its CatchHandler @ 02d88178 */
                    /* catch() { ... } // from try @ 02d884fc with catch @ 02d88770 */
                    /* catch() { ... } // from try @ 02d884e0 with catch @ 02d88774 */
    puVar9 = (undefined8 *)(lVar11 + 0x10);
    *puVar9 = uVar10;
                    /* catch() { ... } // from try @ 02d88490 with catch @ 02d88778 */
                    /* catch() { ... } // from try @ 02d884b8 with catch @ 02d8877c */
    thunk_FUN_028d9024(puVar9);
                    /* catch() { ... } // from try @ 02d8844c with catch @ 02d88780 */
    plVar15 = (long *)*puVar9;
                    /* catch() { ... } // from try @ 02d8840c with catch @ 02d88784
                       catch() { ... } // from try @ 02d8875c with catch @ 02d88784 */
    if (plVar15 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* catch() { ... } // from try @ 02d882c8 with catch @ 02d88788 */
    lVar12 = *plVar15;
                    /* catch() { ... } // from try @ 02d88758 with catch @ 02d8878c */
                    /* catch() { ... } // from try @ 02d88468 with catch @ 02d88790
                       catch() { ... } // from try @ 02d88768 with catch @ 02d88790 */
    uVar13 = (ulong)*(ushort *)(lVar12 + 0x12e);
                    /* catch() { ... } // from try @ 02d88458 with catch @ 02d88794
                       catch() { ... } // from try @ 02d88764 with catch @ 02d88794 */
    if (uVar13 != 0) {
                    /* catch() { ... } // from try @ 02d88444 with catch @ 02d88798
                       catch() { ... } // from try @ 02d88760 with catch @ 02d88798 */
                    /* catch() { ... } // from try @ 02d8874c with catch @ 02d8879c */
      piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      do {
                    /* catch() { ... } // from try @ 02d8864c with catch @ 02d887a0 */
                    /* catch() { ... } // from try @ 02d88748 with catch @ 02d887a4 */
                    /* catch() { ... } // from try @ 02d88644 with catch @ 02d887a8 */
        if (*(long *)(piVar14 + -2) == *(long *)puVar3) {
                    /* catch() { ... } // from try @ 02d88278 with catch @ 02d887c8
                       catch() { ... } // from try @ 02d88734 with catch @ 02d887c8 */
                    /* catch() { ... } // from try @ 02d882f8 with catch @ 02d887cc
                       catch() { ... } // from try @ 02d8872c with catch @ 02d887cc */
                    /* catch() { ... } // from try @ 02d88338 with catch @ 02d887d0
                       catch() { ... } // from try @ 02d88730 with catch @ 02d887d0 */
                    /* catch() { ... } // from try @ 02d88254 with catch @ 02d887d4 */
          puVar9 = (undefined8 *)(lVar12 + (long)(*piVar14 + 2) * 0x10 + 0x138);
          goto LAB_02d887d8;
        }
                    /* catch() { ... } // from try @ 02d883dc with catch @ 02d887ac
                       catch() { ... } // from try @ 02d88754 with catch @ 02d887ac */
        uVar13 = uVar13 - 1;
                    /* catch() { ... } // from try @ 02d883cc with catch @ 02d887b0
                       catch() { ... } // from try @ 02d88750 with catch @ 02d887b0 */
        piVar14 = piVar14 + 4;
                    /* catch() { ... } // from try @ 02d882b4 with catch @ 02d887b4
                       catch() { ... } // from try @ 02d882e8 with catch @ 02d887b4
                       catch() { ... } // from try @ 02d88358 with catch @ 02d887b4
                       catch() { ... } // from try @ 02d88400 with catch @ 02d887b4
                       catch() { ... } // from try @ 02d885f8 with catch @ 02d887b4 */
      } while (uVar13 != 0);
    }
                    /* catch() { ... } // from try @ 02d88604 with catch @ 02d887b8
                       catch() { ... } // from try @ 02d88744 with catch @ 02d887b8 */
                    /* catch() { ... } // from try @ 02d88364 with catch @ 02d887bc
                       catch() { ... } // from try @ 02d8873c with catch @ 02d887bc */
                    /* catch() { ... } // from try @ 02d883a4 with catch @ 02d887c0
                       catch() { ... } // from try @ 02d88740 with catch @ 02d887c0 */
    puVar9 = (undefined8 *)FUN_028afe54(plVar15,*(long *)puVar3,2);
                    /* catch() { ... } // from try @ 02d88288 with catch @ 02d887c4
                       catch() { ... } // from try @ 02d88738 with catch @ 02d887c4 */
LAB_02d887d8:
                    /* catch() { ... } // from try @ 02d88260 with catch @ 02d887d8
                       catch() { ... } // from try @ 02d88728 with catch @ 02d887d8 */
                    /* catch() { ... } // from try @ 02d88248 with catch @ 02d887dc */
                    /* catch() { ... } // from try @ 02d8823c with catch @ 02d887e0 */
    uVar7 = (*(code *)*puVar9)(plVar15,puVar9[1]);
                    /* catch() { ... } // from try @ 02d88724 with catch @ 02d887e4 */
                    /* catch() { ... } // from try @ 02d8855c with catch @ 02d887e8 */
    uVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                    /* try { // try from 02d88800 to 02e88817 has its CatchHandler @ 02d88900 */
    System_Func_UniTask____ctor_4a5557c(uVar10,lVar11,*(undefined8 *)puVar6,0);
                    /* try { // try from 02d88818 to 02e888ef has its CatchHandler @ 02d88178 */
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
      goto LAB_02d888a4;
    }
  }
LAB_02d88888:
  puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_0606da20,0);
LAB_02d888a4:
  (*(code *)*puVar9)(plVar8,puVar9[1]);
  return;
}

