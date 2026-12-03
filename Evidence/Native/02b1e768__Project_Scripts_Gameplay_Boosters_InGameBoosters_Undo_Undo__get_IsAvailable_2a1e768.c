/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Undo.Undo$$get_IsAvailable
bool _Project_Scripts_Gameplay_Boosters_InGameBoosters_Undo_Undo__get_IsAvailable (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Undo_Undo_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Undo.Undo$$get_IsAvailable
   bool _Project_Scripts_Gameplay_Boosters_InGameBoosters_Undo_Undo__get_IsAvailable
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Undo_Undo_o* __this, const MethodInfo*
   method); */

bool _Project_Scripts_Gameplay_Boosters_InGameBoosters_Undo_Undo__get_IsAvailable_2a1e768
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined4 uStack_58;
  undefined4 auStack_54 [3];
  
  if ((bRam000000000646e218 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e218 = 1;
  }
  uVar8 = _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_IsAvailable_2bf1c8c
                    (param_1,0);
  if ((uVar8 & 1) == 0) {
    return false;
  }
  if ((((**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) == 0) ||
       (lVar10 = *(long *)(**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) + 0x40), lVar10 == 0)) ||
      (lVar10 = *(long *)(lVar10 + 0x40), lVar10 == 0)) ||
     (lVar10 = *(long *)(lVar10 + 0x20), lVar10 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646d903 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060718a8,0);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060734e0);
    FUN_028c25b8(PTR_DAT_060734b0);
    FUN_028c25b8(PTR_DAT_060734b8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060718c8);
    bRam000000000646d903 = 1;
  }
  puVar1 = PTR_DAT_0606d8f8;
  if (*(long *)(lVar10 + 0x80) != 0) {
    if (*(int *)(*(long *)(lVar10 + 0x80) + 0x18) < 1) {
      uVar11 = *(undefined8 *)(lVar10 + 0x90);
      if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar8 = UnityEngine_Object__op_Equality_58695f4(uVar11,0,0);
      puVar4 = PTR_DAT_060718c8;
      if ((uVar8 & 1) == 0) {
        if (*(long *)(lVar10 + 0x98) != 0) {
          if (*(int *)(*(long *)(lVar10 + 0x98) + 0x18) == 0) {
            return false;
          }
          if (*(long *)(lVar10 + 0x90) != 0) {
            auStack_54[0] = *(undefined4 *)(*(long *)(lVar10 + 0x90) + 0x50);
            uVar11 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_060718c8,auStack_54);
            puVar2 = PTR_DAT_060711c8;
            if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
              FUN_028c272c(*(long *)PTR_DAT_060711c8);
            }
            puVar3 = PTR_DAT_060718a8;
            uVar8 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                              (uVar11,4,*(undefined8 *)PTR_DAT_060718a8);
            puVar5 = PTR_DAT_060734b8;
            if ((uVar8 & 1) != 0) {
              return false;
            }
            lVar7 = *(long *)(lVar10 + 0x98);
            if (lVar7 != 0) {
              iVar6 = 0;
              do {
                if (*(int *)(lVar7 + 0x18) <= iVar6) {
                  if (*(long *)(lVar10 + 0x90) != 0) {
                    iVar6 = _Project_Scripts_Gameplay_Items_Holder_Holder__GetGameUnitCount_2b6af88
                                      (*(long *)(lVar10 + 0x90),0,0);
                    if (*(long *)(lVar10 + 0x98) != 0) {
                      return iVar6 <= *(int *)(lVar10 + 0xa0) -
                                      *(int *)(*(long *)(lVar10 + 0x98) + 0x18);
                    }
                  }
                  break;
                }
                lVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                                  (lVar7,iVar6,*(undefined8 *)puVar5);
                lVar9 = *(long *)puVar1;
                if (*(int *)(lVar9 + 0xe0) == 0) {
                  FUN_028c272c(lVar9);
                }
                uVar8 = UnityEngine_Object__op_Implicit_586c418(lVar7,0);
                if ((uVar8 & 1) == 0) {
                  return false;
                }
                if (lVar7 == 0) break;
                if (*(char *)(lVar7 + 0x24) != '\0') {
                  return false;
                }
                if (*(long *)(lVar7 + 0x58) == 0) {
                  lVar7 = 0;
                }
                else {
                  lVar7 = _Project_Scripts_Gameplay_Items_Holder_HolderCellsExtensions__GetHolder_2c8139c
                                    (*(long *)(lVar7 + 0x58),0);
                }
                if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                uVar8 = UnityEngine_Object__op_Implicit_586c418(lVar7,0);
                if ((uVar8 & 1) != 0) {
                  if (lVar7 == 0) break;
                  uStack_58 = *(undefined4 *)(lVar7 + 0x50);
                  uVar11 = thunk_FUN_02879f80(*(undefined8 *)puVar4,&uStack_58);
                  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                    FUN_028c272c(*(long *)puVar2);
                  }
                  uVar8 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                                    (uVar11,4,*(undefined8 *)puVar3);
                  if ((uVar8 & 1) != 0) {
                    return false;
                  }
                }
                lVar7 = *(long *)(lVar10 + 0x98);
                iVar6 = iVar6 + 1;
              } while (lVar7 != 0);
            }
          }
        }
        goto LAB_02a20fa0;
      }
    }
    return false;
  }
LAB_02a20fa0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

