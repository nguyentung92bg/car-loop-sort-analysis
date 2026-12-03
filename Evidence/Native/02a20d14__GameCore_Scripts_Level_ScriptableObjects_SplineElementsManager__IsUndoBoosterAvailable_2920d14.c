/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$IsUndoBoosterAvailable
bool _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__IsUndoBoosterAvailable (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$IsUndoBoosterAvailable
   bool _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__IsUndoBoosterAvailable
   (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, const MethodInfo*
   method); */

bool _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__IsUndoBoosterAvailable_2920d14
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  if ((bRam000000000646d903 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060718a8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060734e0);
    FUN_028c25b8(PTR_DAT_060734b0);
    FUN_028c25b8(PTR_DAT_060734b8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060718c8);
    bRam000000000646d903 = 1;
  }
  puVar1 = PTR_DAT_0606d8f8;
  if (*(long *)(param_1 + 0x80) == 0) {
LAB_02a20fa0:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (*(int *)(*(long *)(param_1 + 0x80) + 0x18) < 1) {
    uVar10 = *(undefined8 *)(param_1 + 0x90);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar7 = UnityEngine_Object__op_Equality_58695f4(uVar10,0,0);
    puVar4 = PTR_DAT_060718c8;
    if ((uVar7 & 1) == 0) {
      if (*(long *)(param_1 + 0x98) != 0) {
        if (*(int *)(*(long *)(param_1 + 0x98) + 0x18) == 0) {
          return false;
        }
        if (*(long *)(param_1 + 0x90) != 0) {
          uStack_54 = *(undefined4 *)(*(long *)(param_1 + 0x90) + 0x50);
          uVar10 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_060718c8,&uStack_54);
          puVar2 = PTR_DAT_060711c8;
          if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
                    /* try { // try from 02a20e2c to 02b20e37 has its CatchHandler @ 02a2111c */
            FUN_028c272c(*(long *)PTR_DAT_060711c8);
          }
          puVar3 = PTR_DAT_060718a8;
          uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                            (uVar10,4,*(undefined8 *)PTR_DAT_060718a8);
          puVar5 = PTR_DAT_060734b8;
                    /* try { // try from 02a20e48 to 02b20e6f has its CatchHandler @ 02a21150 */
          if ((uVar7 & 1) != 0) {
            return false;
          }
          lVar8 = *(long *)(param_1 + 0x98);
          if (lVar8 != 0) {
            iVar6 = 0;
                    /* try { // try from 02a20e80 to 02b20e87 has its CatchHandler @ 02a21118 */
            do {
              if (*(int *)(lVar8 + 0x18) <= iVar6) {
                if (*(long *)(param_1 + 0x90) != 0) {
                  iVar6 = _Project_Scripts_Gameplay_Items_Holder_Holder__GetGameUnitCount_2b6af88
                                    (*(long *)(param_1 + 0x90),0,0);
                  if (*(long *)(param_1 + 0x98) != 0) {
                    return iVar6 <= *(int *)(param_1 + 0xa0) -
                                    *(int *)(*(long *)(param_1 + 0x98) + 0x18);
                  }
                }
                break;
              }
              lVar8 = System_Collections_Generic_List_object___get_Item_35b3520
                                (lVar8,iVar6,*(undefined8 *)puVar5);
              lVar9 = *(long *)puVar1;
              if (*(int *)(lVar9 + 0xe0) == 0) {
                FUN_028c272c(lVar9);
              }
              uVar7 = UnityEngine_Object__op_Implicit_586c418(lVar8,0);
              if ((uVar7 & 1) == 0) {
                return false;
              }
              if (lVar8 == 0) break;
              if (*(char *)(lVar8 + 0x24) != '\0') {
                return false;
              }
              if (*(long *)(lVar8 + 0x58) == 0) {
                lVar8 = 0;
              }
              else {
                lVar8 = _Project_Scripts_Gameplay_Items_Holder_HolderCellsExtensions__GetHolder_2c8139c
                                  (*(long *)(lVar8 + 0x58),0);
              }
              if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uVar7 = UnityEngine_Object__op_Implicit_586c418(lVar8,0);
              if ((uVar7 & 1) != 0) {
                if (lVar8 == 0) break;
                uStack_58 = *(undefined4 *)(lVar8 + 0x50);
                uVar10 = thunk_FUN_02879f80(*(undefined8 *)puVar4,&uStack_58);
                if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                  FUN_028c272c(*(long *)puVar2);
                }
                uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                                  (uVar10,4,*(undefined8 *)puVar3);
                if ((uVar7 & 1) != 0) {
                  return false;
                }
              }
              lVar8 = *(long *)(param_1 + 0x98);
              iVar6 = iVar6 + 1;
            } while (lVar8 != 0);
          }
        }
      }
      goto LAB_02a20fa0;
    }
  }
  return false;
}

