/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.FullScreenPanel.CoinRushFullScreenPanel$$GetInitialFocusedStageIndex
int32_t _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__GetInitialFocusedStageIndex (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.FullScreenPanel.CoinRushFullScreenPanel$$GetInitialFocusedStageIndex
   int32_t
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__GetInitialFocusedStageIndex
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel_o*
   __this, const MethodInfo* method); */

int _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__GetInitialFocusedStageIndex_2b1bcbc
              (long param_1)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  undefined8 *puVar4;
  int iVar5;
  ulong uVar6;
  int *piVar7;
  
  if ((bRam000000000646ea51 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607df98);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_0607dfa0);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606da48);
    bRam000000000646ea51 = 1;
  }
  if (*(char *)(param_1 + 0x88) == '\0') {
    iVar1 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__GetTargetStageIndex_2b1ba9c
                      (param_1);
    lVar2 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__get_LiveEvent_2b1a650
                      (param_1);
    if ((lVar2 == 0) ||
       (plVar3 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_StageData_2b11db8
                                   (), plVar3 == (long *)0x0)) goto LAB_02c1bdfc;
    lVar2 = *plVar3;
    uVar6 = (ulong)*(ushort *)(lVar2 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_060743f8) {
          puVar4 = (undefined8 *)(lVar2 + (long)(*piVar7 + 2) * 0x10 + 0x138);
          goto LAB_02c1bdd0;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(plVar3,*(long *)PTR_DAT_060743f8,2);
LAB_02c1bdd0:
    uVar6 = (*(code *)*puVar4)(plVar3,puVar4[1]);
    iVar5 = (int)(uVar6 >> 0x20);
    if ((uVar6 & 0xff) == 0) {
      iVar5 = 1;
    }
    if (iVar1 <= iVar5) {
      iVar5 = iVar1;
    }
  }
  else {
    lVar2 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__get_LiveEvent_2b1a650
                      (param_1);
    if (((lVar2 == 0) ||
        (lVar2 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                           (lVar2,*(undefined8 *)PTR_DAT_0607df98), lVar2 == 0)) ||
       (*(long *)(lVar2 + 0x68) == 0)) {
LAB_02c1bdfc:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    iVar5 = *(int *)(*(long *)(lVar2 + 0x68) + 0x18) + -1;
  }
  return iVar5;
}

