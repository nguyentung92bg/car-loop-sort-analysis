/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$RemoveGameUnitFromConveyor
void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__RemoveGameUnitFromConveyor (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, _Project_Scripts_Gameplay_Interfaces_ISplineFollower_o* splineFollower, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$RemoveGameUnitFromConveyor
   void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__RemoveGameUnitFromConveyor
   (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this,
   _Project_Scripts_Gameplay_Interfaces_ISplineFollower_o* splineFollower, const MethodInfo*
   method); */

void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__RemoveGameUnitFromConveyor_2921b5c
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  undefined1 auStack_28 [8];
  
  puVar1 = PTR_DAT_060736b8;
  if ((bRam000000000646d909 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060736b8);
    bRam000000000646d909 = 1;
  }
  lVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar2,0);
  if (lVar2 != 0) {
    plVar3 = (long *)(lVar2 + 0x10);
    *plVar3 = param_2;
    thunk_FUN_028d9024(plVar3,param_2);
    *(undefined8 *)(lVar2 + 0x18) = param_1;
    thunk_FUN_028d9024((undefined8 *)(lVar2 + 0x18),param_1);
    if (*plVar3 != 0) {
      auStack_28[0] =
           _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager___c__DisplayClass81_0___RemoveGameUnitFromConveyor_g__RemoveAsync_0_2921c10
                     (lVar2);
      Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_28,0);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

