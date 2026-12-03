/* IL2CPP: _Project.Scripts.Gameplay.States.StickyUnit.StickyUnit$$StartListening
void _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit__StartListening (_Project_Scripts_Gameplay_States_StickyUnit_StickyUnit_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.StickyUnit.StickyUnit$$StartListening
   void _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit__StartListening
   (_Project_Scripts_Gameplay_States_StickyUnit_StickyUnit_o* __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit__StartListening_28d094c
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
  
  puVar4 = PTR_DAT_060717b8;
  if ((bRam000000000646d5ec & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060717c0);
    FUN_028c25b8(PTR_DAT_060717b8);
    FUN_028c25b8(PTR_DAT_060717c8);
    bRam000000000646d5ec = 1;
  }
  puVar6 = PTR_DAT_060717c8;
  puVar5 = PTR_DAT_060717c0;
  lVar7 = *(long *)puVar4;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar4;
  }
  uVar10 = *(undefined8 *)(*(long *)(lVar7 + 0xb8) + 0xa0);
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
                    /* try { // try from 029d09d8 to 02ad09df has its CatchHandler @ 029d0a88 */
  System_Action_object____ctor_3688f8c(uVar8,param_1,*(undefined8 *)puVar6,0);
  lVar7 = System_Delegate__Combine_4ef94a4(uVar10,uVar8,0);
  if (lVar7 == 0) {
    plVar11 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0xa0);
    *plVar11 = 0;
  }
  else {
    uVar8 = *(undefined8 *)puVar5;
                    /* try { // try from 029d0a04 to 02ad0a1f has its CatchHandler @ 029d0a80 */
    lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar7,uVar8);
    }
    plVar11 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0xa0);
    *plVar11 = lVar9;
    uVar8 = *(undefined8 *)puVar5;
    lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar7,uVar8);
    }
  }
                    /* try { // try from 029d0a48 to 02ad0a6b has its CatchHandler @ 029d0a84 */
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

