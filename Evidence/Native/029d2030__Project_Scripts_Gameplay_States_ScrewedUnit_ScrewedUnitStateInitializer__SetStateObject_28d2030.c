/* IL2CPP: _Project.Scripts.Gameplay.States.ScrewedUnit.ScrewedUnitStateInitializer$$SetStateObject
void _Project_Scripts_Gameplay_States_ScrewedUnit_ScrewedUnitStateInitializer__SetStateObject (_Project_Scripts_Gameplay_States_ScrewedUnit_ScrewedUnitStateInitializer_o* __this, _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit, _Project_Scripts_Gameplay_States_ScrewedUnit_ScrewedUnit_o* screwedUnit, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.ScrewedUnit.ScrewedUnitStateInitializer$$SetStateObject
   void _Project_Scripts_Gameplay_States_ScrewedUnit_ScrewedUnitStateInitializer__SetStateObject
   (_Project_Scripts_Gameplay_States_ScrewedUnit_ScrewedUnitStateInitializer_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit,
   _Project_Scripts_Gameplay_States_ScrewedUnit_ScrewedUnit_o* screwedUnit, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_States_ScrewedUnit_ScrewedUnitStateInitializer__SetStateObject_28d2030
               (undefined8 param_1,long param_2,long *param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  
  if ((bRam000000000646d5fe & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646d5fe = 1;
  }
  if (param_3 != (long *)0x0) {
    uVar2 = (**(code **)(*param_3 + 0x218))(param_3,*(undefined8 *)(*param_3 + 0x220));
    plVar3 = (long *)_Project_Scripts_Gameplay_States_ScrewedUnit_ScrewedUnitStateInitializer__GetGameUnitStateObject_28d2120
                               (uVar2,uVar2);
    if (((plVar3 != (long *)0x0) &&
        (lVar4 = UnityEngine_Component__get_transform_58657bc(plVar3,0), puVar1 = PTR_DAT_060711c8,
        param_2 != 0)) && (lVar4 != 0)) {
      UnityEngine_Transform__SetParent_58745ac(lVar4,*(undefined8 *)(param_2 + 0x38),0);
      uVar2 = UnityEngine_Component__get_transform_58657bc(plVar3,0);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      _GameCore_Scripts_Utilities_Extensions_Extensions__ResetLocal_2d11ac4(uVar2,0);
      (**(code **)(*param_3 + 0x1f8))(param_3,plVar3,*(undefined8 *)(*param_3 + 0x200));
                    /* WARNING: Could not recover jumptable at 0x029d2118. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 0x218))(plVar3,param_3,param_2,*(undefined8 *)(*plVar3 + 0x220));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

