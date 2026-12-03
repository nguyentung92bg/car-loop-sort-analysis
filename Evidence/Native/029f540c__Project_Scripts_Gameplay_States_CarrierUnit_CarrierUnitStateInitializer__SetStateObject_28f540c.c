/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnitStateInitializer$$SetStateObject
void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateInitializer__SetStateObject (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateInitializer_o* __this, _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit, _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit_o* carrierUnit, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnitStateInitializer$$SetStateObject
   void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateInitializer__SetStateObject
   (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateInitializer_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit,
   _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit_o* carrierUnit, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateInitializer__SetStateObject_28f540c
               (undefined8 param_1,undefined8 param_2,long *param_3)

{
  long lVar1;
  long *plVar2;
  
  if ((bRam000000000646d778 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071760);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646d778 = 1;
  }
  if (param_3 != (long *)0x0) {
    lVar1 = (**(code **)(*param_3 + 0x218))(param_3,*(undefined8 *)(*param_3 + 0x220));
    if (((lVar1 != 0) && (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8) != 0)) &&
       (plVar2 = (long *)_GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                                   (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8),
                                    *(undefined4 *)(lVar1 + 0x24),0,0,0,0,0,
                                    *(undefined8 *)PTR_DAT_06071760), plVar2 != (long *)0x0)) {
      (**(code **)(*plVar2 + 0x218))(plVar2,param_3,param_2,*(undefined8 *)(*plVar2 + 0x220));
                    /* WARNING: Could not recover jumptable at 0x029f54e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_3 + 0x1f8))(param_3,plVar2,*(undefined8 *)(*param_3 + 0x200));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

