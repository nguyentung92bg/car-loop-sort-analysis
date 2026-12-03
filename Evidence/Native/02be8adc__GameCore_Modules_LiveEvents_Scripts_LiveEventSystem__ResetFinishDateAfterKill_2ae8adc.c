/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$ResetFinishDateAfterKill
void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__ResetFinishDateAfterKill (_GameCore_Modules_LiveEvents_Scripts_BaseEvent_o* liveEvent, bool wasCompleted, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$ResetFinishDateAfterKill
   void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__ResetFinishDateAfterKill
   (_GameCore_Modules_LiveEvents_Scripts_BaseEvent_o* liveEvent, bool wasCompleted, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__ResetFinishDateAfterKill_2ae8adc
               (long *param_1,ulong param_2)

{
  if ((param_2 & 1) != 0) {
    return;
  }
  if (param_1 != (long *)0x0) {
                    /* try { // try from 02be8af4 to 02ce8b3b has its CatchHandler @ 02be8ea0 */
                    /* WARNING: Could not recover jumptable at 0x02be8b04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x228))(param_1,0,*(undefined8 *)(*param_1 + 0x230));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

