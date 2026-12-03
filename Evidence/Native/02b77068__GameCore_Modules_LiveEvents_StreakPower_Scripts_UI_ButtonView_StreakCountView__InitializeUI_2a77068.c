/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.ButtonView.StreakCountView$$InitializeUI
void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_ButtonView_StreakCountView__InitializeUI (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_ButtonView_StreakCountView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.ButtonView.StreakCountView$$InitializeUI
   void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_ButtonView_StreakCountView__InitializeUI
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_ButtonView_StreakCountView_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_ButtonView_StreakCountView__InitializeUI_2a77068
               (long param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  lVar4 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_ButtonView_StreakCountView__get_StreakPower_2a76fe4
                    ();
  if (lVar4 != 0) {
    if ((bRam000000000646e492 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0607b618);
      bRam000000000646e492 = 1;
    }
    puVar3 = PTR_DAT_0606e950;
    puVar2 = PTR_DAT_0606da70;
    if ((*(long *)(lVar4 + 0x20) != 0) &&
       (lVar4 = *(long *)(*(long *)(lVar4 + 0x20) + 0x50), lVar4 != 0)) {
      uVar1 = *(undefined4 *)(lVar4 + 0x14);
      if ((bRam000000000646e4e8 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060711c8);
        FUN_028c25b8(PTR_DAT_0606e950);
        FUN_028c25b8(PTR_DAT_0606da70);
        FUN_028c25b8(PTR_DAT_060727b8);
        bRam000000000646e4e8 = 1;
      }
      lVar8 = *(long *)(param_1 + 0x38);
      plVar5 = (long *)FUN_028c269c(*(undefined8 *)puVar2,3);
      uStack_34 = uVar1;
      lVar4 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&uStack_34);
      if (plVar5 == (long *)0x0) goto LAB_02b77284;
      if ((lVar4 != 0) &&
         (lVar6 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar5 + 0x40)), lVar6 == 0)) {
LAB_02b77288:
        uVar7 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar7,0);
      }
      puVar2 = PTR_DAT_060727b8;
      if ((int)plVar5[3] != 0) {
        plVar5[4] = lVar4;
        thunk_FUN_028d9024(plVar5 + 4,lVar4);
        lVar4 = *(long *)puVar2;
        if (lVar4 == 0) {
          lVar4 = 0;
        }
        else {
          lVar4 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar5 + 0x40));
          if (lVar4 == 0) goto LAB_02b77288;
          lVar4 = *(long *)puVar2;
        }
        if (1 < *(uint *)(plVar5 + 3)) {
          plVar5[5] = lVar4;
          thunk_FUN_028d9024();
          lVar4 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_ButtonView_StreakCountView__get_StreakPower_2a76fe4
                            (param_1);
          if (lVar4 != 0) {
            uStack_38 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_MaxStreakLevel_2a6a510
                                  ();
            lVar4 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&uStack_38);
            if ((lVar4 != 0) &&
               (lVar6 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar5 + 0x40)), lVar6 == 0))
            goto LAB_02b77288;
            puVar2 = PTR_DAT_060711c8;
            if (*(uint *)(plVar5 + 3) < 3) goto LAB_02b77280;
            plVar5[6] = lVar4;
            thunk_FUN_028d9024(plVar5 + 6,lVar4);
            if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                              (plVar5,0);
            if (lVar8 != 0) {
              TMPro_TMP_Text__SetText_5783364(lVar8,uVar7,1,0);
              return;
            }
          }
LAB_02b77284:
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
LAB_02b77280:
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

