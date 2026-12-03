/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.CustomContents.EndGamePanelArea$$SetScoreTexts
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_CustomContents_EndGamePanelArea__SetScoreTexts (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_CustomContents_EndGamePanelArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPath.Scripts.UI.Panels.CustomContents.EndGamePanelArea$$SetScoreTexts
   void 
   _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_CustomContents_EndGamePanelArea__SetScoreTexts
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_CustomContents_EndGamePanelArea_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_UI_Panels_CustomContents_EndGamePanelArea__SetScoreTexts_2a8d8f4
               (long param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  long *plVar10;
  undefined4 uStack_24;
  
  puVar1 = PTR_DAT_06072460;
  if ((bRam000000000646e591 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073f18);
    FUN_028c25b8(PTR_DAT_06074910);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_06073f30);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646e591 = 1;
  }
  uStack_24 = 0;
  if ((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
     (lVar3 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                        (**(long **)(*(long *)puVar1 + 0xb8),*(undefined8 *)PTR_DAT_06073f30),
     lVar3 != 0)) {
    plVar10 = *(long **)(param_1 + 0x48);
    plVar4 = (long *)_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__get_StageData_2a79adc
                               (lVar3,0);
    if (plVar4 != (long *)0x0) {
      lVar7 = *plVar4;
      uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_060743f8) {
            puVar5 = (undefined8 *)(lVar7 + (long)(*piVar9 + 4) * 0x10 + 0x138);
            goto LAB_02b8d9f4;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_060743f8,4);
LAB_02b8d9f4:
      uStack_24 = (*(code *)*puVar5)(plVar4,puVar5[1]);
      uVar6 = System_Int32__ToString_4eb01e8(&uStack_24,0);
      if (plVar10 != (long *)0x0) {
        (**(code **)(*plVar10 + 0x558))(plVar10,uVar6,*(undefined8 *)(*plVar10 + 0x560));
        plVar10 = *(long **)(param_1 + 0x50);
        plVar4 = (long *)_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__get_StageData_2a79adc
                                   (lVar3,0);
        if ((*(long *)(lVar3 + 0x20) != 0) &&
           (uVar2 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_Data__GetLastReachedCheckPointStageIndex_2a79798
                              (*(long *)(lVar3 + 0x20),0,0,0), plVar4 != (long *)0x0)) {
          lVar3 = *plVar4;
          uVar8 = (ulong)*(ushort *)(lVar3 + 0x12e);
          if (uVar8 != 0) {
            piVar9 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
            do {
              if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_06074910) {
                puVar5 = (undefined8 *)(lVar3 + (long)(*piVar9 + 0xe) * 0x10 + 0x138);
                goto LAB_02b8dabc;
              }
              uVar8 = uVar8 - 1;
              piVar9 = piVar9 + 4;
            } while (uVar8 != 0);
          }
          puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_06074910,0xe);
LAB_02b8dabc:
          uStack_24 = (*(code *)*puVar5)(plVar4,uVar2,puVar5[1]);
          uVar6 = System_Int32__ToString_4eb01e8(&uStack_24,0);
          if (plVar10 != (long *)0x0) {
            (**(code **)(*plVar10 + 0x558))(plVar10,uVar6,*(undefined8 *)(*plVar10 + 0x560));
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

