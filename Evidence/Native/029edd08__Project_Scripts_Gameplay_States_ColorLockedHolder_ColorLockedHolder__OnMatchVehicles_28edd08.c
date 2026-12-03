/* IL2CPP: _Project.Scripts.Gameplay.States.ColorLockedHolder.ColorLockedHolder$$OnMatchVehicles
void _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolder__OnMatchVehicles (_Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolder_o* __this, _Project_Scripts_Gameplay_Items_GameUnitID_o* unitID, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.ColorLockedHolder.ColorLockedHolder$$OnMatchVehicles
   void _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolder__OnMatchVehicles
   (_Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolder_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnitID_o* unitID,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolder__OnMatchVehicles_28edd08
               (long *param_1,undefined8 param_2)

{
  int iVar1;
  long *plVar2;
  ulong uVar3;
  
                    /* try { // try from 029edd18 to 02aedd4f has its CatchHandler @ 029ede0c */
  plVar2 = (long *)_Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolder__get_ExpectedUnitID_28ed968
                             ();
  if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar3 = (**(code **)(*plVar2 + 0x138))(plVar2,param_2,*(undefined8 *)(*plVar2 + 0x140));
  if ((uVar3 & 1) != 0) {
    iVar1 = (int)param_1[8] + -1;
    if ((0 < (int)param_1[8]) && (*(int *)(param_1 + 8) = iVar1, iVar1 == 0)) {
                    /* try { // try from 029edd50 to 02aede5b has its CatchHandler @ 029edcb8 */
                    /* WARNING: Could not recover jumptable at 0x029edd5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x1c8))(param_1,*(undefined8 *)(*param_1 + 0x1d0));
      return;
    }
  }
  return;
}

