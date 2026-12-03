/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.MapPanel.SpeedRaceMapPanel$$InitializeBottomBar
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_SpeedRaceMapPanel__InitializeBottomBar (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_SpeedRaceMapPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.MapPanel.SpeedRaceMapPanel$$InitializeBottomBar
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_SpeedRaceMapPanel__InitializeBottomBar
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_SpeedRaceMapPanel_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_SpeedRaceMapPanel__InitializeBottomBar_2aaa730
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  int *piVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  undefined1 aauStack_50 [2] [16];
  
  if ((bRam000000000646e681 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074830);
    FUN_028c25b8(PTR_DAT_060710f8);
    FUN_028c25b8(PTR_DAT_060778b8);
    FUN_028c25b8(PTR_DAT_06078d20);
    FUN_028c25b8(PTR_DAT_0607b2d0);
    bRam000000000646e681 = 1;
  }
  lVar6 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_SpeedRaceMapPanel__get_LiveEvent_2aaa2d0
                    (param_1);
  if (lVar6 == 0) goto LAB_02baa8d0;
  iVar5 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceState_2a9470c(lVar6,0);
  if (iVar5 == 1) {
    plVar9 = (long *)_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_SpeedRaceMapPanel__get_LiveEvent_2aaa2d0
                               (param_1);
    if (plVar9 == (long *)0x0) goto LAB_02baa8d0;
    iVar5 = (**(code **)(*plVar9 + 0x198))(plVar9,*(undefined8 *)(*plVar9 + 0x1a0));
    if (iVar5 == 2) {
      lVar6 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_SpeedRaceMapPanel__get_LiveEvent_2aaa2d0
                        (param_1);
      if ((lVar6 == 0) ||
         (plVar9 = (long *)_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_StageData_2a940ec
                                     (lVar6,0), plVar9 == (long *)0x0)) goto LAB_02baa8d0;
      lVar6 = *plVar9;
      uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar7 != 0) {
        piVar12 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_06074830) {
            puVar8 = (undefined8 *)(lVar6 + (long)(*piVar12 + 2) * 0x10 + 0x138);
            goto LAB_02baa874;
          }
          uVar7 = uVar7 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar7 != 0);
      }
      puVar8 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_06074830,2);
LAB_02baa874:
      uVar7 = (*(code *)*puVar8)(plVar9,puVar8[1]);
      puVar8 = (undefined8 *)PTR_DAT_06078d20;
      if ((uVar7 & 1) == 0) goto LAB_02baa88c;
    }
LAB_02baa884:
    puVar8 = (undefined8 *)PTR_DAT_0607b2d0;
  }
  else {
    if (iVar5 != 2) goto LAB_02baa884;
    if (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8) == 0) goto LAB_02baa8d0;
    uVar7 = _GameCore_Scripts_Levels_LevelSystem__get_GrandModeCanBeActivated_2912b0c
                      (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8),0);
    puVar8 = (undefined8 *)PTR_DAT_060778b8;
    if ((uVar7 & 1) != 0) goto LAB_02baa884;
  }
LAB_02baa88c:
  if (*(long *)(param_1 + 0x80) != 0) {
    auVar14 = _GameCore_Scripts_UI_Panel_PanelParts_BottomBar__Initialize_2d2a1d8
                        (0x3f800000,*(long *)(param_1 + 0x80),1,0,*puVar8,0,0,0);
    puVar1 = PTR_DAT_06071028;
    if ((bRam000000000647c9d9 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0608e1a0,auVar14._8_8_,0);
      FUN_028c25b8(PTR_DAT_060cfd10);
      FUN_028c25b8(PTR_DAT_060cfd18);
      FUN_028c25b8(PTR_DAT_060cfd20);
      FUN_028c25b8(PTR_DAT_06071028);
      bRam000000000647c9d9 = 1;
    }
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    aauStack_50[0] = auVar14;
    thunk_FUN_028d9024(aauStack_50,0);
    uVar4 = aauStack_50[0]._8_8_;
    uVar3 = aauStack_50[0]._0_8_;
    if (cRam000000000646d649 == '\0') {
      FUN_028c25b8(PTR_DAT_06071028);
      cRam000000000646d649 = '\x01';
    }
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646d64a == '\0') {
      FUN_028c25b8(PTR_DAT_06071030);
      cRam000000000646d64a = '\x01';
    }
    puVar1 = PTR_DAT_06071030;
    if ((long *)uVar3 != (long *)0x0) {
      lVar6 = *(long *)uVar3;
      uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar7 != 0) {
        piVar12 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_06071030) {
            puVar8 = (undefined8 *)(lVar6 + (long)*piVar12 * 0x10 + 0x138);
            goto LAB_056a113c;
          }
          uVar7 = uVar7 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar7 != 0);
      }
      puVar8 = (undefined8 *)FUN_028afe54(uVar3,*(long *)PTR_DAT_06071030,0);
