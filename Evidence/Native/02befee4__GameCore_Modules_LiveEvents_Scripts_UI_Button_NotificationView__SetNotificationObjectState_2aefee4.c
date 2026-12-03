/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.Button.NotificationView$$SetNotificationObjectState
void _GameCore_Modules_LiveEvents_Scripts_UI_Button_NotificationView__SetNotificationObjectState (_GameCore_Modules_LiveEvents_Scripts_UI_Button_NotificationView_o* __this, bool isActive, System_Nullable_NotificationObject_TemplateType__o templateType, int32_t rewardCount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.Scripts.UI.Button.NotificationView$$SetNotificationObjectState
   void _GameCore_Modules_LiveEvents_Scripts_UI_Button_NotificationView__SetNotificationObjectState
   (_GameCore_Modules_LiveEvents_Scripts_UI_Button_NotificationView_o* __this, bool isActive,
   System_Nullable_NotificationObject_TemplateType__o templateType, int32_t rewardCount, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_Scripts_UI_Button_NotificationView__SetNotificationObjectState_2aefee4
               (long param_1,uint param_2,undefined8 param_3,int param_4)

{
  undefined8 uVar1;
  long lVar2;
  int iStack_34;
  
  iStack_34 = param_4;
  if ((bRam000000000646e8ae & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076bc0);
    bRam000000000646e8ae = 1;
  }
  lVar2 = *(long *)(param_1 + 0x38);
  if (lVar2 != 0) {
    if (param_4 < 1) {
      uVar1 = *(undefined8 *)PTR_DAT_06076bc0;
    }
    else {
      uVar1 = System_Int32__ToString_4eb01e8(&iStack_34,0);
    }
    _GameCore_Modules_Menu_Scripts_UI_NotificationObject__SetState_29dac54
              (lVar2,param_2 & 1,param_3,uVar1,0);
  }
  return;
}

