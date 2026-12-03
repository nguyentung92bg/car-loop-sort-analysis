/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnit$$OnMatchVehicles
void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__OnMatchVehicles (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit_o* __this, _Project_Scripts_Gameplay_Items_GameUnitID_o* unitID, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnit$$OnMatchVehicles
   void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__OnMatchVehicles
   (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnitID_o* unitID,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__OnMatchVehicles_28f4478
               (long *param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f45f0 with catch @ 029f4478
                       catch(type#1 @ 00000000) { ... } // from try @ 029f465c with catch @ 029f4478
                        */
  if ((bRam000000000646d76e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071838);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d76e = 1;
  }
  if (param_2 == (long *)0x0) {
LAB_029f45a8:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 029f44cc to 02af44cf has its CatchHandler @ 029f45f8 */
  uVar1 = (**(code **)(*param_2 + 0x138))(param_2,param_1[7],*(undefined8 *)(*param_2 + 0x140));
  if ((uVar1 & 1) != 0) {
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
                    /* try { // try from 029f44f0 to 02af44ff has its CatchHandler @ 029f460c */
    uVar1 = UnityEngine_Object__op_Implicit_586c418(param_3,0);
    if ((uVar1 & 1) != 0) {
      if ((param_1[6] != 0) && (lVar3 = *(long *)(param_1[6] + 0x58), lVar3 != 0)) {
        if (0 < *(int *)(lVar3 + 0x18)) {
          _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__RemoveCarriersFromCells_28f45ac
                    (param_1,param_3);
        }
        _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__TriggerUnlockers_28f4648(param_1);
                    /* try { // try from 029f4534 to 02af4553 has its CatchHandler @ 029f4600 */
        lVar3 = _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__get_StateObject_28f3d50
                          (param_1);
        uVar2 = _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__SpawnChildCars_28f46f8
                          (param_1,param_3);
        if (lVar3 != 0) {
          _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject__PlaySpawnAnimation_28f494c
                    (lVar3,uVar2);
          lVar3 = param_1[6];
          (**(code **)(*param_1 + 0x1d8))(param_1,*(undefined8 *)(*param_1 + 0x1e0));
                    /* try { // try from 029f456c to 02af4583 has its CatchHandler @ 029f4604 */
          uVar2 = (**(code **)(*param_1 + 0x1c8))(param_1,*(undefined8 *)(*param_1 + 0x1d0));
          _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__ResetUnit_28f4e30(uVar2,lVar3);
          if (param_3 != (long *)0x0) {
            (**(code **)(*param_3 + 0x3c8))(param_3,*(undefined8 *)(*param_3 + 0x3d0));
            (**(code **)(*param_3 + 0x3a8))(param_3,*(undefined8 *)(*param_3 + 0x3b0));
                    /* WARNING: Could not recover jumptable at 0x029f4ba8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(*param_3 + 0x318))(param_3,*(undefined8 *)(*param_3 + 800));
            return;
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
      goto LAB_029f45a8;
    }
  }
  return;
}

