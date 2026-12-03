/* IL2CPP: _Project.Scripts.Gameplay.States.ConveyorBlockedHolder.ConveyorBlockedHolderStateObject$$SetState
void _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject__SetState (_Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.ConveyorBlockedHolder.ConveyorBlockedHolderStateObject$$SetState
   void 
   _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject__SetState
   (_Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject_o*
   __this, bool isActive, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject__SetState_28eacfc
               (long param_1,uint param_2)

{
  undefined8 uVar1;
  long lVar2;
  
  if ((param_2 & 1) == 0) {
    uVar1 = UnityEngine_Component__get_transform_58657bc(param_1,0);
    DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(uVar1,0,0);
    DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(param_1 + 0x38),0,0);
  }
                    /* try { // try from 029ead44 to 02aead47 has its CatchHandler @ 029ead48 */
  _Project_Scripts_Gameplay_States_BaseStateObject__SetState_28caffc(param_1,param_2 & 1,0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ead44 with catch @ 029ead48
                        */
                    /* try { // try from 029ead4c to 02aead4f has its CatchHandler @ 029ead58 */
                    /* try { // try from 029ead50 to 02aead5b has its CatchHandler @ 029eabe4 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ead4c with catch @ 029ead58
                        */
  if ((*(long *)(param_1 + 0x38) != 0) &&
     (lVar2 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x38),0), lVar2 != 0
     )) {
                    /* try { // try from 029ead64 to 02aeadc3 has its CatchHandler @ 029ead64
                       catch(type#1 @ 00000000) { ... } // from try @ 029ead64 with catch @ 029ead64
                       catch(type#1 @ 00000000) { ... } // from try @ 029eadfc with catch @ 029ead64
                       catch(type#1 @ 00000000) { ... } // from try @ 029eaed0 with catch @ 029ead64
                        */
    if (pcRam00000000064806b0 == (code *)0x0) {
      pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
    }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00000000064806b0)(lVar2,param_2 & 1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

