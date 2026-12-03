/* IL2CPP: _Project.Scripts.Gameplay.States.ClearableUnits.ClearableUnitsVehicleID$$Clone
_Project_Scripts_Gameplay_Items_GameUnitID_o* _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnitsVehicleID__Clone (_Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnitsVehicleID_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.ClearableUnits.ClearableUnitsVehicleID$$Clone
   _Project_Scripts_Gameplay_Items_GameUnitID_o*
   _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnitsVehicleID__Clone
   (_Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnitsVehicleID_o* __this, const
   MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnitsVehicleID__Clone_28f3b9c
          (undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  puVar1 = PTR_DAT_06071768;
  if ((bRam000000000646d763 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071768);
    bRam000000000646d763 = 1;
  }
  uVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnitsVehicleID___ctor_28f3b24
            (uVar2,param_1);
  return uVar2;
}

