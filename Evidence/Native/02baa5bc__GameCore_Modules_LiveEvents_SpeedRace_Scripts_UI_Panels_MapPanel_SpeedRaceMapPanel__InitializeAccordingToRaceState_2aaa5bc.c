/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.MapPanel.SpeedRaceMapPanel$$InitializeAccordingToRaceState
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_SpeedRaceMapPanel__InitializeAccordingToRaceState (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_SpeedRaceMapPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.MapPanel.SpeedRaceMapPanel$$InitializeAccordingToRaceState
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_SpeedRaceMapPanel__InitializeAccordingToRaceState
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_SpeedRaceMapPanel_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_SpeedRaceMapPanel__InitializeAccordingToRaceState_2aaa5bc
               (long *param_1)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  int *piVar11;
  
  if ((bRam000000000646e67e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b328);
    bRam000000000646e67e = 1;
  }
  _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_SpeedRaceMapPanel__InitializeBottomBar_2aaa730
            (param_1);
  if (param_1[0xd] != 0) {
    lVar6 = UnityEngine_Component__get_gameObject_58657f8(param_1[0xd],0);
    plVar7 = (long *)_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_SpeedRaceMapPanel__get_LiveEvent_2aaa2d0
                               (param_1);
    if (plVar7 != (long *)0x0) {
      iVar3 = (**(code **)(*plVar7 + 0x198))(plVar7,*(undefined8 *)(*plVar7 + 0x1a0));
      if (iVar3 == 2) {
        lVar8 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_SpeedRaceMapPanel__get_LiveEvent_2aaa2d0
                          (param_1);
        if (lVar8 == 0) goto LAB_02baa72c;
        iVar3 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceState_2a9470c
                          (lVar8,0);
        bVar2 = iVar3 - 1U < 2;
      }
      else {
        bVar2 = false;
      }
      if (lVar6 != 0) {
        UnityEngine_GameObject__SetActive_5868b78(lVar6,bVar2,0);
        if (param_1[0xe] != 0) {
          lVar6 = UnityEngine_Component__get_gameObject_58657f8(param_1[0xe],0);
          lVar8 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_SpeedRaceMapPanel__get_LiveEvent_2aaa2d0
                            (param_1);
          if ((lVar8 != 0) &&
             (uVar4 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceState_2a9470c
                                (lVar8,0), lVar6 != 0)) {
            UnityEngine_GameObject__SetActive_5868b78(lVar6,(uVar4 & 0xfffffffe) == 2,0);
            plVar7 = (long *)_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_SpeedRaceMapPanel__get_LiveEvent_2aaa2d0
                                       (param_1);
            puVar1 = PTR_DAT_0607b328;
            if (plVar7 != (long *)0x0) {
              uVar5 = (**(code **)(*plVar7 + 0x198))(plVar7,*(undefined8 *)(*plVar7 + 0x1a0));
              lVar6 = *param_1;
              uVar10 = (ulong)*(ushort *)(lVar6 + 0x12e);
              if (uVar10 != 0) {
                piVar11 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar11 + -2) == *(long *)puVar1) {
                    puVar9 = (undefined8 *)(lVar6 + (long)(*piVar11 + 2) * 0x10 + 0x138);
                    goto LAB_02baa714;
                  }
                  uVar10 = uVar10 - 1;
                  piVar11 = piVar11 + 4;
                } while (uVar10 != 0);
              }
              puVar9 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,2);
LAB_02baa714:
                    /* WARNING: Could not recover jumptable at 0x02baa728. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*(code *)*puVar9)(param_1,uVar5,puVar9[1]);
              return;
            }
          }
        }
      }
    }
  }
LAB_02baa72c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

