/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.FullScreenPanel.SeasonalPassFullScreenPanel$$OnContainerStateChanged
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__OnContainerStateChanged (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel_o* __this, _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Interfaces_ISeasonalPassContainer_o* container, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.FullScreenPanel.SeasonalPassFullScreenPanel$$OnContainerStateChanged
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__OnContainerStateChanged
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel_o*
   __this,
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_ScrollRect_Containers_Interfaces_ISeasonalPassContainer_o*
   container, bool isActive, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__OnContainerStateChanged_2ad5e8c
               (long param_1,long *param_2,ulong param_3)

{
  byte bVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  int *piVar10;
  
  if ((bRam000000000646e7f6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074780);
    FUN_028c25b8(PTR_DAT_0607c810);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_0607cfa8);
    bRam000000000646e7f6 = 1;
  }
  if (param_2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_0607cfa8 + 0x130);
    if ((bVar1 <= *(byte *)(*param_2 + 0x130)) &&
       (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_0607cfa8))
    {
      if (param_2 != (long *)0x0) {
        lVar7 = param_2[0x10];
        lVar4 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__get_LiveEvent_2ad43cc
                          (param_1);
        if ((lVar4 != 0) &&
           (plVar5 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                                       (lVar4,0), puVar2 = PTR_DAT_060743f8, plVar5 != (long *)0x0))
        {
          lVar4 = *plVar5;
          uVar8 = (ulong)*(ushort *)(lVar4 + 0x12e);
          if (uVar8 != 0) {
            piVar10 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
            do {
              if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_060743f8) {
                puVar6 = (undefined8 *)(lVar4 + (long)(*piVar10 + 2) * 0x10 + 0x138);
                goto LAB_02bd5fd0;
              }
              uVar8 = uVar8 - 1;
              piVar10 = piVar10 + 4;
            } while (uVar8 != 0);
          }
          puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_060743f8,2);
LAB_02bd5fd0:
          uVar8 = (*(code *)*puVar6)(plVar5,puVar6[1]);
          iVar3 = (int)(uVar8 >> 0x20);
          if ((uVar8 & 0xff) == 0) {
            iVar3 = 1;
          }
          if ((int)lVar7 == iVar3) {
            lVar7 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__get_LiveEvent_2ad43cc
                              (param_1);
            if ((lVar7 == 0) ||
               (plVar5 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                                           (lVar7,0), plVar5 == (long *)0x0)) goto LAB_02bd6168;
            lVar7 = *plVar5;
            uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
            if (uVar8 != 0) {
              piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
              do {
                if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
                  puVar6 = (undefined8 *)(lVar7 + (long)(*piVar10 + 2) * 0x10 + 0x138);
                  goto LAB_02bd605c;
                }
                uVar8 = uVar8 - 1;
                piVar10 = piVar10 + 4;
              } while (uVar8 != 0);
            }
            puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar2,2);
LAB_02bd605c:
            uVar8 = (*(code *)*puVar6)(plVar5,puVar6[1]);
            lVar7 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__get_LiveEvent_2ad43cc
                              (param_1);
            if ((lVar7 == 0) ||
               (plVar5 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                                           (lVar7,0), plVar5 == (long *)0x0)) goto LAB_02bd6168;
            lVar7 = *plVar5;
            uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
            if (uVar9 != 0) {
              piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
              do {
                if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_0607c810) {
                  puVar6 = (undefined8 *)(lVar7 + (long)*piVar10 * 0x10 + 0x138);
                  goto LAB_02bd60dc;
                }
                    /* try { // try from 02bd60b4 to 02cd6153 has its CatchHandler @ 02bd60b4
                       catch() { ... } // from try @ 02bd60b4 with catch @ 02bd60b4
                       catch() { ... } // from try @ 02bd63d8 with catch @ 02bd60b4
                       catch() { ... } // from try @ 02bd6440 with catch @ 02bd60b4
                       catch() { ... } // from try @ 02bd6498 with catch @ 02bd60b4
                       catch() { ... } // from try @ 02bd64e8 with catch @ 02bd60b4 */
                uVar9 = uVar9 - 1;
                piVar10 = piVar10 + 4;
              } while (uVar9 != 0);
            }
            puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_0607c810,0);
LAB_02bd60dc:
            lVar7 = (*(code *)*puVar6)(plVar5,puVar6[1]);
            if (lVar7 == 0) goto LAB_02bd6168;
            iVar3 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__get_DefaultStageCount_2ab5574
                              (lVar7,0);
            if (((uVar8 & 0xff) != 0) && ((int)(uVar8 >> 0x20) < iVar3)) {
              if (*(long *)(param_1 + 0x58) == 0) goto LAB_02bd6168;
              plVar5 = param_2;
              if ((param_3 & 1) == 0) {
                plVar5 = (long *)0x0;
              }
              _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_ContainerSeparator__SetPosition_2ad3ab8
                        (*(long *)(param_1 + 0x58),plVar5);
            }
          }
          lVar7 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__get_LiveEvent_2ad43cc
                            (param_1);
          if ((lVar7 != 0) &&
             (lVar7 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                                (lVar7,*(undefined8 *)PTR_DAT_06074780), lVar7 != 0)) {
            _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__get_DefaultStageCount_2ab5574
                      (lVar7,0);
            lVar7 = param_2[5];
                    /* try { // try from 02bd6154 to 02cd615b has its CatchHandler @ 02bd645c */
            if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            UnityEngine_RectTransform__get_sizeDelta_5872e9c(lVar7,0);
            if (pcRam0000000006480d60 == (code *)0x0) {
              pcRam0000000006480d60 = (code *)FUN_028c257c(&UNK_01284ea8,0);
            }
            (*pcRam0000000006480d60)(lVar7,&stack0xffffffffffffffe8);
            return;
          }
        }
      }
LAB_02bd6168:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02bd6168 to 02cd6187 has its CatchHandler @ 02bd6458 */
      FUN_028c284c();
    }
  }
  return;
}

