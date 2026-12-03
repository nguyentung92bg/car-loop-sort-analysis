/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.ButtonView.StreakCountView$$SetStreakText
void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_ButtonView_StreakCountView__SetStreakText (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_ButtonView_StreakCountView_o* __this, int32_t streakCount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.ButtonView.StreakCountView$$SetStreakText
   void 
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_ButtonView_StreakCountView__SetStreakText
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_ButtonView_StreakCountView_o* __this,
   int32_t streakCount, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_ButtonView_StreakCountView__SetStreakText_2a770c8
               (long param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  puVar2 = PTR_DAT_0606e950;
  puVar1 = PTR_DAT_0606da70;
  if ((bRam000000000646e4e8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_060727b8);
    bRam000000000646e4e8 = 1;
  }
  lVar7 = *(long *)(param_1 + 0x38);
  plVar3 = (long *)FUN_028c269c(*(undefined8 *)puVar1,3);
  uStack_34 = param_2;
  lVar4 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_34);
  if (plVar3 == (long *)0x0) goto LAB_02b77284;
  if ((lVar4 != 0) &&
     (lVar5 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar5 == 0)) {
LAB_02b77288:
    uVar6 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar6,0);
  }
  puVar1 = PTR_DAT_060727b8;
  if ((int)plVar3[3] != 0) {
    plVar3[4] = lVar4;
    thunk_FUN_028d9024(plVar3 + 4,lVar4);
    lVar4 = *(long *)puVar1;
    if (lVar4 == 0) {
      lVar4 = 0;
    }
    else {
      lVar4 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar3 + 0x40));
      if (lVar4 == 0) goto LAB_02b77288;
      lVar4 = *(long *)puVar1;
    }
    if (1 < *(uint *)(plVar3 + 3)) {
      plVar3[5] = lVar4;
      thunk_FUN_028d9024();
      lVar4 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_ButtonView_StreakCountView__get_StreakPower_2a76fe4
                        (param_1);
      if (lVar4 != 0) {
        uStack_38 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_MaxStreakLevel_2a6a510
                              ();
        lVar4 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_38);
        if ((lVar4 != 0) &&
           (lVar5 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar5 == 0))
        goto LAB_02b77288;
        puVar1 = PTR_DAT_060711c8;
        if (*(uint *)(plVar3 + 3) < 3) goto LAB_02b77280;
        plVar3[6] = lVar4;
        thunk_FUN_028d9024(plVar3 + 6,lVar4);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar6 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                          (plVar3,0);
        if (lVar7 != 0) {
          TMPro_TMP_Text__SetText_5783364(lVar7,uVar6,1,0);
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

