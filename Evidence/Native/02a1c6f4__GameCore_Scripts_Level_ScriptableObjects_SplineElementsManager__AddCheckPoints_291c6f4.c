/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$AddCheckPoints
void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__AddCheckPoints (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, System_Collections_Generic_List_double__o* percents, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$AddCheckPoints
   void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__AddCheckPoints
   (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this,
   System_Collections_Generic_List_double__o* percents, const MethodInfo* method); */

void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__AddCheckPoints_291c6f4
               (long param_1,long param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  
  if ((bRam000000000646d8ea & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073408);
    FUN_028c25b8(PTR_DAT_06073410);
    FUN_028c25b8(PTR_DAT_06073418);
    FUN_028c25b8(PTR_DAT_06073420);
    FUN_028c25b8(PTR_DAT_06073428);
    FUN_028c25b8(PTR_DAT_06073430);
    bRam000000000646d8ea = 1;
  }
  puVar5 = PTR_DAT_06073428;
  puVar4 = PTR_DAT_06073418;
  puVar3 = PTR_DAT_06073410;
  puVar2 = PTR_DAT_06073408;
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  if (param_2 != 0) {
                    /* try { // try from 02a1c780 to 02b1c83b has its CatchHandler @ 02a1c780
                       catch() { ... } // from try @ 02a1c780 with catch @ 02a1c780
                       catch() { ... } // from try @ 02a1c860 with catch @ 02a1c780
                       catch() { ... } // from try @ 02a1c99c with catch @ 02a1c780
                       catch() { ... } // from try @ 02a1cba8 with catch @ 02a1c780
                       catch() { ... } // from try @ 02a1cce8 with catch @ 02a1c780
                       catch() { ... } // from try @ 02a1cec0 with catch @ 02a1c780
                       catch() { ... } // from try @ 02a1cffc with catch @ 02a1c780
                       catch() { ... } // from try @ 02a1d33c with catch @ 02a1c780 */
    System_Collections_Generic_List_double___GetEnumerator_3578ac8
              (&uStack_88,param_2,*(undefined8 *)PTR_DAT_06073430);
    uStack_68 = uStack_80;
    uStack_70 = uStack_88;
    uStack_60 = uStack_78;
    while( true ) {
      uVar7 = System_Collections_Generic_List_Enumerator_double___MoveNext_4837854
                        (&uStack_70,*(undefined8 *)puVar4);
      uVar6 = uStack_60;
      if ((uVar7 & 1) == 0) {
                    /* try { // try from 02a1c858 to 02b1c85f has its CatchHandler @ 02a1d2e0 */
                    /* try { // try from 02a1c860 to 02b1c977 has its CatchHandler @ 02a1c780 */
        System_Collections_Generic_List_Enumerator_double___Dispose_4837850
                  (&uStack_70,*(undefined8 *)puVar3);
        return;
      }
      lVar12 = *(long *)(param_1 + 0x38);
      uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
      _Project_Scripts_Gameplay_CheckPoint___ctor_28c9a94(uVar6,uVar8,0);
      if (lVar12 == 0) break;
      lVar10 = *(long *)(lVar12 + 0x10);
      lVar11 = *(long *)puVar5;
      *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
      if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar1 = *(uint *)(lVar12 + 0x18);
      if (uVar1 < *(uint *)(lVar10 + 0x18)) {
        *(uint *)(lVar12 + 0x18) = uVar1 + 1;
        puVar9 = (undefined8 *)(lVar10 + (long)(int)uVar1 * 8 + 0x20);
        *puVar9 = uVar8;
        thunk_FUN_028d9024(puVar9,uVar8);
      }
      else {
                    /* try { // try from 02a1c83c to 02b1c84f has its CatchHandler @ 02a1d32c */
        System_Collections_Generic_List_object___AddWithResize_35b37f0
                  (lVar12,uVar8,*(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

