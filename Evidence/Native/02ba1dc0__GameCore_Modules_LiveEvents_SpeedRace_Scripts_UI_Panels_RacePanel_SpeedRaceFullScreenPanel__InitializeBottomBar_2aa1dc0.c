/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.SpeedRaceFullScreenPanel$$InitializeBottomBar
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__InitializeBottomBar (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Type propagation algorithm not settling */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.SpeedRaceFullScreenPanel$$InitializeBottomBar
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__InitializeBottomBar
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__InitializeBottomBar_2aa1dc0
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  long alStack_c0 [3];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  
  if ((bRam000000000646e64e & 1) == 0) {
                    /* try { // try from 02ba1de0 to 02ca1de7 has its CatchHandler @ 02ba214c */
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* try { // try from 02ba1dfc to 02ca1e17 has its CatchHandler @ 02ba2144 */
    FUN_028c25b8(PTR_DAT_060710f8);
    FUN_028c25b8(PTR_DAT_0607c3e8);
    FUN_028c25b8(PTR_DAT_0607b378);
    FUN_028c25b8(PTR_DAT_060778b8);
                    /* try { // try from 02ba1e24 to 02ca1e2b has its CatchHandler @ 02ba213c */
    FUN_028c25b8(PTR_DAT_0607b2d0);
    bRam000000000646e64e = 1;
  }
  uVar3 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__get_ShowingResults_2aa1628
                    (param_1);
  if ((uVar3 & 1) == 0) {
    if (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8) == 0) goto LAB_02ba1f54;
    uVar3 = _GameCore_Scripts_Levels_LevelSystem__get_GrandModeCanBeActivated_2912b0c
                      (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8),0);
                    /* try { // try from 02ba1eb4 to 02ca1ebf has its CatchHandler @ 02ba2134 */
    puVar6 = (undefined8 *)PTR_DAT_060778b8;
    puVar7 = (undefined8 *)PTR_DAT_0607b2d0;
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_060711c8);
      puVar6 = (undefined8 *)PTR_DAT_060778b8;
      puVar7 = (undefined8 *)PTR_DAT_0607b2d0;
    }
  }
  else {
                    /* try { // try from 02ba1e44 to 02ca1e4f has its CatchHandler @ 02ba2138 */
    uVar3 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__get_HasClaimableReward_2aa1688
                      (param_1);
    puVar6 = (undefined8 *)PTR_DAT_0607b2d0;
    puVar7 = (undefined8 *)PTR_DAT_0607b378;
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_060711c8);
      puVar6 = (undefined8 *)PTR_DAT_0607b2d0;
      puVar7 = (undefined8 *)PTR_DAT_0607b378;
    }
  }
  puVar2 = PTR_DAT_0607c3e8;
  puVar1 = PTR_DAT_0606e0d8;
  if ((uVar3 & 1) == 0) {
    puVar7 = puVar6;
  }
                    /* try { // try from 02ba1ed8 to 02ca1edb has its CatchHandler @ 02ba2128 */
                    /* try { // try from 02ba1edc to 02ca1ef7 has its CatchHandler @ 02ba2130 */
  uVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8(*puVar7,0,0);
                    /* try { // try from 02ba1efc to 02ca1f07 has its CatchHandler @ 02ba212c */
  lVar8 = *(long *)(param_1 + 0x68);
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
                    /* try { // try from 02ba1f1c to 02ca1fe7 has its CatchHandler @ 02ba2164 */
  System_Action___ctor_4e298ac(uVar5,param_1,*(undefined8 *)puVar2,0);
  puVar1 = PTR_DAT_0608a420;
  if (lVar8 != 0) {
    if ((bRam000000000646fc73 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0608a420);
      bRam000000000646fc73 = 1;
    }
    uStack_80 = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    uStack_88 = 0;
    uStack_90 = 0;
    alStack_c0[1] = 0;
    alStack_c0[0] = 0;
    _uStack_a8 = 0;
    alStack_c0[2] = 0;
    uStack_d8 = 0;
    uStack_e0 = 0;
    uStack_c8 = 0;
    uStack_d0 = 0;
    thunk_FUN_028d9024((ulong)&uStack_e0 | 8,0);
    alStack_c0[0] = lVar8;
    thunk_FUN_028d9024(alStack_c0,lVar8);
    uStack_c8 = CONCAT71(uStack_c8._1_7_,1);
    _uStack_a8 = _uStack_a8 & 0xffffffffffffff00;
    alStack_c0[2] = uVar4;
    thunk_FUN_028d9024(alStack_c0 + 2,uVar4);
    _uStack_a8 = CONCAT44(0x3f800000,uStack_a8);
    alStack_c0[1] = 0;
    thunk_FUN_028d9024(alStack_c0 + 1,0);
    uStack_98 = uVar5;
    thunk_FUN_028d9024(&uStack_98,uVar5);
    lVar9 = *(long *)puVar1;
    uStack_e0 = CONCAT44(uStack_e0._4_4_,0xffffffff);
    lVar8 = *(long *)(lVar9 + 0x38);
    if (lVar8 == 0) {
      FUN_028afdac(lVar9);
      lVar8 = *(long *)(lVar9 + 0x38);
    }
    _GameCore_Scripts_UI_Panel_PanelParts_BottomBar__Initialize_d__10__MoveNext_28f721c
              (&uStack_e0,*(undefined8 *)(lVar8 + 0x10));
    FUN_029d9c44((ulong)&uStack_e0 | 8,0);
    return;
  }
LAB_02ba1f54:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

