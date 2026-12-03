/* IL2CPP: _GameCore.Modules.Menu.Scripts.UI.NotificationObject$$SetNotificationText
void _GameCore_Modules_Menu_Scripts_UI_NotificationObject__SetNotificationText (_GameCore_Modules_Menu_Scripts_UI_NotificationObject_o* __this, System_String_o* innerText, System_Nullable_NotificationObject_TemplateType__o type, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.UI.NotificationObject$$SetNotificationText
   void _GameCore_Modules_Menu_Scripts_UI_NotificationObject__SetNotificationText
   (_GameCore_Modules_Menu_Scripts_UI_NotificationObject_o* __this, System_String_o* innerText,
   System_Nullable_NotificationObject_TemplateType__o type, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_UI_NotificationObject__SetNotificationText_29db050
               (long param_1,undefined8 param_2,ulong param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  ulong uStack_38;
  
  puVar1 = PTR_DAT_060711c8;
  uStack_38 = param_3;
  if ((bRam000000000646dfcc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060785d8);
    FUN_028c25b8(PTR_DAT_060785e0);
    bRam000000000646dfcc = 1;
  }
  uVar3 = *(undefined8 *)(param_1 + 0x28);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar3,param_2,0,0);
  if ((param_3 & 0xff) != 0) {
    uVar2 = System_Nullable_Int32Enum___get_Value_37d5a70
                      (&uStack_38,*(undefined8 *)PTR_DAT_060785e0);
    _GameCore_Modules_Menu_Scripts_UI_NotificationObject__SetNotificationAsset_29daf2c
              (param_1,uVar2);
  }
  return;
}

