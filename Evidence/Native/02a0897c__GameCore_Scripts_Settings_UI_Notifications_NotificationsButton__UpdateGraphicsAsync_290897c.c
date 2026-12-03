/* IL2CPP: _GameCore.Scripts.Settings.UI.Notifications.NotificationsButton$$UpdateGraphicsAsync
Cysharp_Threading_Tasks_UniTaskVoid_o _GameCore_Scripts_Settings_UI_Notifications_NotificationsButton__UpdateGraphicsAsync (_GameCore_Scripts_Settings_UI_Notifications_NotificationsButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Settings.UI.Notifications.NotificationsButton$$UpdateGraphicsAsync
   Cysharp_Threading_Tasks_UniTaskVoid_o
   _GameCore_Scripts_Settings_UI_Notifications_NotificationsButton__UpdateGraphicsAsync
   (_GameCore_Scripts_Settings_UI_Notifications_NotificationsButton_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Scripts_Settings_UI_Notifications_NotificationsButton__UpdateGraphicsAsync_290897c
          (undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_06072c20;
  if ((bRam000000000646d836 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072c20);
    bRam000000000646d836 = 1;
  }
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  thunk_FUN_028d9024((ulong)&uStack_50 | 8,0);
  uStack_40 = param_1;
  thunk_FUN_028d9024(&uStack_40,param_1);
                    /* try { // try from 02a089f8 to 02b089fb has its CatchHandler @ 02a09844 */
  uStack_50 = CONCAT44(uStack_50._4_4_,0xffffffff);
  Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_NotificationsButton__UpdateGraphicsAsync_d__10__30e64a4
            ((ulong)&uStack_50 | 8,&uStack_50,*(undefined8 *)puVar1);
  return 0;
}

