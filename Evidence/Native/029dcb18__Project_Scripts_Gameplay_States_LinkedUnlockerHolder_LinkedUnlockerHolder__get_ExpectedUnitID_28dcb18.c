/* IL2CPP: _Project.Scripts.Gameplay.States.LinkedUnlockerHolder.LinkedUnlockerHolder$$get_ExpectedUnitID
_Project_Scripts_Gameplay_Items_GameUnitID_o* _Project_Scripts_Gameplay_States_LinkedUnlockerHolder_LinkedUnlockerHolder__get_ExpectedUnitID (_Project_Scripts_Gameplay_States_LinkedUnlockerHolder_LinkedUnlockerHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.LinkedUnlockerHolder.LinkedUnlockerHolder$$get_ExpectedUnitID
   _Project_Scripts_Gameplay_Items_GameUnitID_o*
   _Project_Scripts_Gameplay_States_LinkedUnlockerHolder_LinkedUnlockerHolder__get_ExpectedUnitID
   (_Project_Scripts_Gameplay_States_LinkedUnlockerHolder_LinkedUnlockerHolder_o* __this, const
   MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_States_LinkedUnlockerHolder_LinkedUnlockerHolder__get_ExpectedUnitID_28dcb18
          (long param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  puVar2 = PTR_DAT_06071700;
  if ((bRam000000000646d667 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071700);
    bRam000000000646d667 = 1;
  }
  uVar1 = *(undefined4 *)(param_1 + 0x3c);
  uVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  _Project_Scripts_Gameplay_Items_Car_VehicleID___ctor_2c81bb4(uVar3,0,uVar1,0,0);
  return uVar3;
}

