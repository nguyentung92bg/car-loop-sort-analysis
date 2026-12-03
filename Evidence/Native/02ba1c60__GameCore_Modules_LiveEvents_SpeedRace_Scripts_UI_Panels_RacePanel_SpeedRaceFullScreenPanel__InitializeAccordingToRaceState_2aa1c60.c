/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.SpeedRaceFullScreenPanel$$InitializeAccordingToRaceState
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__InitializeAccordingToRaceState (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.SpeedRaceFullScreenPanel$$InitializeAccordingToRaceState
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__InitializeAccordingToRaceState
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__InitializeAccordingToRaceState_2aa1c60
               (long param_1)

{
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  
  if ((bRam000000000646e64b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646e64b = 1;
  }
  _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__InitializeBottomBar_2aa1dc0
            (param_1);
  _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__SetDescriptionText_2aa1f58
            (param_1);
  puVar2 = PTR_DAT_060727c8;
  if (*(long *)(param_1 + 0x30) != 0) {
    lVar4 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x30),0);
    uVar5 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__get_ShowingResults_2aa1628
                      (param_1);
    if ((uVar5 & 1) == 0) {
      uVar3 = 1;
    }
    else {
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar3 = _Project_Scripts_Backend_ServiceLocator__get_IsConnectionAvailable_2ca2d64(0);
      uVar3 = uVar3 ^ 1;
    }
    if (lVar4 != 0) {
                    /* try { // try from 02ba1cf0 to 02ca1cff has its CatchHandler @ 02ba1d00 */
      UnityEngine_GameObject__SetActive_5868b78(lVar4,uVar3 & 1,0);
                    /* catch() { ... } // from try @ 02ba1c0c with catch @ 02ba1d00
                       catch() { ... } // from try @ 02ba1cf0 with catch @ 02ba1d00 */
      if (*(long *)(param_1 + 0x70) != 0) {
                    /* try { // try from 02ba1d04 to 02ca1d07 has its CatchHandler @ 02ba1d10 */
                    /* try { // try from 02ba1d08 to 02ca1d13 has its CatchHandler @ 02ba17f8 */
        lVar4 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x70),0);
                    /* catch() { ... } // from try @ 02ba1d04 with catch @ 02ba1d10 */
        lVar6 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__get_LiveEvent_2aa1554
                          (param_1);
        if (lVar6 != 0) {
          lVar6 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644();
                    /* try { // try from 02ba1d20 to 02ca1db7 has its CatchHandler @ 02ba1d20
                       catch() { ... } // from try @ 02ba1d20 with catch @ 02ba1d20
                       catch() { ... } // from try @ 02ba2098 with catch @ 02ba1d20
                       catch() { ... } // from try @ 02ba2120 with catch @ 02ba1d20
                       catch() { ... } // from try @ 02ba219c with catch @ 02ba1d20
                       catch() { ... } // from try @ 02ba21ec with catch @ 02ba1d20 */
          if ((lVar6 == 0) || (*(int *)(lVar6 + 0x20) != 2)) {
            if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar3 = _Project_Scripts_Backend_ServiceLocator__get_IsConnectionAvailable_2ca2d64(0);
            uVar3 = uVar3 ^ 1;
          }
          else {
            uVar3 = 1;
          }
          if (lVar4 != 0) {
            UnityEngine_GameObject__SetActive_5868b78(lVar4,uVar3 & 1,0);
            if (*(long *)(param_1 + 0x78) != 0) {
              lVar4 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x78),0);
              lVar6 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__get_LiveEvent_2aa1554
                                (param_1);
              if (lVar6 != 0) {
                lVar6 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644
                                  ();
                if (lVar6 == 0) {
                  iVar1 = 0;
                }
                else {
                  iVar1 = *(int *)(lVar6 + 0x20);
                }
                    /* try { // try from 02ba1db8 to 02ca1dc3 has its CatchHandler @ 02ba2160 */
                if (lVar4 != 0) {
                  if (pcRam00000000064806b0 == (code *)0x0) {
                    pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
                  }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*pcRam00000000064806b0)(lVar4,iVar1 == 2);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

