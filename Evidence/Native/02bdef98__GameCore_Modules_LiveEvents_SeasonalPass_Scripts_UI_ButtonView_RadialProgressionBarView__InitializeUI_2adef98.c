/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.ButtonView.RadialProgressionBarView$$InitializeUI
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ButtonView_RadialProgressionBarView__InitializeUI (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ButtonView_RadialProgressionBarView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.ButtonView.RadialProgressionBarView$$InitializeUI
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ButtonView_RadialProgressionBarView__InitializeUI
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ButtonView_RadialProgressionBarView_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ButtonView_RadialProgressionBarView__InitializeUI_2adef98
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  long *plVar7;
  undefined8 *puVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
                    /* try { // try from 02bdef98 to 02cdef9f has its CatchHandler @ 02bdf3b8 */
                    /* try { // try from 02bdefa8 to 02cdefb7 has its CatchHandler @ 02bdf368 */
                    /* try { // try from 02bdefb8 to 02cdefbf has its CatchHandler @ 02bdf364 */
  if ((bRam000000000646e834 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c810);
                    /* try { // try from 02bdefcc to 02cdeff3 has its CatchHandler @ 02bdf3cc */
    FUN_028c25b8(PTR_DAT_06072988);
    FUN_028c25b8(PTR_DAT_0606d978);
    bRam000000000646e834 = 1;
  }
  plVar7 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ButtonView_RadialProgressionBarView__get_TokenHolder_2adef48
                             (param_1);
  puVar1 = PTR_DAT_06072988;
  if (plVar7 != (long *)0x0) {
                    /* try { // try from 02bdeff4 to 02cdf033 has its CatchHandler @ 02bdeb5c */
    lVar10 = *plVar7;
    uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar12 != 0) {
      piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_06072988) {
          puVar8 = (undefined8 *)(lVar10 + (long)(*piVar13 + 2) * 0x10 + 0x138);
          goto LAB_02bdf050;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
                    /* try { // try from 02bdf034 to 02cdf03f has its CatchHandler @ 02bdf3c4 */
    puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_06072988,2);
LAB_02bdf050:
    uVar5 = (*(code *)*puVar8)(plVar7,puVar8[1]);
    plVar7 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ButtonView_RadialProgressionBarView__get_StageData_2adeee0
                               (param_1);
    plVar9 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ButtonView_RadialProgressionBarView__get_TokenHolder_2adef48
                               (param_1);
    if (plVar9 != (long *)0x0) {
      lVar10 = *plVar9;
      uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar12 != 0) {
        piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
                    /* try { // try from 02bdf094 to 02cdf097 has its CatchHandler @ 02bdf3cc */
          if (*(long *)(piVar13 + -2) == *(long *)puVar1) {
            puVar8 = (undefined8 *)(lVar10 + (long)(*piVar13 + 2) * 0x10 + 0x138);
            goto LAB_02bdf0cc;
          }
          uVar12 = uVar12 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar12 != 0);
      }
                    /* try { // try from 02bdf0b0 to 02cdf0cb has its CatchHandler @ 02bdf350 */
      puVar8 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar1,2);
LAB_02bdf0cc:
      uVar6 = (*(code *)*puVar8)(plVar9,puVar8[1]);
      puVar2 = PTR_DAT_0607c810;
      puVar1 = PTR_DAT_0606d978;
                    /* try { // try from 02bdf0d8 to 02cdf0e7 has its CatchHandler @ 02bdf348 */
      if (plVar7 != (long *)0x0) {
        lVar10 = *plVar7;
                    /* try { // try from 02bdf0e8 to 02cdf0ef has its CatchHandler @ 02bdf344 */
        uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar12 != 0) {
          piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_0607c810) {
                    /* try { // try from 02bdf13c to 02cdf157 has its CatchHandler @ 02bdf358 */
              puVar8 = (undefined8 *)(lVar10 + (long)(*piVar13 + 0xd) * 0x10 + 0x138);
              goto LAB_02bdf140;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
                    /* try { // try from 02bdf120 to 02cdf123 has its CatchHandler @ 02bdf3cc */
        puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_0607c810,0xd);
