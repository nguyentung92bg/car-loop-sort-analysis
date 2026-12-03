/* IL2CPP: _Project.Scripts.Gameplay.States.BaseStateObject$$SetState
void _Project_Scripts_Gameplay_States_BaseStateObject__SetState (_Project_Scripts_Gameplay_States_BaseStateObject_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.BaseStateObject$$SetState
   void _Project_Scripts_Gameplay_States_BaseStateObject__SetState
   (_Project_Scripts_Gameplay_States_BaseStateObject_o* __this, bool isActive, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_States_BaseStateObject__SetState_28caffc
               (undefined8 param_1,uint param_2)

{
  long lVar1;
  
                    /* try { // try from 029caffc to 02acb003 has its CatchHandler @ 029cb094 */
  lVar1 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
  if (lVar1 != 0) {
    if (pcRam00000000064806b0 == (code *)0x0) {
      pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
    }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00000000064806b0)(lVar1,param_2 & 1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

