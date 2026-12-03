/* IL2CPP: _GameCore.Scripts.Settings.UI.Notifications.NotificationsButton$$UpdateGraphics
void _GameCore_Scripts_Settings_UI_Notifications_NotificationsButton__UpdateGraphics (_GameCore_Scripts_Settings_UI_Notifications_NotificationsButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Settings.UI.Notifications.NotificationsButton$$UpdateGraphics
   void _GameCore_Scripts_Settings_UI_Notifications_NotificationsButton__UpdateGraphics
   (_GameCore_Scripts_Settings_UI_Notifications_NotificationsButton_o* __this, const MethodInfo*
   method); */

void _GameCore_Scripts_Settings_UI_Notifications_NotificationsButton__UpdateGraphics_29088dc
               (long *param_1)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  
  lVar4 = param_1[6];
  uVar3 = (**(code **)(*param_1 + 0x178))(param_1,*(undefined8 *)(*param_1 + 0x180));
  if (lVar4 != 0) {
    lVar1 = 0x38;
    if ((uVar3 & 1) == 0) {
      lVar1 = 0x40;
    }
    UnityEngine_UI_Image__set_sprite_5953204(lVar4,*(undefined8 *)((long)param_1 + lVar1),0);
    lVar4 = param_1[9];
    uVar2 = (**(code **)(*param_1 + 0x178))(param_1,*(undefined8 *)(*param_1 + 0x180));
    if (lVar4 != 0) {
      UnityEngine_GameObject__SetActive_5868b78(lVar4,uVar2 & 1,0);
      lVar4 = param_1[10];
      uVar2 = (**(code **)(*param_1 + 0x178))(param_1,*(undefined8 *)(*param_1 + 0x180));
      if (lVar4 != 0) {
        if (pcRam00000000064806b0 == (code *)0x0) {
          pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
        }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam00000000064806b0)(lVar4,~uVar2 & 1);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

