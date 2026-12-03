/* IL2CPP: _GameCore.Scripts.UI.WarningMessageText$$<ShowMessage>b__13_0
void _GameCore_Scripts_UI_WarningMessageText___ShowMessage_b__13_0 (_GameCore_Scripts_UI_WarningMessageText_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.WarningMessageText$$<ShowMessage>b__13_0
   void _GameCore_Scripts_UI_WarningMessageText___ShowMessage_b__13_0
   (_GameCore_Scripts_UI_WarningMessageText_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_UI_WarningMessageText___ShowMessage_b__13_0_2d1d0f4(long param_1)

{
  long *plVar1;
  
                    /* try { // try from 02e1d0f8 to 02f1d1f3 has its CatchHandler @ 02e1cf04 */
  plVar1 = *(long **)(param_1 + 0x20);
  if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (*(float *)((long)plVar1 + 0x154) == 0.0) {
    return;
  }
  *(undefined4 *)((long)plVar1 + 0x154) = 0;
  *(undefined1 *)(plVar1 + 0x6e) = 1;
                    /* WARNING: Could not recover jumptable at 0x0587e5d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x2f8))(plVar1,*(undefined8 *)(*plVar1 + 0x300));
  return;
}

