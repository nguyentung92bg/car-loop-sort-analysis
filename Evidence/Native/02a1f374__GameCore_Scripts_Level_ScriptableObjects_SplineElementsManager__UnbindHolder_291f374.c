/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$UnbindHolder
void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__UnbindHolder (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, int32_t cellIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$UnbindHolder
   void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__UnbindHolder
   (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, int32_t cellIndex, const MethodInfo*
   method); */

void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__UnbindHolder_291f374
               (long param_1,undefined8 param_2,undefined4 param_3)

{
  uint uVar1;
  bool bVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long lVar9;
  int *piVar10;
  int iVar11;
  long *plVar12;
  ulong uVar13;
  
  lVar9 = _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__get_SplineGrid_291c0ac();
  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__UnbindBoxFromCell_291f3b0
            (lVar9,param_3,param_2);
  if ((bRam000000000646d8fa & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606fd28);
    FUN_028c25b8(PTR_DAT_060734e0);
    FUN_028c25b8(PTR_DAT_060734d0);
    FUN_028c25b8(PTR_DAT_060734d8);
    bRam000000000646d8fa = 1;
  }
  lVar9 = _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__get_SplineGrid_291c0ac();
  if ((lVar9 == 0) || (*(long *)(lVar9 + 0x48) == 0)) {
LAB_02a1f1fc:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar1 = *(uint *)(*(long *)(lVar9 + 0x48) + 0x18);
  plVar12 = (long *)(param_1 + 0x70);
  if ((*plVar12 == 0) || (uVar1 != *(uint *)(*plVar12 + 0x18))) {
    lVar9 = FUN_028c269c(*(undefined8 *)PTR_DAT_0606fd28,(ulong)uVar1);
    *plVar12 = lVar9;
    thunk_FUN_028d9024(plVar12,lVar9);
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  puVar3 = PTR_DAT_060734d8;
  if (0 < (int)uVar1) {
    uVar13 = 0;
    do {
      lVar9 = *plVar12;
      lVar6 = _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__get_SplineGrid_291c0ac
                        ();
      if ((((lVar6 == 0) || (*(long *)(lVar6 + 0x48) == 0)) ||
          (lVar6 = System_Collections_Generic_List_object___get_Item_35b3520
                             (*(long *)(lVar6 + 0x48),uVar13 & 0xffffffff,*(undefined8 *)puVar3),
          lVar6 == 0)) || ((*(long *)(lVar6 + 0x28) == 0 || (lVar9 == 0)))) goto LAB_02a1f1fc;
      if (*(uint *)(lVar9 + 0x18) <= uVar13) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      lVar9 = lVar9 + uVar13;
      uVar13 = uVar13 + 1;
      *(bool *)(lVar9 + 0x20) = 0 < *(int *)(*(long *)(lVar6 + 0x28) + 0x18);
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
  lVar9 = *(long *)(param_1 + 0x20);
  if (lVar9 != 0) {
    iVar11 = 0;
    do {
      if (*(int *)(lVar9 + 0x18) <= iVar11) {
        return;
      }
      uVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar9,iVar11,*(undefined8 *)puVar5);
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar3);
      }
      uVar13 = UnityEngine_Object__op_Inequality_58688bc(uVar7,0,0);
      if ((uVar13 & 1) != 0) {
        if (((*(long *)(param_1 + 0x20) == 0) ||
            (lVar9 = System_Collections_Generic_List_object___get_Item_35b3520
                               (*(long *)(param_1 + 0x20),iVar11,*(undefined8 *)puVar5), lVar9 == 0)
            ) || (plVar12 = (long *)_Project_Scripts_Gameplay_Items_Vehicle__get_HolderItem_2b66974
                                              (lVar9,0), plVar12 == (long *)0x0)) break;
        lVar9 = *plVar12;
        uVar7 = *(undefined8 *)(param_1 + 0x70);
        uVar13 = (ulong)*(ushort *)(lVar9 + 0x12e);
        if (uVar13 != 0) {
          piVar10 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == *(long *)puVar4) {
              puVar8 = (undefined8 *)(lVar9 + (long)(*piVar10 + 0xf) * 0x10 + 0x138);
              goto LAB_02a1f340;
            }
            uVar13 = uVar13 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar13 != 0);
        }
        puVar8 = (undefined8 *)FUN_028afe54(plVar12,*(long *)puVar4,0xf);
LAB_02a1f340:
        (*(code *)*puVar8)(plVar12,uVar7,puVar8[1]);
      }
      lVar9 = *(long *)(param_1 + 0x20);
      iVar11 = iVar11 + 1;
    } while (lVar9 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