LAB_056a113c:
      iVar5 = (*(code *)*puVar8)(uVar3,uVar4 & 0xffffffff,puVar8[1]);
      puVar2 = PTR_DAT_060cfd20;
      if (iVar5 == 0) {
        lVar6 = *(long *)PTR_DAT_060cfd20;
        if (*(int *)(lVar6 + 0xe0) == 0) {
          FUN_028c272c();
          lVar6 = *(long *)puVar2;
        }
        lVar10 = *(long *)(*(long *)(lVar6 + 0xb8) + 8);
        if (lVar10 == 0) {
          if (*(int *)(lVar6 + 0xe0) == 0) {
            FUN_028c272c();
            lVar6 = *(long *)puVar2;
          }
          uVar13 = **(undefined8 **)(lVar6 + 0xb8);
          lVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608e1a0);
          System_Action_object____ctor_3688f8c(lVar10,uVar13,*(undefined8 *)PTR_DAT_060cfd18,0);
          plVar9 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
          *plVar9 = lVar10;
          thunk_FUN_028d9024(plVar9,lVar10);
        }
        uVar13 = Cysharp_Threading_Tasks_Internal_StateTuple__Create_UniTask_Awaiter__3219318
                           (uVar3,uVar4,*(undefined8 *)PTR_DAT_060cfd10);
        if (cRam0000000006473a1b == '\0') {
          FUN_028c25b8(PTR_DAT_06071030);
          cRam0000000006473a1b = '\x01';
        }
        lVar11 = *(long *)uVar3;
        lVar6 = *(long *)puVar1;
        uVar7 = (ulong)*(ushort *)(lVar11 + 0x12e);
        if (uVar7 != 0) {
          piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == lVar6) {
              puVar8 = (undefined8 *)(lVar11 + (long)(*piVar12 + 1) * 0x10 + 0x138);
              goto LAB_056a12ec;
            }
            uVar7 = uVar7 - 1;
            piVar12 = piVar12 + 4;
          } while (uVar7 != 0);
        }
        puVar8 = (undefined8 *)FUN_028afe54(uVar3,lVar6,1);
LAB_056a12ec:
        (*(code *)*puVar8)(uVar3,lVar10,uVar13,uVar4 & 0xffffffff,puVar8[1]);
        return;
      }
    }
    if (cRam000000000646d64b == '\0') {
      FUN_028c25b8(PTR_DAT_06071030);
      cRam000000000646d64b = '\x01';
    }
    if ((long *)uVar3 != (long *)0x0) {
      lVar10 = *(long *)uVar3;
      lVar6 = *(long *)puVar1;
      uVar7 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar7 != 0) {
        piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == lVar6) {
            puVar8 = (undefined8 *)(lVar10 + (long)(*piVar12 + 2) * 0x10 + 0x138);
            goto LAB_056a12c8;
          }
          uVar7 = uVar7 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar7 != 0);
      }
      puVar8 = (undefined8 *)FUN_028afe54(uVar3,lVar6,2);
LAB_056a12c8:
      (*(code *)*puVar8)(uVar3,uVar4 & 0xffffffff,puVar8[1]);
    }
    return;
  }
LAB_02baa8d0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

