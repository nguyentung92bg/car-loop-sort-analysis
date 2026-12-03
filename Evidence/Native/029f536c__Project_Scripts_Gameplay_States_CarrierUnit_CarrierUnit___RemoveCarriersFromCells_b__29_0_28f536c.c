/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnit$$<RemoveCarriersFromCells>b__29_0
bool _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit___RemoveCarriersFromCells_b__29_0 (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit_o* __this, _Project_Scripts_Gameplay_Items_GameUnit_o* unit, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnit$$<RemoveCarriersFromCells>b__29_0
   bool _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit___RemoveCarriersFromCells_b__29_0
   (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnit_o* unit, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit___RemoveCarriersFromCells_b__29_0_28f536c
               (long param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  
  if ((bRam000000000646d776 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072320);
    bRam000000000646d776 = 1;
  }
  if (param_2 != 0) {
    lVar1 = _Project_Scripts_Gameplay_Items_GameUnit__GetState_object__3156ac8
                      (param_2,*(undefined8 *)PTR_DAT_06072320);
    if (lVar1 == 0) {
      return;
    }
    plVar2 = *(long **)(param_1 + 0x38);
    if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x029f53d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar2 + 0x138))
                (plVar2,*(undefined8 *)(lVar1 + 0x38),*(undefined8 *)(*plVar2 + 0x140));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

