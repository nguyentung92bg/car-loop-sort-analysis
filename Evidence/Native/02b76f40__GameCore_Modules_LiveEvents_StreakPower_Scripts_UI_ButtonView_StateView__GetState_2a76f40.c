/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.ButtonView.StateView$$GetState
int32_t _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_ButtonView_StateView__GetState (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_ButtonView_StateView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.ButtonView.StateView$$GetState
   int32_t _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_ButtonView_StateView__GetState
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_ButtonView_StateView_o* __this, const
   MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_ButtonView_StateView__GetState_2a76f40
          (undefined8 param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  
                    /* try { // try from 02b76f4c to 02c76f4f has its CatchHandler @ 02b76f78 */
                    /* try { // try from 02b76f50 to 02c76f87 has its CatchHandler @ 02b76dd8 */
  if ((bRam000000000646e4e5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b5c0);
    bRam000000000646e4e5 = 1;
  }
  plVar2 = (long *)_GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__get_LiveEvent_2aece54
                             (param_1,0);
                    /* catch() { ... } // from try @ 02b76f4c with catch @ 02b76f78 */
  if (plVar2 != (long *)0x0) {
    iVar1 = (**(code **)(*plVar2 + 0x198))(plVar2,*(undefined8 *)(*plVar2 + 0x1a0));
                    /* try { // try from 02b76f88 to 02c76f8f has its CatchHandler @ 02b76fa4 */
    if (iVar1 == 1) {
                    /* try { // try from 02b76f90 to 02c76f9b has its CatchHandler @ 02b76dd8 */
      lVar3 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_ButtonView_StateView__get_StreakPower_2a76e24
                        (param_1);
                    /* try { // try from 02b76f9c to 02c76fa3 has its CatchHandler @ 02b76fa4 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02b76f88 with catch @ 02b76fa4
                       catch(type#2 @ 00000000) { ... } // from try @ 02b76f9c with catch @ 02b76fa4
                        */
      if ((lVar3 == 0) ||
         (lVar3 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                            (lVar3,*(undefined8 *)PTR_DAT_0607b5c0), lVar3 == 0)) goto LAB_02b76fd8;
      uVar4 = _GameCore_Scripts_Levels_LevelSystem__IsLevelEqualsOrGreaterThanLimit_2916c68
                        (*(undefined4 *)(lVar3 + 0x3c),0);
      if ((uVar4 & 1) == 0) {
        return 0;
      }
    }
    return 1;
  }
LAB_02b76fd8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

