/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.Button.RankingView$$InitializeUI
void _GameCore_Modules_LiveEvents_Scripts_UI_Button_RankingView__InitializeUI (_GameCore_Modules_LiveEvents_Scripts_UI_Button_RankingView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.Button.RankingView$$InitializeUI
   void _GameCore_Modules_LiveEvents_Scripts_UI_Button_RankingView__InitializeUI
   (_GameCore_Modules_LiveEvents_Scripts_UI_Button_RankingView_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_Scripts_UI_Button_RankingView__InitializeUI_2af0afc(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  int *piVar8;
  undefined8 uVar9;
  long lVar10;
  undefined4 uStack_34;
  
  if ((bRam000000000646e8b4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06075638);
    FUN_028c25b8(PTR_DAT_06072560);
    bRam000000000646e8b4 = 1;
  }
  puVar2 = PTR_DAT_06072560;
  puVar1 = PTR_DAT_060711c8;
  uStack_34 = 0;
  uVar3 = System_String__IsNullOrEmpty_4d38190(*(undefined8 *)(param_1 + 0x38),0);
  if ((uVar3 & 1) == 0) {
    uVar9 = *(undefined8 *)(param_1 + 0x38);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar10 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8(uVar9,0,0);
  }
  else {
    lVar10 = *(long *)puVar2;
  }
  if (*(char *)(param_1 + 0x48) == '\0') {
    _GameCore_Modules_LiveEvents_Scripts_UI_Button_RankingView__RegisterListenersToRace_2af07c4
              (param_1);
  }
  uVar9 = *(undefined8 *)(param_1 + 0x40);
  plVar4 = (long *)_GameCore_Modules_LiveEvents_Scripts_UI_Button_RankingView__get_RaceEvent_2af0758
                             (param_1);
  if (plVar4 != (long *)0x0) {
    lVar7 = *plVar4;
    uVar3 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar3 != 0) {
      piVar8 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_06075638) {
          puVar5 = (undefined8 *)(lVar7 + (long)(*piVar8 + 0x10) * 0x10 + 0x138);
          goto LAB_02bf0c18;
        }
        uVar3 = uVar3 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar3 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_06075638,0x10);
LAB_02bf0c18:
    uStack_34 = (*(code *)*puVar5)(plVar4,puVar5[1]);
    uVar6 = System_Int32__ToString_4eb01e8(&uStack_34,0);
    if (lVar10 != 0) {
      uVar6 = System_String__Replace_4d39a40(lVar10,*(undefined8 *)puVar2,uVar6,0);
      lVar10 = *(long *)puVar1;
      if (*(int *)(lVar10 + 0xe0) == 0) {
        FUN_028c272c(lVar10);
      }
      _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar9,uVar6,0,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

