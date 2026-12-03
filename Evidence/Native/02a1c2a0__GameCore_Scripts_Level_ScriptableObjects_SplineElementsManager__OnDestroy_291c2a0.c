/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$OnDestroy
void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__OnDestroy (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$OnDestroy
   void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__OnDestroy
   (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, const MethodInfo*
   method); */

void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__OnDestroy_291c2a0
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
  
  puVar4 = PTR_DAT_06070fe0;
                    /* try { // try from 02a1c2b0 to 02b1c2bb has its CatchHandler @ 02a1c4c4 */
  if ((bRam000000000646d8e7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072a68);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_060733d0);
    bRam000000000646d8e7 = 1;
  }
  puVar6 = PTR_DAT_060733d0;
  puVar5 = PTR_DAT_06072a68;
  lVar7 = *(long *)puVar4;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar4;
  }
  uVar10 = *(undefined8 *)(*(long *)(lVar7 + 0xb8) + 0x38);
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
                    /* try { // try from 02a1c32c to 02b1c337 has its CatchHandler @ 02a1c4c8 */
  System_Action_int__Int32Enum____ctor_37a1d44(uVar8,param_1,*(undefined8 *)puVar6,0);
                    /* try { // try from 02a1c338 to 02b1c4df has its CatchHandler @ 02a1c190 */
  lVar7 = System_Delegate__Remove_4ef969c(uVar10,uVar8,0);
  if (lVar7 == 0) {
    plVar11 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x38);
    *plVar11 = 0;
  }
  else {
    uVar8 = *(undefined8 *)puVar5;
    lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar7,uVar8);
    }
    plVar11 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x38);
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

