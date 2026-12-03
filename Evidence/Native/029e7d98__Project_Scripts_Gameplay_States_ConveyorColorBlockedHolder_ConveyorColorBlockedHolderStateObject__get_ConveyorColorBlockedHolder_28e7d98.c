/* IL2CPP: _Project.Scripts.Gameplay.States.ConveyorColorBlockedHolder.ConveyorColorBlockedHolderStateObject$$get_ConveyorColorBlockedHolder
_Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolder_o* _Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolderStateObject__get_ConveyorColorBlockedHolder (_Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolderStateObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.ConveyorColorBlockedHolder.ConveyorColorBlockedHolderStateObject$$get_ConveyorColorBlockedHolder
   _Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolder_o*
   _Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolderStateObject__get_ConveyorColorBlockedHolder
   (_Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolderStateObject_o*
   __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolderStateObject__get_ConveyorColorBlockedHolder_28e7d98
               (long param_1)

{
  byte bVar1;
  long lVar2;
  
  if ((bRam000000000646d6ea & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071668);
    FUN_028c25b8(PTR_DAT_06071f90);
    bRam000000000646d6ea = 1;
  }
  if (*(long **)(param_1 + 0x30) != (long *)0x0) {
    lVar2 = **(long **)(param_1 + 0x30);
    bVar1 = *(byte *)(*(long *)PTR_DAT_06071f90 + 0x130);
    if ((*(byte *)(lVar2 + 0x130) < bVar1) ||
       (*(long *)(*(long *)(lVar2 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06071f90)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc();
    }
  }
  return;
}

