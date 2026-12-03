/* IL2CPP: _Project.Scripts.Gameplay.States.ClearableUnits.ClearableUnitsVehicleID$$ToVehicleID
_Project_Scripts_Gameplay_Items_Car_VehicleID_o* _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnitsVehicleID__ToVehicleID (_Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnitsVehicleID_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.ClearableUnits.ClearableUnitsVehicleID$$ToVehicleID
   _Project_Scripts_Gameplay_Items_Car_VehicleID_o*
   _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnitsVehicleID__ToVehicleID
   (_Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnitsVehicleID_o* __this, const
   MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnitsVehicleID__ToVehicleID_28f3bf4
          (long param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined8 uVar5;
  
  puVar4 = PTR_DAT_06071700;
                    /* try { // try from 029f3c14 to 02af3c1f has its CatchHandler @ 029f3c24 */
  if ((bRam000000000646d764 & 1) == 0) {
                    /* try { // try from 029f3c20 to 02af3c7f has its CatchHandler @ 029f3aa0 */
    FUN_028c25b8(PTR_DAT_06071700);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f3c14 with catch @ 029f3c24
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f3af8 with catch @ 029f3c28
                        */
    bRam000000000646d764 = 1;
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f3b60 with catch @ 029f3c30
                        */
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  uVar2 = *(undefined4 *)(param_1 + 0x14);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f3b98 with catch @ 029f3c34
                        */
  uVar3 = *(undefined4 *)(param_1 + 0x18);
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f3b1c with catch @ 029f3c3c
                        */
  _Project_Scripts_Gameplay_Items_Car_VehicleID___ctor_2c81bb4(uVar5,uVar1,uVar2,uVar3,0);
  return uVar5;
}

