/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.ButtonView.NotificationView$$InitializeUI
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_NotificationView__InitializeUI (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_NotificationView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.ButtonView.NotificationView$$InitializeUI
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_NotificationView__InitializeUI
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_NotificationView_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_NotificationView__InitializeUI_2a66714
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  long *plVar8;
  long *plVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  int *piVar14;
  undefined8 uStack_38;
  
                    /* try { // try from 02b66714 to 02c66717 has its CatchHandler @ 02b66720 */
  puVar3 = PTR_DAT_0607b598;
                    /* try { // try from 02b66718 to 02c66723 has its CatchHandler @ 02b6633c */
                    /* catch() { ... } // from try @ 02b66714 with catch @ 02b66720 */
  if ((bRam000000000646e472 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b598);
    FUN_028c25b8(PTR_DAT_06072988);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_06076bb8);
    bRam000000000646e472 = 1;
  }
  puVar2 = PTR_DAT_06076bb8;
  uVar7 = _GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__get_LiveEvent_2aece54(param_1,0);
  plVar8 = (long *)thunk_FUN_0287a254(uVar7,*(undefined8 *)puVar3);
  if (plVar8 != (long *)0x0) {
    plVar9 = (long *)_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_NotificationView__get_TokenHolder_2a66640
                               (param_1);
    puVar1 = PTR_DAT_0606d978;
    if (plVar9 == (long *)0x0) goto LAB_02b6696c;
    lVar11 = *plVar9;
    uVar13 = (ulong)*(ushort *)(lVar11 + 0x12e);
    if (uVar13 != 0) {
      piVar14 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
      do {
        if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_06072988) {
          puVar10 = (undefined8 *)(lVar11 + (long)(*piVar14 + 2) * 0x10 + 0x138);
          goto LAB_02b66808;
        }
        uVar13 = uVar13 - 1;
        piVar14 = piVar14 + 4;
      } while (uVar13 != 0);
    }
    puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_06072988,2);
LAB_02b66808:
    uVar5 = (*(code *)*puVar10)(plVar9,puVar10[1]);
    uStack_38 = 0;
    System_Nullable_int____ctor_37d569c(&uStack_38,uVar5,*(undefined8 *)puVar1);
    uVar7 = uStack_38;
    lVar12 = *plVar8;
    lVar11 = *(long *)puVar3;
    uVar13 = (ulong)*(ushort *)(lVar12 + 0x12e);
    if (uVar13 != 0) {
      piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      do {
        if (*(long *)(piVar14 + -2) == lVar11) {
          puVar10 = (undefined8 *)(lVar12 + (long)*piVar14 * 0x10 + 0x138);
          goto LAB_02b66878;
        }
        uVar13 = uVar13 - 1;
        piVar14 = piVar14 + 4;
      } while (uVar13 != 0);
    }
    puVar10 = (undefined8 *)FUN_028afe54(plVar8,lVar11,0);
LAB_02b66878:
    iVar6 = (*(code *)*puVar10)(plVar8,uVar7,puVar10[1]);
    if (0 < iVar6) {
      uStack_38 = 0;
      System_Nullable_Int32Enum____ctor_37d5a58(&uStack_38,1,*(undefined8 *)puVar2);
      bVar4 = true;
      goto LAB_02b66950;
    }
  }
  plVar8 = (long *)_GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__get_LiveEvent_2aece54
                             (param_1,0);
  if (plVar8 != (long *)0x0) {
    iVar6 = (**(code **)(*plVar8 + 0x198))(plVar8,*(undefined8 *)(*plVar8 + 0x1a0));
    if (iVar6 == 2) {
      lVar11 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_NotificationView__get_TeamCoop_2a66690
                         (param_1);
      if (lVar11 == 0) goto LAB_02b6696c;
      uVar13 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_UserHasATeam_2a526e4();
      if ((uVar13 & 1) == 0) {
        bVar4 = true;
      }
      else {
        plVar8 = (long *)_GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__get_LiveEvent_2aece54
                                   (param_1,0);
        if (plVar8 == (long *)0x0) goto LAB_02b6696c;
        iVar6 = (**(code **)(*plVar8 + 0x1b8))(plVar8,*(undefined8 *)(*plVar8 + 0x1c0));
        bVar4 = iVar6 != 2;
      }
    }
    else {
      bVar4 = false;
    }
    uStack_38 = 0;
    System_Nullable_Int32Enum____ctor_37d5a58(&uStack_38,2,*(undefined8 *)puVar2);
    if (param_1 != 0) {
      iVar6 = 0;
LAB_02b66950:
      _GameCore_Modules_LiveEvents_Scripts_UI_Button_NotificationView__SetNotificationObjectState_2aefee4
                (param_1,bVar4,uStack_38,iVar6,0);
      return;
    }
  }
LAB_02b6696c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

