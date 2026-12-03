/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.FullScreenPanel.CoinRushFullScreenPanel$$<UpdateProgress>g__GetScrollSpeed|51_0
float _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel___UpdateProgress_g__GetScrollSpeed_51_0 (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel_o* __this, int32_t targetIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.FullScreenPanel.CoinRushFullScreenPanel$$<UpdateProgress>g__GetScrollSpeed|51_0
   float 
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel___UpdateProgress_g__GetScrollSpeed_51_0
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel_o*
   __this, int32_t targetIndex, const MethodInfo* method); */

float _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel___UpdateProgress_g__GetScrollSpeed_51_0_2b1c848
                (long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  ulong uVar6;
  int *piVar7;
  
  if ((bRam000000000646ea5a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607df70);
    FUN_028c25b8(PTR_DAT_0607dfa0);
    bRam000000000646ea5a = 1;
  }
  lVar3 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_FullScreenPanel_CoinRushFullScreenPanel__get_LiveEvent_2b1a650
                    (param_1);
  if ((lVar3 != 0) &&
     (plVar4 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_StageData_2b11db8
                                 (), plVar4 != (long *)0x0)) {
    lVar3 = *plVar4;
    uVar6 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_0607df70) {
          puVar5 = (undefined8 *)(lVar3 + (long)*piVar7 * 0x10 + 0x138);
          goto LAB_02c1c8f4;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_0607df70,0);
LAB_02c1c8f4:
    lVar3 = (*(code *)*puVar5)(plVar4,puVar5[1]);
    if ((lVar3 != 0) && (*(long *)(lVar3 + 0x68) != 0)) {
      iVar1 = *(int *)(*(long *)(lVar3 + 0x68) + 0x18);
      iVar2 = *(int *)(param_1 + 0x8c);
      if (cRam000000000646d98b == '\0') {
        FUN_028c25b8(PTR_DAT_0606f378);
        cRam000000000646d98b = '\x01';
      }
      if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
        FUN_028c272c();
      }
      param_2 = param_2 - iVar2;
      iVar2 = -param_2;
      if (-1 < param_2) {
        iVar2 = param_2;
      }
      return (((float)iVar2 + -1.0) / ((float)iVar1 + -1.0)) * 3.0 + 5.0;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

