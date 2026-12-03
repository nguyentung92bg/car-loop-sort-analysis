/* IL2CPP: _Project.Scripts.Gameplay.States.ConveyorColorBlockedHolder.ConveyorColorBlockedHolderStateInfo$$IsSameState
bool _Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolderStateInfo__IsSameState (_Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolderStateInfo_o* __this, Il2CppObject* other, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.ConveyorColorBlockedHolder.ConveyorColorBlockedHolderStateInfo$$IsSameState
   bool 
   _Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolderStateInfo__IsSameState
   (_Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolderStateInfo_o*
   __this, Il2CppObject* other, const MethodInfo* method); */

bool _Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolderStateInfo__IsSameState_28e7900
               (undefined8 param_1,long *param_2)

{
  byte bVar1;
  
  if ((bRam000000000646d6e4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071f90);
    bRam000000000646d6e4 = 1;
  }
  if (param_2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06071f90 + 0x130);
    if (bVar1 <= *(byte *)(*param_2 + 0x130)) {
      return *(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) ==
             *(long *)PTR_DAT_06071f90;
    }
  }
  return false;
}

