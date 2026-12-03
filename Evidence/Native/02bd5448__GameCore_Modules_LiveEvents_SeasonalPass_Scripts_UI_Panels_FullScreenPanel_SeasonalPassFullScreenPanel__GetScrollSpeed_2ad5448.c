/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.FullScreenPanel.SeasonalPassFullScreenPanel$$GetScrollSpeed
float _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__GetScrollSpeed (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.FullScreenPanel.SeasonalPassFullScreenPanel$$GetScrollSpeed
   float 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__GetScrollSpeed
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel_o*
   __this, const MethodInfo* method); */

float _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__GetScrollSpeed_2ad5448
                (long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  ulong uVar7;
  int *piVar8;
  float fVar9;
  float fVar10;
  
  if ((bRam000000000646e7ed & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c810);
    FUN_028c25b8(PTR_DAT_060743f8);
    bRam000000000646e7ed = 1;
  }
  lVar4 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__get_LiveEvent_2ad43cc
                    (param_1);
  if ((lVar4 != 0) &&
     (plVar5 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                                 (lVar4,0), plVar5 != (long *)0x0)) {
    lVar4 = *plVar5;
    uVar7 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_0607c810) {
          puVar6 = (undefined8 *)(lVar4 + (long)*piVar8 * 0x10 + 0x138);
          goto LAB_02bd54f8;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_0607c810,0);
LAB_02bd54f8:
    lVar4 = (*(code *)*puVar6)(plVar5,puVar6[1]);
    if (lVar4 != 0) {
      iVar2 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__get_DefaultStageCount_2ab5574
                        (lVar4,0);
      fVar9 = *(float *)(param_1 + 0xa0);
      fVar10 = *(float *)(param_1 + 0xa4);
      lVar4 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__get_LiveEvent_2ad43cc
                        (param_1);
      if ((lVar4 != 0) &&
         (plVar5 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                                     (lVar4,0), plVar5 != (long *)0x0)) {
        lVar4 = *plVar5;
        uVar7 = (ulong)*(ushort *)(lVar4 + 0x12e);
        if (uVar7 != 0) {
          piVar8 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
          do {
            if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_060743f8) {
              puVar6 = (undefined8 *)(lVar4 + (long)*piVar8 * 0x10 + 0x138);
              goto LAB_02bd5588;
            }
            uVar7 = uVar7 - 1;
            piVar8 = piVar8 + 4;
          } while (uVar7 != 0);
        }
        puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_060743f8,0);
LAB_02bd5588:
        iVar3 = (*(code *)*puVar6)(plVar5,puVar6[1]);
        iVar1 = *(int *)(param_1 + 0x98);
        if (cRam000000000646d98b == '\0') {
          FUN_028c25b8(PTR_DAT_0606f378);
          cRam000000000646d98b = '\x01';
        }
        if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
          FUN_028c272c();
        }
        iVar3 = iVar3 - iVar1;
        iVar1 = -iVar3;
        if (-1 < iVar3) {
          iVar1 = iVar3;
        }
        return fVar9 + (fVar10 - fVar9) * (((float)iVar1 + -1.0) / ((float)iVar2 + -1.0));
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

