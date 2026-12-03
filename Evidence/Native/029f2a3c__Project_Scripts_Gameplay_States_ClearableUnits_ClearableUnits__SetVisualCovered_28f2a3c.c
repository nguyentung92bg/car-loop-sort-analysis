/* IL2CPP: _Project.Scripts.Gameplay.States.ClearableUnits.ClearableUnits$$SetVisualCovered
void _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits__SetVisualCovered (_Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits_o* __this, bool covered, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.ClearableUnits.ClearableUnits$$SetVisualCovered
   void _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits__SetVisualCovered
   (_Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits_o* __this, bool covered, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits__SetVisualCovered_28f2a3c
               (long param_1,uint param_2)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)_Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits__get_StateObject_28f23d4
                             ();
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 029f2a58 to 02af2a67 has its CatchHandler @ 029f2ae8 */
    (**(code **)(*plVar1 + 0x208))(plVar1,~param_2 & 1,*(undefined8 *)(*plVar1 + 0x210));
  }
  if (*(long *)(param_1 + 0x30) != 0) {
    lVar2 = *(long *)(*(long *)(param_1 + 0x30) + 0x48);
    if ((lVar2 != 0) &&
       (lVar2 = UnityEngine_Component__get_gameObject_58657f8(lVar2,0,0), lVar2 != 0)) {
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
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

