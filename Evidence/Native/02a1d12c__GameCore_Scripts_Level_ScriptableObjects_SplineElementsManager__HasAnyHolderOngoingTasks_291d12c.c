/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$HasAnyHolderOngoingTasks
bool _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__HasAnyHolderOngoingTasks (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a1d43c) */
/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$HasAnyHolderOngoingTasks
   bool _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__HasAnyHolderOngoingTasks
   (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, const MethodInfo*
   method); */

uint _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__HasAnyHolderOngoingTasks_291d12c
               (void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  long *plVar9;
  undefined8 *puVar10;
  long *plVar11;
  ulong uVar12;
  int *piVar13;
  
  if ((bRam000000000646d8f3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060715f0);
    FUN_028c25b8(PTR_DAT_06071598);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_06071600);
    FUN_028c25b8(PTR_DAT_06071608);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d8f3 = 1;
  }
  lVar8 = _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__get_HolderSpawner_291c048
                    ();
  if ((lVar8 == 0) ||
     (plVar9 = (long *)_GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetHolders_object__315e500
                                 (lVar8,0,*(undefined8 *)PTR_DAT_060715f0), plVar9 == (long *)0x0))
  {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar8 = *plVar9;
  uVar12 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar12 != 0) {
    piVar13 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_06071600) {
        puVar10 = (undefined8 *)(lVar8 + (long)*piVar13 * 0x10 + 0x138);
        goto LAB_02a1d220;
      }
      uVar12 = uVar12 - 1;
      piVar13 = piVar13 + 4;
    } while (uVar12 != 0);
  }
  puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_06071600,0);
LAB_02a1d220:
  puVar2 = PTR_DAT_0606da20;
  plVar9 = (long *)(*(code *)*puVar10)(plVar9,puVar10[1]);
  puVar5 = PTR_DAT_06071608;
  puVar4 = PTR_DAT_06071598;
  puVar3 = PTR_DAT_0606e130;
  puVar1 = PTR_DAT_0606d8f8;
  if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  do {
    do {
      lVar8 = *plVar9;
      uVar12 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar12 != 0) {
        piVar13 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == *(long *)puVar3) {
                    /* catch() { ... } // from try @ 02a1cff4 with catch @ 02a1d29c */
                    /* catch() { ... } // from try @ 02a1ceb8 with catch @ 02a1d2a0 */
                    /* catch() { ... } // from try @ 02a1cfd8 with catch @ 02a1d2a4 */
            puVar10 = (undefined8 *)(lVar8 + (long)*piVar13 * 0x10 + 0x138);
            goto LAB_02a1d2a8;
          }
          uVar12 = uVar12 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar12 != 0);
      }
      puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar3,0);
LAB_02a1d2a8:
                    /* try { // try from 02a1d2ac to 02b1d2b3 has its CatchHandler @ 02a1d2b8 */
      uVar6 = (*(code *)*puVar10)(plVar9,puVar10[1]);
                    /* catch() { ... } // from try @ 02a1d2ac with catch @ 02a1d2b8 */
      if ((uVar6 & 1) == 0) {
        uVar6 = 0;
        goto joined_r0x02a1d3b8;
      }
                    /* catch() { ... } // from try @ 02a1ce9c with catch @ 02a1d2bc */
      lVar8 = *plVar9;
                    /* try { // try from 02a1d2c4 to 02b1d2cb has its CatchHandler @ 02a1d2d0 */
      uVar12 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar12 != 0) {
                    /* catch() { ... } // from try @ 02a1d2c4 with catch @ 02a1d2d0 */
        piVar13 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
                    /* catch() { ... } // from try @ 02a1cce0 with catch @ 02a1d2d4 */
                    /* catch() { ... } // from try @ 02a1cba0 with catch @ 02a1d2d8 */
                    /* catch() { ... } // from try @ 02a1c994 with catch @ 02a1d2dc */
          if (*(long *)(piVar13 + -2) == *(long *)puVar5) {
                    /* catch() { ... } // from try @ 02a1cb84 with catch @ 02a1d2fc */
                    /* try { // try from 02a1d304 to 02b1d30b has its CatchHandler @ 02a1d310 */
            puVar10 = (undefined8 *)(lVar8 + (long)*piVar13 * 0x10 + 0x138);
            goto LAB_02a1d308;
          }
                    /* catch() { ... } // from try @ 02a1c858 with catch @ 02a1d2e0 */
          uVar12 = uVar12 - 1;
                    /* catch() { ... } // from try @ 02a1ccc4 with catch @ 02a1d2e4 */
          piVar13 = piVar13 + 4;
        } while (uVar12 != 0);
      }
                    /* try { // try from 02a1d2ec to 02b1d2f3 has its CatchHandler @ 02a1d2f8 */
      puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar5,0);
                    /* catch() { ... } // from try @ 02a1d2ec with catch @ 02a1d2f8 */
