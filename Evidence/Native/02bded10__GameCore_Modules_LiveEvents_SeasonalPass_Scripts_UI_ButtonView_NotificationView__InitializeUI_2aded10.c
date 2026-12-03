/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.ButtonView.NotificationView$$InitializeUI
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ButtonView_NotificationView__InitializeUI (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ButtonView_NotificationView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.ButtonView.NotificationView$$InitializeUI
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ButtonView_NotificationView__InitializeUI
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ButtonView_NotificationView_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ButtonView_NotificationView__InitializeUI_2aded10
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
                    /* try { // try from 02bded18 to 02cded3b has its CatchHandler @ 02bdf3c0 */
  if ((bRam000000000646e831 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b598);
    FUN_028c25b8(PTR_DAT_06072988);
                    /* try { // try from 02bded58 to 02cded5b has its CatchHandler @ 02bdf3b4 */
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_06076bb8);
                    /* try { // try from 02bded6c to 02cded73 has its CatchHandler @ 02bdf3a8 */
    bRam000000000646e831 = 1;
  }
  uVar6 = _GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__get_LiveEvent_2aece54(param_1,0);
                    /* try { // try from 02bded80 to 02cded8b has its CatchHandler @ 02bdf3a0 */
  plVar7 = (long *)thunk_FUN_0287a254(uVar6,*(undefined8 *)puVar3);
  if (plVar7 != (long *)0x0) {
    plVar8 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ButtonView_NotificationView__get_TokenHolder_2adecc0
                               (param_1);
    puVar1 = PTR_DAT_0606d978;
    if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
                    /* try { // try from 02bded9c to 02cdeda3 has its CatchHandler @ 02bdf39c */
    lVar10 = *plVar8;
                    /* try { // try from 02bdedac to 02cdedb7 has its CatchHandler @ 02bdf394 */
    uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar12 != 0) {
                    /* try { // try from 02bdedc0 to 02cdedc7 has its CatchHandler @ 02bdf390 */
      piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
                    /* try { // try from 02bdedd0 to 02cdeddb has its CatchHandler @ 02bdf388 */
        if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_06072988) {
                    /* try { // try from 02bdedfc to 02cdee03 has its CatchHandler @ 02bdf37c */
          puVar9 = (undefined8 *)(lVar10 + (long)(*piVar13 + 2) * 0x10 + 0x138);
          goto LAB_02bdee00;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
    puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_06072988,2);
                    /* try { // try from 02bdedec to 02cdedf3 has its CatchHandler @ 02bdf384 */
LAB_02bdee00:
    puVar2 = PTR_DAT_06076bb8;
                    /* try { // try from 02bdee10 to 02cdee1b has its CatchHandler @ 02bdf374 */
    uVar4 = (*(code *)*puVar9)(plVar8,puVar9[1]);
    uStack_38 = 0;
                    /* try { // try from 02bdee24 to 02cdee2b has its CatchHandler @ 02bdf3c8 */
    System_Nullable_int____ctor_37d569c(&uStack_38,uVar4,*(undefined8 *)puVar1);
    uVar6 = uStack_38;
    lVar11 = *plVar7;
    lVar10 = *(long *)puVar3;
    uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
    if (uVar12 != 0) {
                    /* try { // try from 02bdee3c to 02cdee53 has its CatchHandler @ 02bdf370 */
      piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == lVar10) {
          puVar9 = (undefined8 *)(lVar11 + (long)*piVar13 * 0x10 + 0x138);
          goto LAB_02bdee78;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
    puVar9 = (undefined8 *)FUN_028afe54(plVar7,lVar10,0);
LAB_02bdee78:
                    /* try { // try from 02bdee7c to 02cdee93 has its CatchHandler @ 02bdf3bc */
    iVar5 = (*(code *)*puVar9)(plVar7,uVar6,puVar9[1]);
    uStack_48 = 0;
    System_Nullable_Int32Enum____ctor_37d5a58(&uStack_48,1,*(undefined8 *)puVar2);
                    /* try { // try from 02bdeea8 to 02cdeeaf has its CatchHandler @ 02bdf36c */
    _GameCore_Modules_LiveEvents_Scripts_UI_Button_NotificationView__SetNotificationObjectState_2aefee4
              (param_1,0 < iVar5,uStack_48,iVar5,0);
  }
                    /* try { // try from 02bdeec8 to 02cdeecf has its CatchHandler @ 02bdf360 */
  return;
}

