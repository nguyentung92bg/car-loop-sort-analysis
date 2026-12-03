/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.TimeIndicator$$SetTimer
void _GameCore_Modules_LiveEvents_Scripts_UI_TimeIndicator__SetTimer (_GameCore_Modules_LiveEvents_Scripts_UI_TimeIndicator_o* __this, float seconds, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.TimeIndicator$$SetTimer
   void _GameCore_Modules_LiveEvents_Scripts_UI_TimeIndicator__SetTimer
   (_GameCore_Modules_LiveEvents_Scripts_UI_TimeIndicator_o* __this, float seconds, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_Scripts_UI_TimeIndicator__SetTimer_2aecca8(long *param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646e897 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* try { // try from 02beccd8 to 02cecd2f has its CatchHandler @ 02becf0c */
    bRam000000000646e897 = 1;
  }
  lVar5 = param_1[4];
  uVar3 = (**(code **)(*param_1 + 0x1c8))(param_1,*(undefined8 *)(*param_1 + 0x1d0));
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(lVar5,uVar3,0,0);
  plVar4 = (long *)param_1[6];
  if (plVar4 != (long *)0x0) {
    iVar2 = (**(code **)(*plVar4 + 0x198))(plVar4,*(undefined8 *)(*plVar4 + 0x1a0));
    if (iVar2 != 0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x02becd54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x1a8))(param_1,*(undefined8 *)(*param_1 + 0x1b0));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

