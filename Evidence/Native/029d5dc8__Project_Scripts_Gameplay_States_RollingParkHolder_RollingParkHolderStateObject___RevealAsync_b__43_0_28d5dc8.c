/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolderStateObject$$<RevealAsync>b__43_0
void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject___RevealAsync_b__43_0 (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolderStateObject$$<RevealAsync>b__43_0
   void 
   _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject___RevealAsync_b__43_0
   (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateObject___RevealAsync_b__43_0_28d5dc8
               (long param_1)

{
  long lVar1;
  
  if ((*(long *)(param_1 + 0x48) != 0) &&
     (lVar1 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x48),0), lVar1 != 0
     )) {
    if (pcRam00000000064806b0 == (code *)0x0) {
      pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
    }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00000000064806b0)(lVar1,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

