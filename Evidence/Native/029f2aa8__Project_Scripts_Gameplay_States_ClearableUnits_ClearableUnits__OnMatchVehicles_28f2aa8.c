/* IL2CPP: _Project.Scripts.Gameplay.States.ClearableUnits.ClearableUnits$$OnMatchVehicles
void _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits__OnMatchVehicles (_Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits_o* __this, _Project_Scripts_Gameplay_Items_GameUnitID_o* unitID, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.ClearableUnits.ClearableUnits$$OnMatchVehicles
   void _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits__OnMatchVehicles
   (_Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnitID_o* unitID,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits__OnMatchVehicles_28f2aa8
               (long *param_1,long *param_2,undefined8 param_3)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646d758 & 1) == 0) {
                    /* try { // try from 029f2ad4 to 02af2adf has its CatchHandler @ 029f2ae4 */
    FUN_028c25b8(PTR_DAT_0606d8f8);
                    /* try { // try from 029f2ae0 to 02af2afb has its CatchHandler @ 029f29cc */
                    /* catch() { ... } // from try @ 029f2ad4 with catch @ 029f2ae4 */
    bRam000000000646d758 = 1;
  }
                    /* catch() { ... } // from try @ 029f2a58 with catch @ 029f2ae8 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Inequality_58688bc(param_3,0,0);
  if (((param_2 != (long *)0x0) && ((uVar2 & 1) != 0)) && (param_1[9] != 0)) {
    uVar2 = (**(code **)(*param_2 + 0x138))(param_2,param_1[9],*(undefined8 *)(*param_2 + 0x140));
    if ((uVar2 & 1) != 0) {
      if (param_1[6] == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = _Project_Scripts_Gameplay_Items_Holder_HolderCellsExtensions__GetHolder_2c8139c
                          (*(undefined8 *)(param_1[6] + 0x58),0);
      }
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar2 = UnityEngine_Object__op_Equality_58695f4(uVar3,param_3,0);
      if ((uVar2 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x029f2b88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*param_1 + 0x1c8))(param_1,*(undefined8 *)(*param_1 + 0x1d0));
        return;
      }
    }
  }
  return;
}

