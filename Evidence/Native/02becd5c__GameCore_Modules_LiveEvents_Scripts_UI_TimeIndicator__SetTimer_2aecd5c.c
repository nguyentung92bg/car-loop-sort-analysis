/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.TimeIndicator$$SetTimer
void _GameCore_Modules_LiveEvents_Scripts_UI_TimeIndicator__SetTimer (_GameCore_Modules_LiveEvents_Scripts_UI_TimeIndicator_o* __this, int32_t state, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.TimeIndicator$$SetTimer
   void _GameCore_Modules_LiveEvents_Scripts_UI_TimeIndicator__SetTimer
   (_GameCore_Modules_LiveEvents_Scripts_UI_TimeIndicator_o* __this, int32_t state, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_Scripts_UI_TimeIndicator__SetTimer_2aecd5c(long *param_1)

{
  long *plVar1;
  
                    /* try { // try from 02becd60 to 02cecd67 has its CatchHandler @ 02becefc */
  plVar1 = (long *)param_1[6];
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x2c8))(plVar1,*(undefined8 *)(*plVar1 + 0x2d0));
                    /* try { // try from 02becd7c to 02cecd87 has its CatchHandler @ 02becf0c */
                    /* WARNING: Could not recover jumptable at 0x02becd8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x1b8))(param_1,*(undefined8 *)(*param_1 + 0x1c0));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

