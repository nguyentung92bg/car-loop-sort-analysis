/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.SpeedRaceFullScreenPanel$$SetStageText
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__SetStageText (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.SpeedRaceFullScreenPanel$$SetStageText
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__SetStageText
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__SetStageText_2aa213c
               (long param_1)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  int iStack_24;
  
                    /* catch() { ... } // from try @ 02ba1e24 with catch @ 02ba213c */
  puVar1 = PTR_DAT_0606da70;
                    /* catch() { ... } // from try @ 02ba2110 with catch @ 02ba2140 */
                    /* catch() { ... } // from try @ 02ba1dfc with catch @ 02ba2144 */
                    /* catch() { ... } // from try @ 02ba210c with catch @ 02ba2148 */
                    /* catch() { ... } // from try @ 02ba1de0 with catch @ 02ba214c */
                    /* catch() { ... } // from try @ 02ba2108 with catch @ 02ba2150 */
                    /* catch() { ... } // from try @ 02ba2100 with catch @ 02ba2154 */
                    /* catch() { ... } // from try @ 02ba20f8 with catch @ 02ba2158 */
                    /* catch() { ... } // from try @ 02ba1ff8 with catch @ 02ba215c */
  if ((bRam000000000646e64d & 1) == 0) {
                    /* catch() { ... } // from try @ 02ba1db8 with catch @ 02ba2160
                       catch() { ... } // from try @ 02ba2104 with catch @ 02ba2160 */
                    /* catch() { ... } // from try @ 02ba1f1c with catch @ 02ba2164 */
                    /* catch() { ... } // from try @ 02ba208c with catch @ 02ba2168
                       catch() { ... } // from try @ 02ba20fc with catch @ 02ba2168 */
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* catch() { ... } // from try @ 02ba1e74 with catch @ 02ba216c
                       catch() { ... } // from try @ 02ba2114 with catch @ 02ba216c */
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0606da70);
                    /* try { // try from 02ba2184 to 02ca219b has its CatchHandler @ 02ba21e4 */
    FUN_028c25b8(PTR_DAT_0607c410);
    bRam000000000646e64d = 1;
  }
                    /* try { // try from 02ba219c to 02ca21d3 has its CatchHandler @ 02ba1d20 */
  plVar6 = *(long **)(param_1 + 0x90);
  plVar2 = (long *)FUN_028c269c(*(undefined8 *)puVar1,2);
  puVar1 = PTR_DAT_0607c410;
  if (plVar2 != (long *)0x0) {
    if (*(long *)PTR_DAT_0607c410 == 0) {
      lVar3 = 0;
    }
    else {
      lVar3 = thunk_FUN_0287a254(*(long *)PTR_DAT_0607c410,*(undefined8 *)(*plVar2 + 0x40));
      if (lVar3 == 0) goto LAB_02ba22b0;
      lVar3 = *(long *)puVar1;
                    /* try { // try from 02ba21d4 to 02ca21e3 has its CatchHandler @ 02ba21e4 */
    }
    if ((int)plVar2[3] == 0) {
LAB_02ba22ac:
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
                    /* catch() { ... } // from try @ 02ba2184 with catch @ 02ba21e4
                       catch() { ... } // from try @ 02ba21d4 with catch @ 02ba21e4 */
                    /* try { // try from 02ba21e8 to 02ca21eb has its CatchHandler @ 02ba21f4 */
    plVar2[4] = lVar3;
                    /* try { // try from 02ba21ec to 02ca21f7 has its CatchHandler @ 02ba1d20 */
    thunk_FUN_028d9024();
                    /* catch() { ... } // from try @ 02ba21e8 with catch @ 02ba21f4 */
    lVar3 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__get_LiveEvent_2aa1554
                      (param_1);
    puVar1 = PTR_DAT_0606e950;
    if (lVar3 != 0) {
      iStack_24 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceIndex_2a9468c();
      iStack_24 = iStack_24 + 1;
      lVar3 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&iStack_24);
      if ((lVar3 != 0) &&
         (lVar4 = thunk_FUN_0287a254(lVar3,*(undefined8 *)(*plVar2 + 0x40)), lVar4 == 0)) {
LAB_02ba22b0:
        uVar5 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar5,0);
      }
      puVar1 = PTR_DAT_060711c8;
      if (*(uint *)(plVar2 + 3) < 2) goto LAB_02ba22ac;
      plVar2[5] = lVar3;
      thunk_FUN_028d9024(plVar2 + 5,lVar3);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8(plVar2,0)
      ;
      if (plVar6 != (long *)0x0) {
        (**(code **)(*plVar6 + 0x558))(plVar6,uVar5,*(undefined8 *)(*plVar6 + 0x560));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

