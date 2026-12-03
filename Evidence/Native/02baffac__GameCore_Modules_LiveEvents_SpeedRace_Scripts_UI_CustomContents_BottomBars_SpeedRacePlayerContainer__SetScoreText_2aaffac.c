/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.CustomContents.BottomBars.SpeedRacePlayerContainer$$SetScoreText
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer__SetScoreText (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer_o* __this, int32_t score, int32_t targetScore, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.CustomContents.BottomBars.SpeedRacePlayerContainer$$SetScoreText
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer__SetScoreText
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer_o*
   __this, int32_t score, int32_t targetScore, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer__SetScoreText_2aaffac
               (long param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  puVar2 = PTR_DAT_0606e950;
  puVar1 = PTR_DAT_0606da70;
  if ((bRam000000000646e6a6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e950);
                    /* try { // try from 02bb0004 to 02cb0007 has its CatchHandler @ 02bb031c */
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_060727b8);
    bRam000000000646e6a6 = 1;
  }
  uVar7 = *(undefined8 *)(param_1 + 0x38);
  plVar3 = (long *)FUN_028c269c(*(undefined8 *)puVar1,3);
                    /* try { // try from 02bb002c to 02cb0037 has its CatchHandler @ 02bb02f4 */
  uStack_34 = param_2;
  lVar4 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_34);
  if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02bb0054 to 02cb0057 has its CatchHandler @ 02bb02ec */
                    /* try { // try from 02bb005c to 02cb0067 has its CatchHandler @ 02bb02f0 */
  if ((lVar4 != 0) &&
     (lVar5 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar5 == 0)) {
LAB_02bb0154:
    uVar7 = thunk_FUN_02887bb8();
                    /* try { // try from 02bb0158 to 02cb01df has its CatchHandler @ 02bb0304 */
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar7,0);
  }
  puVar1 = PTR_DAT_060727b8;
  if ((int)plVar3[3] != 0) {
    plVar3[4] = lVar4;
                    /* try { // try from 02bb007c to 02cb0147 has its CatchHandler @ 02bb0308 */
    thunk_FUN_028d9024(plVar3 + 4,lVar4);
    lVar4 = *(long *)puVar1;
    if (lVar4 == 0) {
      lVar4 = 0;
    }
    else {
      lVar4 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar3 + 0x40));
      if (lVar4 == 0) goto LAB_02bb0154;
      lVar4 = *(long *)puVar1;
    }
    if (1 < *(uint *)(plVar3 + 3)) {
      plVar3[5] = lVar4;
      thunk_FUN_028d9024();
      uStack_38 = param_3;
      lVar4 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_38);
      if ((lVar4 != 0) &&
         (lVar5 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar3 + 0x40)), lVar5 == 0))
      goto LAB_02bb0154;
      puVar1 = PTR_DAT_060711c8;
      if (2 < *(uint *)(plVar3 + 3)) {
        plVar3[6] = lVar4;
        thunk_FUN_028d9024(plVar3 + 6,lVar4);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar6 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                          (plVar3,0);
        _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar7,uVar6,0,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

