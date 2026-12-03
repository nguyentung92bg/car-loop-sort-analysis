/* IL2CPP: _GameCore.Scripts.UI.TimeIndicator$$SetTimer
void _GameCore_Scripts_UI_TimeIndicator__SetTimer (_GameCore_Scripts_UI_TimeIndicator_o* __this, float seconds, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.TimeIndicator$$SetTimer
   void _GameCore_Scripts_UI_TimeIndicator__SetTimer (_GameCore_Scripts_UI_TimeIndicator_o* __this,
   float seconds, const MethodInfo* method); */

void _GameCore_Scripts_UI_TimeIndicator__SetTimer_2d1c724(float param_1,long *param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646fbc0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646fbc0 = 1;
  }
  lVar3 = param_2[4];
  uVar2 = (**(code **)(*param_2 + 0x1c8))(param_2,*(undefined8 *)(*param_2 + 0x1d0));
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(lVar3,uVar2,0,0);
  if (0.0 < param_1) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x02e1c7d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x1a8))(param_2,*(undefined8 *)(*param_2 + 0x1b0));
  return;
}

