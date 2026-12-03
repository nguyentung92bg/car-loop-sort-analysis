/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.Button.StreakView$$SetStreakText
void _GameCore_Modules_LiveEvents_Scripts_UI_Button_StreakView__SetStreakText (_GameCore_Modules_LiveEvents_Scripts_UI_Button_StreakView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.Button.StreakView$$SetStreakText
   void _GameCore_Modules_LiveEvents_Scripts_UI_Button_StreakView__SetStreakText
   (_GameCore_Modules_LiveEvents_Scripts_UI_Button_StreakView_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_Scripts_UI_Button_StreakView__SetStreakText_2af1814(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  long lVar12;
  undefined4 uStack_34;
  
  puVar1 = PTR_DAT_0607d760;
  if ((bRam000000000646e8bb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607b660);
    FUN_028c25b8(PTR_DAT_0607d760);
    FUN_028c25b8(PTR_DAT_0607d768);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_0607cb28);
    bRam000000000646e8bb = 1;
  }
  uVar4 = _GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__get_LiveEvent_2aece54(param_1);
  plVar5 = (long *)thunk_FUN_0287a254(uVar4,*(undefined8 *)puVar1);
  if (plVar5 == (long *)0x0) {
    return;
  }
  lVar12 = *(long *)(param_1 + 0x38);
  plVar6 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
  puVar1 = PTR_DAT_0607cb28;
  if (plVar6 != (long *)0x0) {
    if (*(long *)PTR_DAT_0607cb28 == 0) {
      lVar7 = 0;
    }
    else {
      lVar7 = thunk_FUN_0287a254(*(long *)PTR_DAT_0607cb28,*(undefined8 *)(*plVar6 + 0x40));
      if (lVar7 == 0) goto LAB_02bf1a94;
      lVar7 = *(long *)puVar1;
    }
    puVar2 = PTR_DAT_0607d768;
    puVar1 = PTR_DAT_0607b660;
    if ((int)plVar6[3] == 0) {
LAB_02bf1a90:
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    plVar6[4] = lVar7;
    thunk_FUN_028d9024();
    lVar7 = *plVar5;
    uVar10 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar10 != 0) {
      piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)puVar2) {
          puVar8 = (undefined8 *)(lVar7 + (long)*piVar11 * 0x10 + 0x138);
          goto LAB_02bf196c;
        }
        uVar10 = uVar10 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar10 != 0);
    }
    puVar8 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar2,0);
LAB_02bf196c:
    lVar7 = (*(code *)*puVar8)(plVar5,puVar8[1]);
    lVar9 = *plVar5;
    uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar10 != 0) {
      piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)puVar1) {
          puVar8 = (undefined8 *)(lVar9 + (long)(*piVar11 + 3) * 0x10 + 0x138);
          goto LAB_02bf19cc;
        }
        uVar10 = uVar10 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar10 != 0);
    }
    puVar8 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar1,3);
LAB_02bf19cc:
    uVar3 = (*(code *)*puVar8)(plVar5,puVar8[1]);
    puVar1 = PTR_DAT_0606e950;
    if (lVar7 != 0) {
      uStack_34 = _GameCore_Modules_LiveEvents_Scripts_Streak_StreakInfo__GetStreakMultiplier_2af1aa0
                            (lVar7,uVar3);
      lVar7 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_34);
      if ((lVar7 != 0) &&
         (lVar9 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar6 + 0x40)), lVar9 == 0)) {
LAB_02bf1a94:
        uVar4 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar4,0);
      }
      puVar1 = PTR_DAT_060711c8;
      if (*(uint *)(plVar6 + 3) < 2) goto LAB_02bf1a90;
      plVar6[5] = lVar7;
      thunk_FUN_028d9024(plVar6 + 5,lVar7);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8(plVar6,0)
      ;
      if (lVar12 != 0) {
        TMPro_TMP_Text__SetText_5783364(lVar12,uVar4,1,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