LAB_02bdf140:
        uVar6 = (*(code *)*puVar8)(plVar7,uVar6,puVar8[1]);
        plVar7 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ButtonView_RadialProgressionBarView__get_StageData_2adeee0
                                   (param_1);
        uStack_48 = 0;
        System_Nullable_int____ctor_37d569c(&uStack_48,uVar6,*(undefined8 *)puVar1);
        uStack_50 = 0;
        System_Nullable_int____ctor_37d569c(&uStack_50,uVar5,*(undefined8 *)puVar1);
        uVar4 = uStack_48;
        uVar3 = uStack_50;
                    /* try { // try from 02bdf188 to 02cdf18b has its CatchHandler @ 02bdf3cc */
        if (plVar7 != (long *)0x0) {
          lVar11 = *plVar7;
          lVar10 = *(long *)puVar2;
          uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
          if (uVar12 != 0) {
                    /* try { // try from 02bdf1a4 to 02cdf1bf has its CatchHandler @ 02bdf354 */
            piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
            do {
              if (*(long *)(piVar13 + -2) == lVar10) {
                puVar8 = (undefined8 *)(lVar11 + (long)(*piVar13 + 10) * 0x10 + 0x138);
                goto LAB_02bdf1e0;
              }
              uVar12 = uVar12 - 1;
              piVar13 = piVar13 + 4;
            } while (uVar12 != 0);
          }
          puVar8 = (undefined8 *)FUN_028afe54(plVar7,lVar10,10);
LAB_02bdf1e0:
                    /* try { // try from 02bdf1f0 to 02cdf1f3 has its CatchHandler @ 02bdf3cc */
          uVar5 = (*(code *)*puVar8)(plVar7,uVar4,uVar3,puVar8[1]);
                    /* try { // try from 02bdf1f4 to 02cdf1fb has its CatchHandler @ 02bdf338 */
          plVar7 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_ButtonView_RadialProgressionBarView__get_StageData_2adeee0
                                     (param_1);
          if (plVar7 != (long *)0x0) {
            lVar11 = *plVar7;
            lVar10 = *(long *)puVar2;
                    /* try { // try from 02bdf20c to 02cdf20f has its CatchHandler @ 02bdf3cc */
            uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
            if (uVar12 != 0) {
                    /* try { // try from 02bdf21c to 02cdf23f has its CatchHandler @ 02bdf33c */
              piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
              do {
                if (*(long *)(piVar13 + -2) == lVar10) {
                  puVar8 = (undefined8 *)(lVar11 + (long)(*piVar13 + 7) * 0x10 + 0x138);
                  goto LAB_02bdf258;
                }
                uVar12 = uVar12 - 1;
                piVar13 = piVar13 + 4;
              } while (uVar12 != 0);
            }
            puVar8 = (undefined8 *)FUN_028afe54(plVar7,lVar10,7);
LAB_02bdf258:
                    /* try { // try from 02bdf25c to 02cdf25f has its CatchHandler @ 02bdf340 */
            uVar6 = (*(code *)*puVar8)(plVar7,uVar6,puVar8[1]);
            uStack_58 = 0;
            System_Nullable_int____ctor_37d569c(&uStack_58,uVar5,*(undefined8 *)puVar1);
                    /* try { // try from 02bdf280 to 02cdf283 has its CatchHandler @ 02bdf3cc */
                    /* try { // try from 02bdf29c to 02cdf2a7 has its CatchHandler @ 02bdf330 */
            (**(code **)(*param_1 + 0x1b8))
                      (_UNK_012b5e14,param_1,uVar5,uVar6,uStack_58,1,0,
                       *(undefined8 *)(*param_1 + 0x1c0));
                    /* try { // try from 02bdf2c0 to 02cdf2c3 has its CatchHandler @ 02bdf3cc */
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

