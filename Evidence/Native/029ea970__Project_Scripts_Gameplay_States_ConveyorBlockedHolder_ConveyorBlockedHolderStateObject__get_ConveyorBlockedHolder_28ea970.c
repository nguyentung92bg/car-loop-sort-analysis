/* IL2CPP: _Project.Scripts.Gameplay.States.ConveyorBlockedHolder.ConveyorBlockedHolderStateObject$$get_ConveyorBlockedHolder
_Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolder_o* _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject__get_ConveyorBlockedHolder (_Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.ConveyorBlockedHolder.ConveyorBlockedHolderStateObject$$get_ConveyorBlockedHolder
   _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolder_o*
   _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject__get_ConveyorBlockedHolder
   (_Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject_o*
   __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject__get_ConveyorBlockedHolder_28ea970
               (long param_1)

{
  byte bVar1;
  long lVar2;
  
                    /* try { // try from 029ea97c to 02aeaa43 has its CatchHandler @ 029ea8e4 */
  if ((bRam000000000646d707 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071668);
    FUN_028c25b8(PTR_DAT_06072028);
    bRam000000000646d707 = 1;
  }
  if (*(long **)(param_1 + 0x30) != (long *)0x0) {
    lVar2 = **(long **)(param_1 + 0x30);
    bVar1 = *(byte *)(*(long *)PTR_DAT_06072028 + 0x130);
    if ((*(byte *)(lVar2 + 0x130) < bVar1) ||
       (*(long *)(*(long *)(lVar2 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06072028)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc();
    }
  }
  return;
}

