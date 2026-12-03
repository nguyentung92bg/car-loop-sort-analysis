/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.ViewParts.NotificationView$$InitializeUI
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_NotificationView__InitializeUI (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_NotificationView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02beff38) */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.ViewParts.NotificationView$$InitializeUI
   void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_NotificationView__InitializeUI
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_NotificationView_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_NotificationView__InitializeUI_2a99be8
               (long param_1)

{
  undefined *puVar1;
  int iVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  
  if ((bRam000000000646e611 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b598);
    FUN_028c25b8(PTR_DAT_06076bb8);
    bRam000000000646e611 = 1;
  }
  plVar3 = (long *)_GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__get_LiveEvent_2aece54
                             (param_1,0);
  if (plVar3 == (long *)0x0) {
LAB_02b99dac:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  iVar2 = (**(code **)(*plVar3 + 0x1d8))(plVar3,*(undefined8 *)(*plVar3 + 0x1e0));
  puVar1 = PTR_DAT_0607b598;
  if (0 < iVar2) {
    uVar4 = _GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__get_LiveEvent_2aece54(param_1,0);
    plVar3 = (long *)thunk_FUN_0287a254(uVar4,*(undefined8 *)puVar1);
    if (plVar3 != (long *)0x0) {
      lVar7 = *plVar3;
      lVar6 = *(long *)puVar1;
      uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == lVar6) {
            puVar5 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
            goto LAB_02b99cb8;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(plVar3,lVar6,0);
LAB_02b99cb8:
      iVar2 = (*(code *)*puVar5)(plVar3,0,puVar5[1]);
      if (0 < iVar2) {
        System_Nullable_Int32Enum____ctor_37d5a58
                  (&stack0xffffffffffffffd8,1,*(undefined8 *)PTR_DAT_06076bb8);
        uVar4 = 1;
        goto LAB_02b99d70;
      }
    }
    plVar3 = (long *)_GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__get_LiveEvent_2aece54
                               (param_1,0);
    if (plVar3 == (long *)0x0) goto LAB_02b99dac;
    iVar2 = (**(code **)(*plVar3 + 0x198))(plVar3,*(undefined8 *)(*plVar3 + 0x1a0));
    if (iVar2 == 2) {
      lVar6 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_NotificationView__get_SpeedRace_2a99b44
                        (param_1);
      if (lVar6 == 0) goto LAB_02b99dac;
      lVar6 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644();
      if ((lVar6 == 0) || (*(uint *)(lVar6 + 0x20) < 2)) {
        System_Nullable_Int32Enum____ctor_37d5a58
                  (&stack0xffffffffffffffd8,2,*(undefined8 *)PTR_DAT_06076bb8);
        uVar4 = 0;
LAB_02b99d70:
        _GameCore_Modules_LiveEvents_Scripts_UI_Button_NotificationView__SetNotificationObjectState_2aefee4
                  (param_1,1,0,uVar4,0);
        return;
      }
    }
  }
  if ((bRam000000000646e8ae & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076bc0);
    bRam000000000646e8ae = 1;
  }
  if (*(long *)(param_1 + 0x38) != 0) {
    _GameCore_Modules_Menu_Scripts_UI_NotificationObject__SetState_29dac54
              (*(long *)(param_1 + 0x38),0,0,*(undefined8 *)PTR_DAT_06076bc0,0);
  }
  return;
}

