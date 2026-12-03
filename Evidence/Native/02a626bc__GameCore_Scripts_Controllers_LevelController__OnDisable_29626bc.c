/* IL2CPP: _GameCore.Scripts.Controllers.LevelController$$OnDisable
void _GameCore_Scripts_Controllers_LevelController__OnDisable (_GameCore_Scripts_Controllers_LevelController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LevelController$$OnDisable
   void _GameCore_Scripts_Controllers_LevelController__OnDisable
   (_GameCore_Scripts_Controllers_LevelController_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_LevelController__OnDisable_29626bc(undefined8 param_1)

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
                    /* catch() { ... } // from try @ 02a626a8 with catch @ 02a626cc */
                    /* try { // try from 02a626d4 to 02b626db has its CatchHandler @ 02a626f0 */
                    /* try { // try from 02a626dc to 02b626e7 has its CatchHandler @ 02a62408 */
  if ((bRam000000000646db6e & 1) == 0) {
                    /* try { // try from 02a626e8 to 02b626ef has its CatchHandler @ 02a626f0 */
    FUN_028c25b8(PTR_DAT_06073a08);
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02a626d4 with catch @ 02a626f0
                       catch(type#2 @ 00000000) { ... } // from try @ 02a626e8 with catch @ 02a626f0
                        */
    FUN_028c25b8(PTR_DAT_060758f8);
    FUN_028c25b8(PTR_DAT_060717b8);
    bRam000000000646db6e = 1;
  }
  puVar6 = PTR_DAT_060758f8;
  puVar5 = PTR_DAT_06073a08;
  lVar7 = *(long *)puVar4;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar4;
  }
  uVar10 = *(undefined8 *)(*(long *)(lVar7 + 0xb8) + 0x48);
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Action_object__object____ctor_37a3244(uVar8,param_1,*(undefined8 *)puVar6,0);
  lVar7 = System_Delegate__Remove_4ef969c(uVar10,uVar8,0);
  if (lVar7 == 0) {
                    /* try { // try from 02a627ac to 02b62a1f has its CatchHandler @ 02a627ac
                       catch() { ... } // from try @ 02a627ac with catch @ 02a627ac
                       catch() { ... } // from try @ 02a62a6c with catch @ 02a627ac
                       catch() { ... } // from try @ 02a62ac4 with catch @ 02a627ac
                       catch() { ... } // from try @ 02a62ae8 with catch @ 02a627ac
                       catch() { ... } // from try @ 02a62b28 with catch @ 02a627ac */
    plVar11 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x48);
    *plVar11 = 0;
  }
  else {
    uVar8 = *(undefined8 *)puVar5;
    lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar7,uVar8);
    }
    plVar11 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x48);
    *plVar11 = lVar9;
    uVar8 = *(undefined8 *)puVar5;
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

