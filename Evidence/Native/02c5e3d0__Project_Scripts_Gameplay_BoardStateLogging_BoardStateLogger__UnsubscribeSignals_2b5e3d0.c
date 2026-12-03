/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.BoardStateLogger$$UnsubscribeSignals
void _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger__UnsubscribeSignals (_Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.BoardStateLogger$$UnsubscribeSignals
   void _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger__UnsubscribeSignals
   (_Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger_o* __this, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger__UnsubscribeSignals_2b5e3d0
               (undefined8 param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  undefined8 uVar9;
  long *plVar10;
  long lVar11;
  undefined8 uVar12;
  
  puVar5 = PTR_DAT_060717b8;
  if ((bRam000000000646ec6a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072a28);
    FUN_028c25b8(PTR_DAT_06072088);
    FUN_028c25b8(PTR_DAT_06072a60);
    FUN_028c25b8(PTR_DAT_06072a80);
    FUN_028c25b8(PTR_DAT_06072a88);
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_0607f838);
    FUN_028c25b8(PTR_DAT_0607f840);
    FUN_028c25b8(PTR_DAT_0607f848);
    FUN_028c25b8(PTR_DAT_0607f850);
    FUN_028c25b8(PTR_DAT_0607f858);
    FUN_028c25b8(PTR_DAT_0607f860);
    FUN_028c25b8(PTR_DAT_060717b8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646ec6a = 1;
  }
  puVar6 = PTR_DAT_0607f858;
  puVar4 = PTR_DAT_0606e0d8;
  lVar8 = *(long *)puVar5;
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c();
    lVar8 = *(long *)puVar5;
  }
  uVar12 = **(undefined8 **)(lVar8 + 0xb8);
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Action___ctor_4e298ac(uVar9,param_1,*(undefined8 *)puVar6,0);
  plVar10 = (long *)System_Delegate__Remove_4ef969c(uVar12,uVar9,0);
  if ((plVar10 != (long *)0x0) && (*plVar10 != *(long *)puVar4)) {
LAB_02c5e8a4:
                    /* WARNING: Subroutine does not return */
    FUN_028c2bcc(plVar10);
  }
  **(long **)(*(long *)puVar5 + 0xb8) = (long)plVar10;
  puVar7 = PTR_DAT_0607f848;
  puVar6 = PTR_DAT_06072088;
  if ((plVar10 != (long *)0x0) && (*plVar10 != *(long *)puVar4)) goto LAB_02c5e8a4;
  thunk_FUN_028d9024(*(undefined8 *)(*(long *)puVar5 + 0xb8),plVar10);
  uVar12 = *(undefined8 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x58);
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
  System_Action_object____ctor_3688f8c(uVar9,param_1,*(undefined8 *)puVar7,0);
  lVar8 = System_Delegate__Remove_4ef969c(uVar12,uVar9,0);
  if (lVar8 == 0) {
    lVar11 = 0;
    plVar10 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x58);
    *plVar10 = 0;
  }
  else {
    uVar9 = *(undefined8 *)puVar6;
    lVar11 = thunk_FUN_0287a254(lVar8,uVar9);
    if (lVar11 == 0) goto LAB_02c5e8bc;
    plVar10 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x58);
    *plVar10 = lVar11;
    uVar9 = *(undefined8 *)puVar6;
    lVar11 = thunk_FUN_0287a254(lVar8,uVar9);
    if (lVar11 == 0) goto LAB_02c5e898;
  }
  puVar6 = PTR_DAT_0607f850;
  puVar4 = PTR_DAT_06072a28;
  thunk_FUN_028d9024(plVar10,lVar11);
  uVar12 = *(undefined8 *)(*(long *)(*(long *)puVar5 + 0xb8) + 8);
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Action_bool____ctor_36874f8(uVar9,param_1,*(undefined8 *)puVar6,0);
  lVar8 = System_Delegate__Remove_4ef969c(uVar12,uVar9,0);
  if (lVar8 == 0) {
    lVar11 = 0;
    plVar10 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 8);
    *plVar10 = 0;
  }
  else {
    uVar9 = *(undefined8 *)puVar4;
    lVar11 = thunk_FUN_0287a254(lVar8,uVar9);
    if (lVar11 == 0) goto LAB_02c5e8bc;
    plVar10 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 8);
    *plVar10 = lVar11;
    uVar9 = *(undefined8 *)puVar4;
    lVar11 = thunk_FUN_0287a254(lVar8,uVar9);
    if (lVar11 == 0) goto LAB_02c5e898;
  }
  puVar6 = PTR_DAT_0607f860;
  puVar4 = PTR_DAT_06072a88;
  puVar5 = PTR_DAT_06070fe0;
  thunk_FUN_028d9024(plVar10,lVar11);
  lVar8 = *(long *)puVar5;
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c();
    lVar8 = *(long *)puVar5;
  }
  uVar12 = *(undefined8 *)(*(long *)(lVar8 + 0xb8) + 0x98);
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Action_object__bool____ctor_37a24bc(uVar9,param_1,*(undefined8 *)puVar6,0);
  lVar8 = System_Delegate__Remove_4ef969c(uVar12,uVar9,0);
                    /* try { // try from 02c5e6e8 to 02d5e753 has its CatchHandler @ 02c5e6e8
                       catch() { ... } // from try @ 02c5e6e8 with catch @ 02c5e6e8
                       catch() { ... } // from try @ 02c5e938 with catch @ 02c5e6e8
                       catch() { ... } // from try @ 02c5ea20 with catch @ 02c5e6e8
                       catch() { ... } // from try @ 02c5ea78 with catch @ 02c5e6e8
                       catch() { ... } // from try @ 02c5eb5c with catch @ 02c5e6e8 */
  if (lVar8 == 0) {
    lVar11 = 0;
    plVar10 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x98);
    *plVar10 = 0;
  }
  else {
    uVar9 = *(undefined8 *)puVar4;
    lVar11 = thunk_FUN_0287a254(lVar8,uVar9);
    if (lVar11 == 0) goto LAB_02c5e8bc;
    plVar10 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x98);
    *plVar10 = lVar11;
    uVar9 = *(undefined8 *)puVar4;
    lVar11 = thunk_FUN_0287a254(lVar8,uVar9);
    if (lVar11 == 0) goto LAB_02c5e898;
  }
  puVar6 = PTR_DAT_0607f838;
  puVar4 = PTR_DAT_06072a60;
  thunk_FUN_028d9024(plVar10,lVar11);
                    /* try { // try from 02c5e754 to 02d5e757 has its CatchHandler @ 02c5ea44 */
                    /* try { // try from 02c5e758 to 02d5e75f has its CatchHandler @ 02c5ea38 */
  uVar12 = *(undefined8 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x80);
                    /* try { // try from 02c5e760 to 02d5e767 has its CatchHandler @ 02c5ea34 */
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
                    /* try { // try from 02c5e770 to 02d5e77b has its CatchHandler @ 02c5ea40 */
  System_Action_object__Int32Enum____ctor_37a2ee0(uVar9,param_1,*(undefined8 *)puVar6,0);
  lVar8 = System_Delegate__Remove_4ef969c(uVar12,uVar9,0);
                    /* try { // try from 02c5e788 to 02d5e78f has its CatchHandler @ 02c5ea30 */
  if (lVar8 == 0) {
    lVar11 = 0;
                    /* try { // try from 02c5e7d4 to 02d5e89f has its CatchHandler @ 02c5ea48 */
    plVar10 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x80);
    *plVar10 = 0;
  }
  else {
    uVar9 = *(undefined8 *)puVar4;
    lVar11 = thunk_FUN_0287a254(lVar8,uVar9);
    if (lVar11 == 0) goto LAB_02c5e8bc;
    plVar10 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x80);
    *plVar10 = lVar11;
                    /* try { // try from 02c5e7ac to 02d5e7af has its CatchHandler @ 02c5ea28 */
    uVar9 = *(undefined8 *)puVar4;
                    /* try { // try from 02c5e7b4 to 02d5e7bf has its CatchHandler @ 02c5ea2c */
    lVar11 = thunk_FUN_0287a254(lVar8,uVar9);
    if (lVar11 == 0) {
LAB_02c5e898:
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar8,uVar9);
    }
  }
  puVar6 = PTR_DAT_0607f840;
  puVar4 = PTR_DAT_06072a80;
  thunk_FUN_028d9024(plVar10,lVar11);
  uVar12 = *(undefined8 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x90);
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Action_object__Int32Enum____ctor_37a2ee0(uVar9,param_1,*(undefined8 *)puVar6,0);
  lVar8 = System_Delegate__Remove_4ef969c(uVar12,uVar9,0);
  if (lVar8 == 0) {
    plVar10 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x90);
    *plVar10 = 0;
  }
  else {
    uVar9 = *(undefined8 *)puVar4;
    lVar11 = thunk_FUN_0287a254(lVar8,uVar9);
    if (lVar11 == 0) {
                    /* try { // try from 02c5e8b0 to 02d5e937 has its CatchHandler @ 02c5ea3c */
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar8,uVar9);
    }
    plVar10 = (long *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x90);
    *plVar10 = lVar11;
    uVar9 = *(undefined8 *)puVar4;
    lVar11 = thunk_FUN_0287a254(lVar8,uVar9);
    if (lVar11 == 0) {
LAB_02c5e8bc:
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar8,uVar9);
    }
  }
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)plVar10 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)plVar10 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

