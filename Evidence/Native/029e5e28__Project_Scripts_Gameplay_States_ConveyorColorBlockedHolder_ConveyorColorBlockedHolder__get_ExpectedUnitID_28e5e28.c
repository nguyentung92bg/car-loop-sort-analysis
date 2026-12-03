/* IL2CPP: _Project.Scripts.Gameplay.States.ConveyorColorBlockedHolder.ConveyorColorBlockedHolder$$get_ExpectedUnitID
_Project_Scripts_Gameplay_Items_GameUnitID_o* _Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolder__get_ExpectedUnitID (_Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.ConveyorColorBlockedHolder.ConveyorColorBlockedHolder$$get_ExpectedUnitID
   _Project_Scripts_Gameplay_Items_GameUnitID_o*
   _Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolder__get_ExpectedUnitID
   (_Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolder_o*
   __this, const MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolder__get_ExpectedUnitID_28e5e28
          (long param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined8 uVar4;
  
  puVar3 = PTR_DAT_06071700;
  if ((bRam000000000646d6d6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071700);
    bRam000000000646d6d6 = 1;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x44);
  uVar2 = *(undefined4 *)(param_1 + 0x48);
  uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  _Project_Scripts_Gameplay_Items_Car_VehicleID___ctor_2c81bb4(uVar4,0,uVar1,uVar2,0);
  return uVar4;
}

