/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$AddGameUnitToConveyor
void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__AddGameUnitToConveyor (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, _Project_Scripts_Gameplay_Items_Vehicle_o* gameUnit, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holderController, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$AddGameUnitToConveyor
   void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__AddGameUnitToConveyor
   (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this,
   _Project_Scripts_Gameplay_Items_Vehicle_o* gameUnit,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* holderController, const MethodInfo* method); */

void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__AddGameUnitToConveyor_291ccb8
               (long param_1,long param_2,long param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  int *piVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined1 auStack_48 [8];
  
  puVar3 = PTR_DAT_0606d8f8;
                    /* try { // try from 02a1ccc4 to 02b1ccd7 has its CatchHandler @ 02a1d2e4 */
                    /* try { // try from 02a1cce0 to 02b1cce7 has its CatchHandler @ 02a1d2d4 */
                    /* try { // try from 02a1cce8 to 02b1ce9b has its CatchHandler @ 02a1c780 */
  if ((bRam000000000646d8f1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073450);
    FUN_028c25b8(PTR_DAT_06073458);
    FUN_028c25b8(PTR_DAT_06073460);
    FUN_028c25b8(PTR_DAT_060722c0);
    FUN_028c25b8(PTR_DAT_06072250);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060717b8);
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_06073468);
    FUN_028c25b8(PTR_DAT_06073470);
    bRam000000000646d8f1 = 1;
  }
  auStack_48[0] = 0;
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = UnityEngine_Object__op_Equality_58695f4(param_2,0,0);
  if ((uVar6 & 1) != 0) {
    return;
  }
  if (*(long *)(param_1 + 0x20) != 0) {
    uVar6 = System_Collections_Generic_List_object___Contains_35b3b80
                      (*(long *)(param_1 + 0x20),param_2,*(undefined8 *)PTR_DAT_06072250);
    puVar3 = PTR_DAT_060722c0;
    if ((uVar6 & 1) != 0) {
      return;
    }
    lVar7 = *(long *)(param_1 + 0x98);
    if (lVar7 != 0) {
      lVar9 = *(long *)(lVar7 + 0x10);
      lVar11 = *(long *)PTR_DAT_060722c0;
      *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
      if (lVar9 != 0) {
        uVar2 = *(uint *)(lVar7 + 0x18);
        if (uVar2 < *(uint *)(lVar9 + 0x18)) {
          *(uint *)(lVar7 + 0x18) = uVar2 + 1;
          plVar10 = (long *)(lVar9 + (long)(int)uVar2 * 8 + 0x20);
          *plVar10 = param_2;
          thunk_FUN_028d9024(plVar10,param_2);
        }
        else {
          System_Collections_Generic_List_object___AddWithResize_35b37f0
                    (lVar7,param_2,
                     *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
        }
        lVar7 = *(long *)(param_1 + 0x20);
        if (lVar7 != 0) {
          lVar9 = *(long *)(lVar7 + 0x10);
          lVar11 = *(long *)puVar3;
          *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
          if (lVar9 != 0) {
            uVar2 = *(uint *)(lVar7 + 0x18);
            if (uVar2 < *(uint *)(lVar9 + 0x18)) {
              *(uint *)(lVar7 + 0x18) = uVar2 + 1;
              plVar10 = (long *)(lVar9 + (long)(int)uVar2 * 8 + 0x20);
              *plVar10 = param_2;
              thunk_FUN_028d9024(plVar10,param_2);
            }
            else {
              System_Collections_Generic_List_object___AddWithResize_35b37f0
                        (lVar7,param_2,
                         *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
            }
            if (*(long *)(param_1 + 0x70) != 0) {
                    /* try { // try from 02a1ce9c to 02b1ceaf has its CatchHandler @ 02a1d2bc */
              if ((param_2 == 0) ||
                 (plVar10 = (long *)_Project_Scripts_Gameplay_Items_Vehicle__get_HolderItem_2b66974
                                              (param_2,0), plVar10 == (long *)0x0))
              goto LAB_02a1d128;
              lVar7 = *plVar10;
              uVar13 = *(undefined8 *)(param_1 + 0x70);
              uVar6 = (ulong)*(ushort *)(lVar7 + 0x12e);
                    /* try { // try from 02a1ceb8 to 02b1cebf has its CatchHandler @ 02a1d2a0 */
              if (uVar6 != 0) {
                    /* try { // try from 02a1cec0 to 02b1cfd7 has its CatchHandler @ 02a1c780 */
                piVar12 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_06073460) {
                    puVar8 = (undefined8 *)(lVar7 + (long)(*piVar12 + 0xf) * 0x10 + 0x138);
                    goto LAB_02a1cf00;
                  }
                  uVar6 = uVar6 - 1;
                  piVar12 = piVar12 + 4;
                } while (uVar6 != 0);
              }
              puVar8 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_06073460,0xf);
LAB_02a1cf00:
              (*(code *)*puVar8)(plVar10,uVar13,puVar8[1]);
            }
            if ((param_3 != 0) && (param_2 != 0)) {
              uVar1 = *(undefined4 *)(param_3 + 0x88);
              *(undefined4 *)(param_2 + 0x7c) = uVar1;
              plVar10 = (long *)_Project_Scripts_Gameplay_Items_Vehicle__get_HolderItem_2b66974
                                          (param_2,0);
              if (plVar10 != (long *)0x0) {
                lVar7 = *plVar10;
                uVar6 = (ulong)*(ushort *)(lVar7 + 0x12e);
                if (uVar6 != 0) {
                  piVar12 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_06073460) {
                      puVar8 = (undefined8 *)(lVar7 + (long)(*piVar12 + 0x10) * 0x10 + 0x138);
                      goto LAB_02a1cf8c;
                    }
                    uVar6 = uVar6 - 1;
                    piVar12 = piVar12 + 4;
                  } while (uVar6 != 0);
                }
                puVar8 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_06073460,0x10);
LAB_02a1cf8c:
                (*(code *)*puVar8)(plVar10,uVar1,puVar8[1]);
                _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__SetEdgeIndex_291cbd8
                          (param_1,param_2,uVar1);
                puVar3 = PTR_DAT_060717b8;
                lVar7 = *(long *)PTR_DAT_060717b8;
                if (*(int *)(lVar7 + 0xe0) == 0) {
                  FUN_028c272c();
                  lVar7 = *(long *)puVar3;
                }
                lVar7 = *(long *)(*(long *)(lVar7 + 0xb8) + 0xa8);
                if (lVar7 != 0) {
                    /* try { // try from 02a1cfd8 to 02b1cfeb has its CatchHandler @ 02a1d2a4 */
                  (**(code **)(lVar7 + 0x18))
                            (*(undefined8 *)(lVar7 + 0x40),param_2,*(undefined8 *)(lVar7 + 0x28));
                }
                puVar3 = PTR_DAT_06070f10;
                    /* try { // try from 02a1cff4 to 02b1cffb has its CatchHandler @ 02a1d29c */
                    /* try { // try from 02a1cffc to 02b1d2ab has its CatchHandler @ 02a1c780 */
                if ((**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) != 0) &&
                   (lVar7 = *(long *)(**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) + 0x40),
                   lVar7 != 0)) {
                  uVar6 = _Project_Scripts_Gameplay_Controllers_GameplayController__get_IsCapacityFull_2a1b4a0
                                    (lVar7,0);
                  puVar4 = PTR_DAT_06073470;
                  if ((uVar6 & 1) == 0) {
                    return;
                  }
                  uVar13 = *(undefined8 *)(param_1 + 0x20);
                  lVar7 = *(long *)PTR_DAT_06073470;
                  if (*(int *)(lVar7 + 0xe0) == 0) {
                    FUN_028c272c();
                    lVar7 = *(long *)puVar4;
                  }
                  lVar9 = *(long *)(*(long *)(lVar7 + 0xb8) + 0x10);
                  if (lVar9 == 0) {
                    if (*(int *)(lVar7 + 0xe0) == 0) {
                      FUN_028c272c();
                      lVar7 = *(long *)puVar4;
                    }
                    uVar14 = **(undefined8 **)(lVar7 + 0xb8);
                    lVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073458);
                    System_Func_object__int____ctor_4a60db4
                              (lVar9,uVar14,*(undefined8 *)PTR_DAT_06073468,0);
                    plVar10 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x10);
                    *plVar10 = lVar9;
                    thunk_FUN_028d9024(plVar10,lVar9);
                  }
                  iVar5 = System_Linq_Enumerable__Sum_object__31391cc
                                    (uVar13,lVar9,*(undefined8 *)PTR_DAT_06073450);
                  if ((**(long **)(*(long *)puVar3 + 0xb8) != 0) &&
                     (lVar7 = *(long *)(**(long **)(*(long *)puVar3 + 0xb8) + 0x40), lVar7 != 0)) {
                    if (iVar5 != *(int *)(lVar7 + 0x80)) {
                      return;
                    }
                    uVar6 = _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__HasAnyHolderOngoingTasks_291d12c
                                      ();
                    if ((uVar6 & 1) != 0) {
                      auStack_48[0] =
                           _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__RunFailCheckAfterPendingClearance_291d4f8
                                     (param_1,param_2,param_3);
                      Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_48,0);
                      return;
                    }
                    _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__RunCapacityFailCheck_291d5d4
                              (param_1,param_2,param_3);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_02a1d128:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

