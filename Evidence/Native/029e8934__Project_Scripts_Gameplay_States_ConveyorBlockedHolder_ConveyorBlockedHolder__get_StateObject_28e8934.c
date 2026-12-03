/* IL2CPP: _Project.Scripts.Gameplay.States.ConveyorBlockedHolder.ConveyorBlockedHolder$$get_StateObject
_Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject_o* _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolder__get_StateObject (_Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.ConveyorBlockedHolder.ConveyorBlockedHolder$$get_StateObject
   _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject_o*
   _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolder__get_StateObject
   (_Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolder_o* __this, const
   MethodInfo* method); */

long * _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolder__get_StateObject_28e8934
                 (long param_1)

{
  byte bVar1;
  long *plVar2;
  
  if ((bRam000000000646d6f4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071ff8);
    bRam000000000646d6f4 = 1;
  }
  plVar2 = *(long **)(param_1 + 0x20);
  if (plVar2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06071ff8 + 0x130);
    if (bVar1 <= *(byte *)(*plVar2 + 0x130)) {
      if (*(long *)(*(long *)(*plVar2 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06071ff8)
      {
        return plVar2;
      }
      return (long *)0x0;
    }
  }
  return (long *)0x0;
}