LAB_02a1d308:
                    /* catch() { ... } // from try @ 02a1d304 with catch @ 02a1d310 */
      plVar11 = (long *)(*(code *)*puVar10)(plVar9,puVar10[1]);
                    /* catch() { ... } // from try @ 02a1c978 with catch @ 02a1d314 */
                    /* try { // try from 02a1d31c to 02b1d323 has its CatchHandler @ 02a1d328 */
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
                    /* catch() { ... } // from try @ 02a1d31c with catch @ 02a1d328 */
                    /* catch() { ... } // from try @ 02a1c83c with catch @ 02a1d32c */
                    /* try { // try from 02a1d334 to 02b1d33b has its CatchHandler @ 02a1d344 */
      uVar7 = UnityEngine_Object__op_Inequality_58688bc(plVar11,0,0);
    } while ((plVar11 == (long *)0x0) ||
            (((uVar7 ^ 1) & 1) != 0
                    /* try { // try from 02a1d33c to 02b1d347 has its CatchHandler @ 02a1c780 */));
                    /* catch() { ... } // from try @ 02a1d334 with catch @ 02a1d344 */
    lVar8 = *plVar11;
                    /* try { // try from 02a1d348 to 02b1d387 has its CatchHandler @ 02a1d348
                       catch(type#1 @ 00000000) { ... } // from try @ 02a1d348 with catch @ 02a1d348
                       catch(type#1 @ 00000000) { ... } // from try @ 02a1d3c8 with catch @ 02a1d348
                       catch(type#1 @ 00000000) { ... } // from try @ 02a1d568 with catch @ 02a1d348
                        */
    uVar12 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar12 != 0) {
      piVar13 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)puVar4) {
                    /* try { // try from 02a1d388 to 02b1d397 has its CatchHandler @ 02a1d484 */
          puVar10 = (undefined8 *)(lVar8 + (long)(*piVar13 + 1) * 0x10 + 0x138);
          goto LAB_02a1d394;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
    puVar10 = (undefined8 *)FUN_028afe54(plVar11,*(long *)puVar4,1);
LAB_02a1d394:
    uVar12 = (*(code *)*puVar10)(plVar11,puVar10[1]);
  } while ((uVar12 & 1) == 0);
joined_r0x02a1d3b8:
  if (plVar9 != (long *)0x0) {
    lVar8 = *plVar9;
                    /* try { // try from 02a1d3c4 to 02b1d3c7 has its CatchHandler @ 02a1d420 */
    uVar12 = (ulong)*(ushort *)(lVar8 + 0x12e);
                    /* try { // try from 02a1d3c8 to 02b1d43b has its CatchHandler @ 02a1d348 */
    if (uVar12 != 0) {
      piVar13 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)puVar2) {
          puVar10 = (undefined8 *)(lVar8 + (long)*piVar13 * 0x10 + 0x138);
          goto LAB_02a1d408;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
    puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar2,0);
LAB_02a1d408:
    (*(code *)*puVar10)(plVar9,puVar10[1]);
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a1d3c4 with catch @ 02a1d420
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a1d3a4 with catch @ 02a1d424
                        */
  return uVar6 & 1;
}

