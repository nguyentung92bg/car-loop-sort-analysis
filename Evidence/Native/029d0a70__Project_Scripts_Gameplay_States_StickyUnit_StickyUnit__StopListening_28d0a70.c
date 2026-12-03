/* IL2CPP: _Project.Scripts.Gameplay.States.StickyUnit.StickyUnit$$StopListening
void _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit__StopListening (_Project_Scripts_Gameplay_States_StickyUnit_StickyUnit_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.StickyUnit.StickyUnit$$StopListening
   void _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit__StopListening
   (_Project_Scripts_Gameplay_States_StickyUnit_StickyUnit_o* __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit__StopListening_28d0a70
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
  
                    /* try { // try from 029d0a70 to 02ad0a77 has its CatchHandler @ 029d0a94 */
  puVar4 = PTR_DAT_060717b8;
                    /* try { // try from 029d0a78 to 02ad0aa7 has its CatchHandler @ 029d0850 */
                    /* catch() { ... } // from try @ 029d0a04 with catch @ 029d0a80 */
                    /* catch() { ... } // from try @ 029d0a48 with catch @ 029d0a84 */
                    /* catch() { ... } // from try @ 029d09d8 with catch @ 029d0a88 */
                    /* catch() { ... } // from try @ 029d08bc with catch @ 029d0a8c */
                    /* catch() { ... } // from try @ 029d088c with catch @ 029d0a90 */
  if ((bRam000000000646d5ed & 1) == 0) {
                    /* catch() { ... } // from try @ 029d0904 with catch @ 029d0a94
                       catch() { ... } // from try @ 029d0a70 with catch @ 029d0a94 */
    FUN_028c25b8(PTR_DAT_060717c0);
                    /* try { // try from 029d0aa8 to 02ad0acf has its CatchHandler @ 029d0aa8
                       catch() { ... } // from try @ 029d0aa8 with catch @ 029d0aa8
                       catch() { ... } // from try @ 029d0ae4 with catch @ 029d0aa8
                       catch() { ... } // from try @ 029d0b20 with catch @ 029d0aa8 */
    FUN_028c25b8(PTR_DAT_060717b8);
    FUN_028c25b8(PTR_DAT_060717c8);
    bRam000000000646d5ed = 1;
  }
  puVar6 = PTR_DAT_060717c8;
  puVar5 = PTR_DAT_060717c0;
  lVar7 = *(long *)puVar4;
                    /* try { // try from 029d0ad0 to 02ad0ae3 has its CatchHandler @ 029d0b44 */
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar4;
  }
                    /* try { // try from 029d0ae4 to 02ad0aff has its CatchHandler @ 029d0aa8 */
  uVar10 = *(undefined8 *)(*(long *)(lVar7 + 0xb8) + 0xa0);
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
                    /* try { // try from 029d0b00 to 02ad0b1f has its CatchHandler @ 029d0b48 */
  System_Action_object____ctor_3688f8c(uVar8,param_1,*(undefined8 *)puVar6,0);
  lVar7 = System_Delegate__Remove_4ef969c(uVar10,uVar8,0);
  if (lVar7 == 0) {
                    /* try { // try from 029d0b64 to 02ad0c5b has its CatchHandler @ 029d0b64
                       catch() { ... } // from try @ 029d0b64 with catch @ 029d0b64
                       catch() { ... } // from try @ 029d0c68 with catch @ 029d0b64 */
    plVar11 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0xa0);
    *plVar11 = 0;
  }
  else {
    uVar8 = *(undefined8 *)puVar5;
                    /* try { // try from 029d0b20 to 02ad0b5b has its CatchHandler @ 029d0aa8 */
    lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar7,uVar8);
    }
    plVar11 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0xa0);
    *plVar11 = lVar9;
    uVar8 = *(undefined8 *)puVar5;
                    /* catch() { ... } // from try @ 029d0ad0 with catch @ 029d0b44 */
                    /* catch() { ... } // from try @ 029d0b00 with catch @ 029d0b48 */
    lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
    if (lVar9 == 0) {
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

