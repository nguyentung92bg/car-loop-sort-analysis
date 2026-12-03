/* IL2CPP: _GameCore.Scripts.Settings.UI.Notifications.NotificationsButton$$OnEnable
void _GameCore_Scripts_Settings_UI_Notifications_NotificationsButton__OnEnable (_GameCore_Scripts_Settings_UI_Notifications_NotificationsButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Settings.UI.Notifications.NotificationsButton$$OnEnable
   void _GameCore_Scripts_Settings_UI_Notifications_NotificationsButton__OnEnable
   (_GameCore_Scripts_Settings_UI_Notifications_NotificationsButton_o* __this, const MethodInfo*
   method); */

void _GameCore_Scripts_Settings_UI_Notifications_NotificationsButton__OnEnable_2908a18
               (long *param_1)

{
  undefined8 uVar1;
  long lVar2;
  float fVar3;
  
  if ((param_1[6] != 0) &&
     (lVar2 = UnityEngine_UI_Graphic__get_rectTransform_595b848(param_1[6],0), lVar2 != 0)) {
    fVar3 = (float)UnityEngine_RectTransform__get_anchoredPosition_5872d80(lVar2,0);
    *(float *)(param_1 + 0xb) = ABS(fVar3);
    if ((bRam000000000646d82f & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060713b0);
      bRam000000000646d82f = 1;
    }
    if ((param_1[4] != 0) && (lVar2 = *(long *)(param_1[4] + 0x100), lVar2 != 0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar2,0);
      if (param_1[4] != 0) {
        lVar2 = *(long *)(param_1[4] + 0x100);
        uVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
        UnityEngine_Events_UnityAction___ctor_587b6fc
                  (uVar1,param_1,*(undefined8 *)(*param_1 + 0x1e0),0);
        if (lVar2 != 0) {
          UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar2,uVar1,0);
                    /* WARNING: Could not recover jumptable at 0x02a08630. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
          return;
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

