/* IL2CPP: _Project.Scripts.Gameplay.States.SurpriseUnit.SurpriseUnitStateInitializer$$SetStateObject
void _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnitStateInitializer__SetStateObject (_Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnitStateInitializer_o* __this, _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit, _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnit_o* surpriseUnit, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.SurpriseUnit.SurpriseUnitStateInitializer$$SetStateObject
   void _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnitStateInitializer__SetStateObject
   (_Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnitStateInitializer_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit,
   _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnit_o* surpriseUnit, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnitStateInitializer__SetStateObject_28d0148
               (undefined8 param_1,undefined8 param_2,long *param_3)

{
  long *plVar1;
  undefined1 auVar2 [16];
  
  if (param_3 != (long *)0x0) {
    auVar2 = (**(code **)(*param_3 + 0x218))(param_3,*(undefined8 *)(*param_3 + 0x220));
    plVar1 = (long *)_Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnitStateInitializer__GetGameUnitStateObject_28d01b8
                               (auVar2._0_8_,auVar2._8_8_,auVar2._0_8_);
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 0x218))(plVar1,param_3,param_2,*(undefined8 *)(*plVar1 + 0x220));
                    /* WARNING: Could not recover jumptable at 0x029d01b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_3 + 0x1f8))(param_3,plVar1,*(undefined8 *)(*param_3 + 0x200));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

