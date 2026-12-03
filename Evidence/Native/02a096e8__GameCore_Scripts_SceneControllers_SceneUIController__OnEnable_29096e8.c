/* IL2CPP: _GameCore.Scripts.SceneControllers.SceneUIController$$OnEnable
void _GameCore_Scripts_SceneControllers_SceneUIController__OnEnable (_GameCore_Scripts_SceneControllers_SceneUIController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SceneControllers.SceneUIController$$OnEnable
   void _GameCore_Scripts_SceneControllers_SceneUIController__OnEnable
   (_GameCore_Scripts_SceneControllers_SceneUIController_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_SceneControllers_SceneUIController__OnEnable_29096e8(undefined8 param_1)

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
  
  puVar4 = PTR_DAT_06070fe0;
  if ((bRam000000000646d841 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072a30);
    FUN_028c25b8(PTR_DAT_06072c58);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646d841 = 1;
  }
  puVar6 = PTR_DAT_06072c58;
  puVar5 = PTR_DAT_06072a30;
  lVar7 = *(long *)puVar4;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar4;
  }
  uVar10 = *(undefined8 *)(*(long *)(lVar7 + 0xb8) + 8);
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Action_object____ctor_3688f8c(uVar8,param_1,*(undefined8 *)puVar6,0);
  lVar7 = System_Delegate__Combine_4ef94a4(uVar10,uVar8,0);
  if (lVar7 == 0) {
    plVar11 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 8);
    *plVar11 = 0;
  }
  else {
    uVar8 = *(undefined8 *)puVar5;
    lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
    if (lVar9 == 0) {
                    /* try { // try from 02a097f4 to 02b097fb has its CatchHandler @ 02a09824 */
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02a097fc to 02b098d3 has its CatchHandler @ 02a085b4 */
      FUN_028c2bcc(lVar7,uVar8);
    }
    plVar11 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 8);
    *plVar11 = lVar9;
    uVar8 = *(undefined8 *)puVar5;
    lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
    if (lVar9 == 0) {
                    /* catch() { ... } // from try @ 02a0967c with catch @ 02a09800 */
                    /* catch() { ... } // from try @ 02a09090 with catch @ 02a09804 */
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02a08628 with catch @ 02a09808 */
      FUN_028c2bcc(lVar7,uVar8);
    }
  }
                    /* try { // try from 02a097ec to 02b097f3 has its CatchHandler @ 02a0983c */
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

