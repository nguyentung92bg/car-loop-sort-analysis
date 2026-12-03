/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$RemoveGameUnitFromCheckPoints
void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__RemoveGameUnitFromCheckPoints (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, _Project_Scripts_Gameplay_Items_Vehicle_o* gameUnit, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$RemoveGameUnitFromCheckPoints
   void 
   _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__RemoveGameUnitFromCheckPoints
   (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this,
   _Project_Scripts_Gameplay_Items_Vehicle_o* gameUnit, const MethodInfo* method); */

void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__RemoveGameUnitFromCheckPoints_292198c
               (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646d90c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073698);
    FUN_028c25b8(PTR_DAT_060736a0);
    FUN_028c25b8(PTR_DAT_060736a8);
    FUN_028c25b8(PTR_DAT_060736b0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d90c = 1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  lStack_38 = 0;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Equality_58695f4(param_2,0,0);
  if ((uVar3 & 1) == 0) {
    if (*(long *)(param_1 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_48,*(long *)(param_1 + 0x38),*(undefined8 *)PTR_DAT_060736b0);
    puVar2 = PTR_DAT_060736a0;
    while (uVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_48,*(undefined8 *)puVar2), (uVar3 & 1) != 0) {
      if (lStack_38 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      puVar4 = (undefined8 *)(lStack_38 + 0x20);
      uVar5 = *puVar4;
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar3 = UnityEngine_Object__op_Equality_58695f4(uVar5,param_2,0);
      if ((uVar3 & 1) != 0) {
        *puVar4 = 0;
        thunk_FUN_028d9024(puVar4,0);
      }
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_48,*(undefined8 *)PTR_DAT_06073698);
  }
  return;
}

