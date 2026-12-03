/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.SpeedRaceFullScreenPanel$$SetDescriptionText
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__SetDescriptionText (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.SpeedRaceFullScreenPanel$$SetDescriptionText
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__SetDescriptionText
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__SetDescriptionText_2aa1f58
               (long param_1)

{
  undefined8 *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined4 uStack_14;
  
  if ((bRam000000000646e64c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_0607c3f0);
    FUN_028c25b8(PTR_DAT_0607c3f8);
    FUN_028c25b8(PTR_DAT_0607c400);
    FUN_028c25b8(PTR_DAT_0607c408);
    FUN_028c25b8(PTR_DAT_06072560);
    bRam000000000646e64c = 1;
  }
  lVar4 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__get_LiveEvent_2aa1554
                    (param_1);
  if (lVar4 != 0) {
    lVar4 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644();
    if ((lVar4 == 0) || (1 < *(int *)(lVar4 + 0x20) - 1U)) {
      if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
                    /* try { // try from 02ba1ff8 to 02ca207f has its CatchHandler @ 02ba215c */
        FUN_028c272c();
      }
      uVar5 = _Project_Scripts_Backend_ServiceLocator__get_IsConnectionAvailable_2ca2d64(0);
      if ((uVar5 & 1) != 0) {
        uVar5 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__get_ShowingResults_2aa1628
                          (param_1);
        if ((uVar5 & 1) == 0) {
          return;
        }
        lVar4 = *(long *)(param_1 + 0x80);
        puVar1 = (undefined8 *)PTR_DAT_0607c3f8;
        if ((*(long *)(param_1 + 0xa0) == 0) && (*(long *)(param_1 + 0x98) == 0)) {
          lVar6 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__get_LiveEvent_2aa1554
                            (param_1);
          if (lVar6 == 0) goto LAB_02ba20dc;
          iVar3 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__GetClaimableRewardCount_2a98c04
                            ();
          puVar1 = (undefined8 *)PTR_DAT_0607c3f8;
          if (iVar3 < 1) {
            puVar1 = (undefined8 *)PTR_DAT_0607c3f0;
          }
        }
        if (lVar4 != 0) {
          _GameCore_Scripts_UI_PartialEffectText__UpdateDisplayText_2d1adf8(lVar4,*puVar1,0);
          return;
        }
        goto LAB_02ba20dc;
      }
    }
    lVar6 = *(long *)(param_1 + 0x80);
    lVar4 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__get_LiveEvent_2aa1554
                      (param_1);
    puVar2 = PTR_DAT_0607c408;
    if (lVar4 != 0) {
      uStack_14 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceMaxScore_2a94994
                            ();
      uVar7 = System_Int32__ToString_4eb01e8(&uStack_14,0);
                    /* try { // try from 02ba208c to 02ca2097 has its CatchHandler @ 02ba2168 */
      uVar7 = System_String__Concat_4d2ec84(uVar7,*(undefined8 *)puVar2,0);
                    /* try { // try from 02ba2098 to 02ca20cf has its CatchHandler @ 02ba1d20 */
      if (lVar6 != 0) {
        _GameCore_Scripts_UI_PartialEffectText__UpdateDisplayText_2d1ae98
                  (lVar6,*(undefined8 *)PTR_DAT_0607c400,uVar7,*(undefined8 *)PTR_DAT_06072560,0);
        return;
      }
    }
  }
LAB_02ba20dc:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

