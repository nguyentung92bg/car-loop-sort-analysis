/* IL2CPP: _GameCore.Modules.LiveEvents.RaceEvent.UI.ButtonView.NotificationView$$InitializeUI
void _GameCore_Modules_LiveEvents_RaceEvent_UI_ButtonView_NotificationView__InitializeUI (_GameCore_Modules_LiveEvents_RaceEvent_UI_ButtonView_NotificationView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.RaceEvent.UI.ButtonView.NotificationView$$InitializeUI
   void _GameCore_Modules_LiveEvents_RaceEvent_UI_ButtonView_NotificationView__InitializeUI
   (_GameCore_Modules_LiveEvents_RaceEvent_UI_ButtonView_NotificationView_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_RaceEvent_UI_ButtonView_NotificationView__InitializeUI_2af7b20
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  undefined8 uStack_28;
  
  puVar2 = PTR_DAT_0607b598;
  if ((bRam000000000646e911 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b598);
    FUN_028c25b8(PTR_DAT_06076bb8);
    bRam000000000646e911 = 1;
  }
  uVar4 = _GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__get_LiveEvent_2aece54(param_1);
  plVar5 = (long *)thunk_FUN_0287a254(uVar4,*(undefined8 *)puVar2);
  puVar1 = PTR_DAT_06076bb8;
  if (plVar5 != (long *)0x0) {
    lVar8 = *plVar5;
    lVar7 = *(long *)puVar2;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == lVar7) {
          puVar6 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
          goto LAB_02bf7bd0;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar5,lVar7,0);
LAB_02bf7bd0:
    iVar3 = (*(code *)*puVar6)(plVar5,0,puVar6[1]);
    uStack_28 = 0;
    System_Nullable_Int32Enum____ctor_37d5a58(&uStack_28,1,*(undefined8 *)puVar1);
    _GameCore_Modules_LiveEvents_Scripts_UI_Button_NotificationView__SetNotificationObjectState_2aefee4
              (param_1,0 < iVar3,uStack_28,iVar3);
  }
  return;
}

