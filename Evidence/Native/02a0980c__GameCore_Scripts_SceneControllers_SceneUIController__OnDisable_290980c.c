/* IL2CPP: _GameCore.Scripts.SceneControllers.SceneUIController$$OnDisable
void _GameCore_Scripts_SceneControllers_SceneUIController__OnDisable (_GameCore_Scripts_SceneControllers_SceneUIController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.SceneControllers.SceneUIController$$OnDisable
   void _GameCore_Scripts_SceneControllers_SceneUIController__OnDisable
   (_GameCore_Scripts_SceneControllers_SceneUIController_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_SceneControllers_SceneUIController__OnDisable_290980c(undefined8 param_1)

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
                    /* catch() { ... } // from try @ 02a08c1c with catch @ 02a09820 */
                    /* catch() { ... } // from try @ 02a097f4 with catch @ 02a09824 */
                    /* catch() { ... } // from try @ 02a08ff0 with catch @ 02a09828 */
                    /* catch() { ... } // from try @ 02a08b84 with catch @ 02a0982c */
  if ((bRam000000000646d842 & 1) == 0) {
                    /* catch() { ... } // from try @ 02a09518 with catch @ 02a09830 */
                    /* catch() { ... } // from try @ 02a08f3c with catch @ 02a09834 */
                    /* catch() { ... } // from try @ 02a08714 with catch @ 02a09838
                       catch() { ... } // from try @ 02a08bd4 with catch @ 02a09838
                       catch() { ... } // from try @ 02a08dc4 with catch @ 02a09838
                       catch() { ... } // from try @ 02a09344 with catch @ 02a09838 */
    FUN_028c25b8(PTR_DAT_06072a30);
                    /* catch() { ... } // from try @ 02a097ec with catch @ 02a0983c */
                    /* catch() { ... } // from try @ 02a09198 with catch @ 02a09840 */
                    /* catch() { ... } // from try @ 02a087ec with catch @ 02a09844
                       catch() { ... } // from try @ 02a089f8 with catch @ 02a09844 */
    FUN_028c25b8(PTR_DAT_06072c58);
                    /* catch() { ... } // from try @ 02a08874 with catch @ 02a09848 */
                    /* catch() { ... } // from try @ 02a08c3c with catch @ 02a0984c
                       catch() { ... } // from try @ 02a08d28 with catch @ 02a0984c */
                    /* catch() { ... } // from try @ 02a08c68 with catch @ 02a09850 */
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646d842 = 1;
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
  lVar7 = System_Delegate__Remove_4ef969c(uVar10,uVar8,0);
  if (lVar7 == 0) {
    plVar11 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 8);
    *plVar11 = 0;
  }
  else {
    uVar8 = *(undefined8 *)puVar5;
    lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar7,uVar8);
    }
                    /* try { // try from 02a098d4 to 02b098df has its CatchHandler @ 02a098e8 */
    plVar11 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 8);
    *plVar11 = lVar9;
    uVar8 = *(undefined8 *)puVar5;
                    /* try { // try from 02a098e0 to 02b098eb has its CatchHandler @ 02a085b4 */
    lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
                    /* catch() { ... } // from try @ 02a098d4 with catch @ 02a098e8 */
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

