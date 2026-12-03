/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.MapPanel.SpeedRaceMapPanel$$InitializeMap
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_SpeedRaceMapPanel__InitializeMap (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_SpeedRaceMapPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.MapPanel.SpeedRaceMapPanel$$InitializeMap
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_SpeedRaceMapPanel__InitializeMap
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_SpeedRaceMapPanel_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_SpeedRaceMapPanel__InitializeMap_2aaaa74
               (long param_1)

{
  undefined4 uVar1;
  long lVar2;
  long *plVar3;
  undefined8 *puVar4;
  ulong uVar5;
  int *piVar6;
  long *plVar7;
  undefined8 uVar8;
  
  if ((bRam000000000646e680 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074808);
    FUN_028c25b8(PTR_DAT_060743f8);
    bRam000000000646e680 = 1;
  }
  plVar7 = *(long **)(param_1 + 0x60);
  lVar2 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_SpeedRaceMapPanel__get_LiveEvent_2aaa2d0
                    (param_1);
  if ((lVar2 != 0) &&
     (lVar2 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                        (lVar2,*(undefined8 *)PTR_DAT_06074808), lVar2 != 0)) {
    uVar8 = *(undefined8 *)(lVar2 + 0x50);
    lVar2 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_SpeedRaceMapPanel__get_LiveEvent_2aaa2d0
                      (param_1);
    if ((lVar2 != 0) &&
       (plVar3 = (long *)_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_StageData_2a940ec
                                   (lVar2,0), plVar3 != (long *)0x0)) {
      lVar2 = *plVar3;
      uVar5 = (ulong)*(ushort *)(lVar2 + 0x12e);
      if (uVar5 != 0) {
        piVar6 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_060743f8) {
            puVar4 = (undefined8 *)(lVar2 + (long)*piVar6 * 0x10 + 0x138);
            goto LAB_02baab44;
          }
          uVar5 = uVar5 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar5 != 0);
      }
      puVar4 = (undefined8 *)FUN_028afe54(plVar3,*(long *)PTR_DAT_060743f8,0);
LAB_02baab44:
      uVar1 = (*(code *)*puVar4)(plVar3,puVar4[1]);
      if (plVar7 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02baab78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar7 + 600))(0,plVar7,uVar8,uVar1,*(undefined8 *)(*plVar7 + 0x260));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

