/* IL2CPP: _Project.Scripts.Gameplay.States.HiddenUnit.HiddenUnitStateInitializer$$Initialize<object>
void _Project_Scripts_Gameplay_States_HiddenUnit_HiddenUnitStateInitializer__Initialize_object_ (_Project_Scripts_Gameplay_States_HiddenUnit_HiddenUnitStateInitializer_o* __this, _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_T__o* stateHolder, Il2CppObject* baseState, const MethodInfo_315E0A8* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.HiddenUnit.HiddenUnitStateInitializer$$Initialize<object>
   void _Project_Scripts_Gameplay_States_HiddenUnit_HiddenUnitStateInitializer__Initialize_object_
   (_Project_Scripts_Gameplay_States_HiddenUnit_HiddenUnitStateInitializer_o* __this,
   _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_T__o* stateHolder, Il2CppObject*
   baseState, const MethodInfo_315E0A8* method); */

void _Project_Scripts_Gameplay_States_HiddenUnit_HiddenUnitStateInitializer__Initialize_object__315e0a8
               (long param_1,long *param_2,long *param_3,long param_4)

{
  byte bVar1;
  long *plVar2;
  undefined1 auVar3 [16];
  
  if (*(long *)(param_4 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_06079b58);
    FUN_028c25b8(PTR_DAT_06079e60);
    if (*(long *)(param_4 + 0x38) == 0) {
      FUN_028afdac(param_4);
    }
  }
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  _Project_Scripts_Gameplay_States_StateInitializer__Initialize_object__3218878
            (param_1,param_2,param_3,*(undefined8 *)(*(long *)(param_4 + 0x38) + 0x10));
  if (param_2 == (long *)0x0) {
LAB_0325e134:
    param_2 = (long *)0x0;
  }
  else {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06079b58 + 0x130);
    if (*(byte *)(*param_2 + 0x130) < bVar1) goto LAB_0325e134;
    if (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06079b58) {
      param_2 = (long *)0x0;
    }
  }
  if (param_3 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06079e60 + 0x130);
    if (bVar1 <= *(byte *)(*param_3 + 0x130)) {
      if (*(long *)(*(long *)(*param_3 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06079e60)
      {
        param_3 = (long *)0x0;
      }
      goto LAB_0325e194;
    }
  }
  param_3 = (long *)0x0;
LAB_0325e194:
  if (param_3 != (long *)0x0) {
    auVar3 = (**(code **)(*param_3 + 0x218))(param_3,*(undefined8 *)(*param_3 + 0x220),param_3,0);
    plVar2 = (long *)_Project_Scripts_Gameplay_States_HiddenUnit_HiddenUnitStateInitializer__GetGameUnitStateObject_28e2780
                               (auVar3._0_8_,auVar3._8_8_,auVar3._0_8_);
    param_1 = 0;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 0x218))(plVar2,param_3,param_2,*(undefined8 *)(*plVar2 + 0x220));
                    /* WARNING: Could not recover jumptable at 0x029e2778. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_3 + 0x1f8))(param_3,plVar2,*(undefined8 *)(*param_3 + 0x200));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c(param_1);
}

