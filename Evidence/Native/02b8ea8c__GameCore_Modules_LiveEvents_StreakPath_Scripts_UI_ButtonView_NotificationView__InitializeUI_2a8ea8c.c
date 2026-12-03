/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.ButtonView.NotificationView$$InitializeUI
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_NotificationView__InitializeUI (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_NotificationView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.ButtonView.NotificationView$$InitializeUI
   void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_NotificationView__InitializeUI
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_NotificationView_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_NotificationView__InitializeUI_2a8ea8c
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  undefined8 uStack_48;
  undefined8 uStack_38;
  
  puVar3 = PTR_DAT_0607b598;
  if ((bRam000000000646e59b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b598);
    FUN_028c25b8(PTR_DAT_06072988);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_06076bb8);
    bRam000000000646e59b = 1;
  }
  uVar6 = _GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__get_LiveEvent_2aece54(param_1,0);
  plVar7 = (long *)thunk_FUN_0287a254(uVar6,*(undefined8 *)puVar3);
  if (plVar7 != (long *)0x0) {
    plVar8 = (long *)_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_ButtonView_NotificationView__get_TokenHolder_2a8ea3c
                               (param_1);
    puVar1 = PTR_DAT_0606d978;
    if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar10 = *plVar8;
    uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar12 != 0) {
      piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_06072988) {
          puVar9 = (undefined8 *)(lVar10 + (long)(*piVar13 + 2) * 0x10 + 0x138);
          goto LAB_02b8eb7c;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
    puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_06072988,2);
LAB_02b8eb7c:
    puVar2 = PTR_DAT_06076bb8;
    uVar4 = (*(code *)*puVar9)(plVar8,puVar9[1]);
    uStack_38 = 0;
    System_Nullable_int____ctor_37d569c(&uStack_38,uVar4,*(undefined8 *)puVar1);
    uVar6 = uStack_38;
    lVar11 = *plVar7;
    lVar10 = *(long *)puVar3;
    uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
    if (uVar12 != 0) {
      piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == lVar10) {
          puVar9 = (undefined8 *)(lVar11 + (long)*piVar13 * 0x10 + 0x138);
          goto LAB_02b8ebf4;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
    puVar9 = (undefined8 *)FUN_028afe54(plVar7,lVar10,0);
LAB_02b8ebf4:
    iVar5 = (*(code *)*puVar9)(plVar7,uVar6,puVar9[1]);
    uStack_48 = 0;
    System_Nullable_Int32Enum____ctor_37d5a58(&uStack_48,1,*(undefined8 *)puVar2);
    _GameCore_Modules_LiveEvents_Scripts_UI_Button_NotificationView__SetNotificationObjectState_2aefee4
              (param_1,0 < iVar5,uStack_48,iVar5,0);
  }
  return;
}

