/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$ExecuteUndo
void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__ExecuteUndo (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$ExecuteUndo
   void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__ExecuteUndo
   (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, const MethodInfo*
   method); */

void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__ExecuteUndo_29210f8
               (long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  undefined8 uVar13;
  int iVar14;
  long *plVar15;
  undefined8 uVar16;
  float fVar17;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  
                    /* catch() { ... } // from try @ 02a209e0 with catch @ 02a210f8 */
  puVar4 = PTR_DAT_06073620;
                    /* try { // try from 02a21100 to 02b21107 has its CatchHandler @ 02a2110c */
                    /* try { // try from 02a21108 to 02b21127 has its CatchHandler @ 02a20950 */
                    /* catch() { ... } // from try @ 02a21100 with catch @ 02a2110c */
                    /* catch() { ... } // from try @ 02a209ac with catch @ 02a21110 */
                    /* catch() { ... } // from try @ 02a20fac with catch @ 02a21114
                       catch() { ... } // from try @ 02a21004 with catch @ 02a21114 */
                    /* catch() { ... } // from try @ 02a20e80 with catch @ 02a21118 */
                    /* catch() { ... } // from try @ 02a20e2c with catch @ 02a2111c */
                    /* catch() { ... } // from try @ 02a20aa4 with catch @ 02a21120 */
                    /* try { // try from 02a21128 to 02b2112f has its CatchHandler @ 02a21134 */
  if ((bRam000000000646d904 & 1) == 0) {
                    /* catch() { ... } // from try @ 02a21128 with catch @ 02a21134 */
                    /* catch() { ... } // from try @ 02a209a0 with catch @ 02a21138 */
    FUN_028c25b8(PTR_DAT_06073628);
                    /* try { // try from 02a21140 to 02b21147 has its CatchHandler @ 02a2114c */
    FUN_028c25b8(PTR_DAT_0606e0d8);
                    /* catch() { ... } // from try @ 02a21140 with catch @ 02a2114c */
                    /* catch() { ... } // from try @ 02a20e48 with catch @ 02a21150 */
    FUN_028c25b8(PTR_DAT_06073630);
    FUN_028c25b8(PTR_DAT_06073638);
                    /* catch() { ... } // from try @ 02a20a98 with catch @ 02a21168
                       catch() { ... } // from try @ 02a20fb4 with catch @ 02a21168 */
    FUN_028c25b8(PTR_DAT_060734b0);
                    /* catch() { ... } // from try @ 02a20b0c with catch @ 02a2116c
                       catch() { ... } // from try @ 02a20c24 with catch @ 02a2116c
                       catch() { ... } // from try @ 02a20cb4 with catch @ 02a2116c
                       catch() { ... } // from try @ 02a20fc0 with catch @ 02a2116c */
                    /* catch() { ... } // from try @ 02a20998 with catch @ 02a21170
                       catch() { ... } // from try @ 02a209c4 with catch @ 02a21170
                       catch() { ... } // from try @ 02a20a2c with catch @ 02a21170
                       catch() { ... } // from try @ 02a20a8c with catch @ 02a21170 */
                    /* try { // try from 02a21174 to 02b2117b has its CatchHandler @ 02a21184 */
    FUN_028c25b8(PTR_DAT_06073640);
                    /* try { // try from 02a2117c to 02b21187 has its CatchHandler @ 02a20950 */
    FUN_028c25b8(PTR_DAT_06073648);
                    /* catch() { ... } // from try @ 02a21174 with catch @ 02a21184 */
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06073650);
    FUN_028c25b8(PTR_DAT_06073658);
    FUN_028c25b8(PTR_DAT_06073620);
    bRam000000000646d904 = 1;
  }
  lVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Object___ctor_4ef61b4(lVar10,0);
  puVar4 = PTR_DAT_0606d8f8;
  if (lVar10 != 0) {
    *(long *)(lVar10 + 0x18) = param_1;
    thunk_FUN_028d9024((long *)(lVar10 + 0x18),param_1);
    uVar13 = *(undefined8 *)(param_1 + 0x90);
    if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar11 = UnityEngine_Object__op_Equality_58695f4(uVar13,0,0);
    puVar4 = PTR_DAT_0606d8f8;
    if ((uVar11 & 1) != 0) {
code_r0x02a213e8:
      if ((bRam000000000646d906 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606d8f8);
        bRam000000000646d906 = 1;
      }
      plVar15 = (long *)(param_1 + 0xd8);
      lVar10 = *plVar15;
      if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar11 = UnityEngine_Object__op_Equality_58695f4(lVar10,0,0);
      if ((uVar11 & 1) != 0) {
        return;
      }
      if (*plVar15 != 0) {
        _Project_Scripts_Gameplay_Items_Holder_Holder__RemoveStatus_2b6f2dc(*plVar15,0x40,0);
        *plVar15 = 0;
        if (iRam0000000006698fc8 != 0) {
          puVar1 = (ulong *)(((ulong)plVar15 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
          do {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
            if (bVar3) {
              *puVar1 = *puVar1 | 1L << ((ulong)plVar15 >> 0xc & 0x3f);
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
        }
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (*(long *)(param_1 + 0x98) != 0) {
      if (*(int *)(*(long *)(param_1 + 0x98) + 0x18) == 0) goto code_r0x02a213e8;
      plVar15 = *(long **)(param_1 + 0x90);
      lVar12 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073648);
      System_Collections_Generic_List_ValueTuple_object__Vector3_____ctor_3511bf4
                (lVar12,*(undefined8 *)PTR_DAT_06073630);
      uVar16 = *(undefined8 *)(param_1 + 0x98);
      uVar13 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073628);
      System_Action_object____ctor_3688f8c(uVar13,param_1,*(undefined8 *)PTR_DAT_06073650,0);
      if (plVar15 != (long *)0x0) {
        (**(code **)(*plVar15 + 0x398))
                  (plVar15,uVar16,lVar12,uVar13,*(undefined8 *)(*plVar15 + 0x3a0));
        (**(code **)(*plVar15 + 0x318))(plVar15,*(undefined8 *)(*plVar15 + 800));
        (**(code **)(*plVar15 + 0x3a8))(plVar15,*(undefined8 *)(*plVar15 + 0x3b0));
        _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__AcquireUndoInputLock_2920fe8
                  (param_1,plVar15);
        if (lVar12 != 0) {
          iVar14 = *(int *)(lVar12 + 0x18);
          *(int *)(lVar10 + 0x10) = iVar14;
          puVar6 = PTR_DAT_06073658;
          puVar5 = PTR_DAT_06073640;
          puVar4 = PTR_DAT_0606e0d8;
          if (0 < iVar14) {
            iVar14 = 0;
            do {
              System_Collections_Generic_List_ValueTuple_object__Vector3____get_Item_3512158
                        (&uStack_88,lVar12,iVar14,*(undefined8 *)puVar5);
              uVar9 = uStack_78;
              uVar8 = uStack_7c;
              uVar7 = uStack_80;
              uVar13 = uStack_88;
              fVar17 = *(float *)(param_1 + 0xd0);
              uVar16 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
              System_Action___ctor_4e298ac(uVar16,lVar10,*(undefined8 *)puVar6,0);
                    /* try { // try from 02a21364 to 02b21367 has its CatchHandler @ 02a213cc */
              _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__AnimateUndoPiece_2921480
                        (uVar7,uVar8,uVar9,fVar17 * (float)iVar14,param_1,uVar13,uVar16);
              iVar14 = iVar14 + 1;
            } while (iVar14 < *(int *)(lVar12 + 0x18));
          }
          _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__ResetLastDispatchedGameUnits_2921740
                    (param_1);
          if (*(int *)(lVar10 + 0x10) == 0) {
            _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__ReleaseUndoInputLock_29213e8
                      (param_1);
          }
                    /* try { // try from 02a21390 to 02b213a3 has its CatchHandler @ 02a213b8 */
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

