/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$UpdateCellHasHolders
void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__UpdateCellHasHolders (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$UpdateCellHasHolders
   void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__UpdateCellHasHolders
   (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, const MethodInfo*
   method); */

void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__UpdateCellHasHolders_291f0a8
               (long param_1)

{
  uint uVar1;
  bool bVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  int *piVar10;
  int iVar11;
  long *plVar12;
  ulong uVar13;
  
                    /* catch() { ... } // from try @ 02a1ef7c with catch @ 02a1f0b8 */
                    /* try { // try from 02a1f0c0 to 02b1f0c7 has its CatchHandler @ 02a1f0cc */
  if ((bRam000000000646d8fa & 1) == 0) {
                    /* catch() { ... } // from try @ 02a1f0c0 with catch @ 02a1f0cc */
                    /* catch() { ... } // from try @ 02a1ef44 with catch @ 02a1f0d0 */
    FUN_028c25b8(PTR_DAT_0606fd28);
                    /* try { // try from 02a1f0d8 to 02b1f0df has its CatchHandler @ 02a1f0e4 */
    FUN_028c25b8(PTR_DAT_060734e0);
                    /* catch() { ... } // from try @ 02a1f0d8 with catch @ 02a1f0e4 */
                    /* catch() { ... } // from try @ 02a1ee14 with catch @ 02a1f0e8 */
    FUN_028c25b8(PTR_DAT_060734d0);
                    /* catch() { ... } // from try @ 02a1edac with catch @ 02a1f0ec */
                    /* catch() { ... } // from try @ 02a1edf8 with catch @ 02a1f0f0 */
    FUN_028c25b8(PTR_DAT_060734d8);
                    /* try { // try from 02a1f0f8 to 02b1f0ff has its CatchHandler @ 02a1f104 */
    bRam000000000646d8fa = 1;
  }
  lVar6 = _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__get_SplineGrid_291c0ac();
                    /* catch() { ... } // from try @ 02a1f0f8 with catch @ 02a1f104 */
                    /* catch() { ... } // from try @ 02a1ed90 with catch @ 02a1f108 */
  if ((lVar6 == 0) || (*(long *)(lVar6 + 0x48) == 0)) {
LAB_02a1f1fc:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02a1f110 to 02b1f117 has its CatchHandler @ 02a1f11c */
  uVar1 = *(uint *)(*(long *)(lVar6 + 0x48) + 0x18);
                    /* try { // try from 02a1f118 to 02b1f137 has its CatchHandler @ 02a1ecf8 */
  plVar12 = (long *)(param_1 + 0x70);
                    /* catch() { ... } // from try @ 02a1f110 with catch @ 02a1f11c */
                    /* catch() { ... } // from try @ 02a1ed54 with catch @ 02a1f120 */
                    /* catch() { ... } // from try @ 02a1efe4 with catch @ 02a1f124 */
                    /* catch() { ... } // from try @ 02a1eefc with catch @ 02a1f128 */
  if ((*plVar12 == 0) || (uVar1 != *(uint *)(*plVar12 + 0x18))) {
                    /* try { // try from 02a1f138 to 02b1f13f has its CatchHandler @ 02a1f144 */
                    /* catch() { ... } // from try @ 02a1f138 with catch @ 02a1f144 */
    lVar6 = FUN_028c269c(*(undefined8 *)PTR_DAT_0606fd28,(ulong)uVar1);
                    /* catch() { ... } // from try @ 02a1eec4 with catch @ 02a1f148 */
    *plVar12 = lVar6;
    thunk_FUN_028d9024(plVar12,lVar6);
    bVar2 = true;
  }
  else {
                    /* catch() { ... } // from try @ 02a1eea8 with catch @ 02a1f12c */
    bVar2 = false;
                    /* catch() { ... } // from try @ 02a1ed48 with catch @ 02a1f130 */
  }
  puVar3 = PTR_DAT_060734d8;
                    /* catch() { ... } // from try @ 02a1ed40 with catch @ 02a1f160
                       catch() { ... } // from try @ 02a1ed74 with catch @ 02a1f160
                       catch() { ... } // from try @ 02a1eddc with catch @ 02a1f160
                       catch() { ... } // from try @ 02a1ee34 with catch @ 02a1f160
                       catch() { ... } // from try @ 02a1ef38 with catch @ 02a1f160
                       catch() { ... } // from try @ 02a1ef70 with catch @ 02a1f160 */
  if (0 < (int)uVar1) {
                    /* try { // try from 02a1f164 to 02b1f16b has its CatchHandler @ 02a1f174 */
                    /* try { // try from 02a1f16c to 02b1f177 has its CatchHandler @ 02a1ecf8 */
    uVar13 = 0;
    do {
      lVar6 = *plVar12;
                    /* catch() { ... } // from try @ 02a1f164 with catch @ 02a1f174 */
      lVar7 = _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__get_SplineGrid_291c0ac
                        ();
      if ((((lVar7 == 0) || (*(long *)(lVar7 + 0x48) == 0)) ||
          (lVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                             (*(long *)(lVar7 + 0x48),uVar13 & 0xffffffff,*(undefined8 *)puVar3),
          lVar7 == 0)) || ((*(long *)(lVar7 + 0x28) == 0 || (lVar6 == 0)))) goto LAB_02a1f1fc;
      if (*(uint *)(lVar6 + 0x18) <= uVar13) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      lVar6 = lVar6 + uVar13;
      uVar13 = uVar13 + 1;
      *(bool *)(lVar6 + 0x20) = 0 < *(int *)(*(long *)(lVar7 + 0x28) + 0x18);
    } while (uVar1 != uVar13);
  }
  if (!bVar2) {
    return;
  }
  if ((bRam000000000646d8fb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073460);
    FUN_028c25b8(PTR_DAT_060734b0);
    FUN_028c25b8(PTR_DAT_060734b8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d8fb = 1;
  }
  puVar5 = PTR_DAT_060734b8;
  puVar4 = PTR_DAT_06073460;
  puVar3 = PTR_DAT_0606d8f8;
  lVar6 = *(long *)(param_1 + 0x20);
  if (lVar6 != 0) {
    iVar11 = 0;
    do {
      if (*(int *)(lVar6 + 0x18) <= iVar11) {
        return;
      }
      uVar8 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar6,iVar11,*(undefined8 *)puVar5);
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar3);
      }
      uVar13 = UnityEngine_Object__op_Inequality_58688bc(uVar8,0,0);
      if ((uVar13 & 1) != 0) {
        if (((*(long *)(param_1 + 0x20) == 0) ||
            (lVar6 = System_Collections_Generic_List_object___get_Item_35b3520
                               (*(long *)(param_1 + 0x20),iVar11,*(undefined8 *)puVar5), lVar6 == 0)
            ) || (plVar12 = (long *)_Project_Scripts_Gameplay_Items_Vehicle__get_HolderItem_2b66974
                                              (lVar6,0), plVar12 == (long *)0x0)) break;
        lVar6 = *plVar12;
        uVar8 = *(undefined8 *)(param_1 + 0x70);
        uVar13 = (ulong)*(ushort *)(lVar6 + 0x12e);
        if (uVar13 != 0) {
          piVar10 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == *(long *)puVar4) {
              puVar9 = (undefined8 *)(lVar6 + (long)(*piVar10 + 0xf) * 0x10 + 0x138);
              goto LAB_02a1f340;
            }
            uVar13 = uVar13 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar13 != 0);
        }
        puVar9 = (undefined8 *)FUN_028afe54(plVar12,*(long *)puVar4,0xf);
LAB_02a1f340:
        (*(code *)*puVar9)(plVar12,uVar8,puVar9[1]);
      }
      lVar6 = *(long *)(param_1 + 0x20);
      iVar11 = iVar11 + 1;
    } while (lVar6 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

