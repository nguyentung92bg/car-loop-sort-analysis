/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$CanGoBackToOrigin
bool _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__CanGoBackToOrigin (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, _Project_Scripts_Gameplay_Items_Vehicle_o* gameUnit, _Project_Scripts_Gameplay_Items_Holder_Holder_o* originHolder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$CanGoBackToOrigin
   bool _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__CanGoBackToOrigin
   (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this,
   _Project_Scripts_Gameplay_Items_Vehicle_o* gameUnit,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* originHolder, const MethodInfo* method); */

uint _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__CanGoBackToOrigin_291e6f0
               (undefined8 param_1,undefined8 param_2,long *param_3)

{
  undefined *puVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_060734a8;
  if ((bRam000000000646d8f5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060734a8);
    bRam000000000646d8f5 = 1;
  }
  uStack_28 = 0;
  System_Nullable_Int32Enum____ctor_37d5a58(&uStack_28,3,*(undefined8 *)puVar1);
  if (param_3 != (long *)0x0) {
    uVar3 = (**(code **)(*param_3 + 0x2e8))
                      (param_3,param_2,uStack_28,*(undefined8 *)(*param_3 + 0x2f0));
    if ((uVar3 & 1) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__AllowsGoBackToOrigin_291e790
                        (uVar3,param_2,param_3);
    }
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

