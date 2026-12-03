/* IL2CPP: _Project.Scripts.Gameplay.States.ConveyorBlockedHolder.ConveyorBlockedHolderStateObject$$get_DurabilityTextParent
UnityEngine_Transform_o* _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject__get_DurabilityTextParent (_Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.ConveyorBlockedHolder.ConveyorBlockedHolderStateObject$$get_DurabilityTextParent
   UnityEngine_Transform_o*
   _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject__get_DurabilityTextParent
   (_Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject_o*
   __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject__get_DurabilityTextParent_28ea948
               (long param_1)

{
  long lVar1;
  
  if ((*(long *)(param_1 + 0x38) != 0) &&
     (lVar1 = TMPro_TextMeshPro__get_transform_5751dfc(*(long *)(param_1 + 0x38),0), lVar1 != 0)) {
    if (pcRam0000000006480d80 == (code *)0x0) {
      pcRam0000000006480d80 = (code *)FUN_028c257c(&UNK_01289f25);
    }
                    /* WARNING: Could not recover jumptable at 0x05973b38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam0000000006480d80)(lVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

