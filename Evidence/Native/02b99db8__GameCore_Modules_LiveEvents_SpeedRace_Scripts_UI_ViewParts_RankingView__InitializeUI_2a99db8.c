/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.ViewParts.RankingView$$InitializeUI
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_RankingView__InitializeUI (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_RankingView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e11178) */
/* WARNING: Removing unreachable block (ram,0x02e1118c) */
/* WARNING: Removing unreachable block (ram,0x02e11190) */
/* WARNING: Removing unreachable block (ram,0x02e111e0) */
/* WARNING: Removing unreachable block (ram,0x02e111f4) */
/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.ViewParts.RankingView$$InitializeUI
   void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_RankingView__InitializeUI
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_RankingView_o* __this, const
   MethodInfo* method); */

ulong _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_ViewParts_RankingView__InitializeUI_2a99db8
                (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  undefined8 uVar11;
  undefined4 auStack_34 [3];
  
  if ((bRam000000000646e612 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06075638);
    FUN_028c25b8(PTR_DAT_0606e348);
    bRam000000000646e612 = 1;
  }
  plVar4 = (long *)_GameCore_Modules_LiveEvents_Scripts_UI_Button_RankingView__get_RaceEvent_2af0758
                             (param_1,0);
  if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar7 = *plVar4;
  uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_06075638) {
        puVar5 = (undefined8 *)(lVar7 + (long)(*piVar10 + 0x17) * 0x10 + 0x138);
        goto LAB_02b99e68;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
  puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_06075638,0x17);
LAB_02b99e68:
  uVar3 = (*(code *)*puVar5)(plVar4,puVar5[1]);
  if (uVar3 < 2) {
    plVar4 = *(long **)(param_1 + 0x40);
    uVar11 = **(undefined8 **)(*(long *)PTR_DAT_0606e348 + 0xb8);
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if ((bRam000000000646fb4f & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060711c8,uVar11,0,0);
      bRam000000000646fb4f = 1;
    }
    if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar6 = (**(code **)(*plVar4 + 0x548))(plVar4,*(undefined8 *)(*plVar4 + 0x550));
    uVar9 = System_String__op_Inequality_4d37bc4(uVar6,uVar11,0);
    if ((uVar9 & 1) != 0) {
      uVar9 = (**(code **)(*plVar4 + 0x558))(plVar4,uVar11,*(undefined8 *)(*plVar4 + 0x560));
    }
    return uVar9;
  }
  if ((bRam000000000646e8b4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8,0);
    FUN_028c25b8(PTR_DAT_06075638);
    FUN_028c25b8(PTR_DAT_06072560);
    bRam000000000646e8b4 = 1;
  }
  puVar2 = PTR_DAT_06072560;
  puVar1 = PTR_DAT_060711c8;
  auStack_34[0] = 0;
  uVar9 = System_String__IsNullOrEmpty_4d38190(*(undefined8 *)(param_1 + 0x38),0);
  if ((uVar9 & 1) == 0) {
    uVar11 = *(undefined8 *)(param_1 + 0x38);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8(uVar11,0,0);
  }
  else {
    lVar7 = *(long *)puVar2;
  }
  if (*(char *)(param_1 + 0x48) == '\0') {
    _GameCore_Modules_LiveEvents_Scripts_UI_Button_RankingView__RegisterListenersToRace_2af07c4
              (param_1);
  }
  uVar11 = *(undefined8 *)(param_1 + 0x40);
  plVar4 = (long *)_GameCore_Modules_LiveEvents_Scripts_UI_Button_RankingView__get_RaceEvent_2af0758
                             (param_1);
  if (plVar4 != (long *)0x0) {
    lVar8 = *plVar4;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_06075638) {
          puVar5 = (undefined8 *)(lVar8 + (long)(*piVar10 + 0x10) * 0x10 + 0x138);
          goto LAB_02bf0c18;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_06075638,0x10);
LAB_02bf0c18:
    auStack_34[0] = (*(code *)*puVar5)(plVar4,puVar5[1]);
    uVar6 = System_Int32__ToString_4eb01e8(auStack_34,0);
    if (lVar7 != 0) {
      uVar6 = System_String__Replace_4d39a40(lVar7,*(undefined8 *)puVar2,uVar6,0);
      lVar7 = *(long *)puVar1;
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c(lVar7);
      }
      uVar9 = _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc
                        (uVar11,uVar6,0,0);
      return uVar9;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

