/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$InvalidateUndoIfAffected
void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__InvalidateUndoIfAffected (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* shuffledHolder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$InvalidateUndoIfAffected
   void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__InvalidateUndoIfAffected
   (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* shuffledHolder, const MethodInfo* method); */

void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__InvalidateUndoIfAffected_292222c
               (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  int iVar7;
  
  if ((bRam000000000646d913 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060734b0);
    FUN_028c25b8(PTR_DAT_060734b8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d913 = 1;
  }
  puVar2 = PTR_DAT_060734b8;
  puVar1 = PTR_DAT_0606d8f8;
  lVar3 = *(long *)(param_1 + 0x98);
  if (lVar3 == 0) {
LAB_02a22378:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((*(int *)(lVar3 + 0x18) != 0) && (0 < *(int *)(lVar3 + 0x18))) {
    iVar7 = 0;
    do {
      lVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar3,iVar7,*(undefined8 *)puVar2);
      lVar6 = *(long *)puVar1;
      if (*(int *)(lVar6 + 0xe0) == 0) {
        FUN_028c272c(lVar6);
      }
      uVar4 = UnityEngine_Object__op_Equality_58695f4(lVar3,0,0);
      if ((uVar4 & 1) == 0) {
        if (lVar3 == 0) goto LAB_02a22378;
        if (*(long *)(lVar3 + 0x58) == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = _Project_Scripts_Gameplay_Items_Holder_HolderCellsExtensions__GetHolder_2c8139c
                            (*(long *)(lVar3 + 0x58),0);
        }
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar4 = UnityEngine_Object__op_Equality_58695f4(uVar5,param_2,0);
        if ((uVar4 & 1) != 0) {
          if ((bRam000000000646d912 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06073400);
            bRam000000000646d912 = 1;
          }
          *(undefined8 *)(param_1 + 0x90) = 0;
          thunk_FUN_028d9024((undefined8 *)(param_1 + 0x90),0);
          lVar3 = *(long *)(param_1 + 0x98);
          if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          iVar7 = *(int *)(lVar3 + 0x18);
          *(undefined4 *)(lVar3 + 0x18) = 0;
          *(int *)(lVar3 + 0x1c) = *(int *)(lVar3 + 0x1c) + 1;
          if (0 < iVar7) {
            System_Array__Clear_4ed59b0(*(undefined8 *)(lVar3 + 0x10),0,iVar7,0);
          }
          *(undefined4 *)(param_1 + 0xa0) = 0;
          return;
        }
      }
      lVar3 = *(long *)(param_1 + 0x98);
      if (lVar3 == 0) goto LAB_02a22378;
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(lVar3 + 0x18));
  }
  return;
}

