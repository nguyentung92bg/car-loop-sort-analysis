/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.ButtonView.StateView$$GetState
int32_t _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_ButtonView_StateView__GetState (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_ButtonView_StateView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.ButtonView.StateView$$GetState
   int32_t _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_ButtonView_StateView__GetState
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_ButtonView_StateView_o* __this, const
   MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_ButtonView_StateView__GetState_2b23ebc
          (undefined8 param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  
                    /* try { // try from 02c23ebc to 02d23ebf has its CatchHandler @ 02c23ee4 */
                    /* try { // try from 02c23ec0 to 02d23ef3 has its CatchHandler @ 02c2379c */
  if ((bRam000000000646ea87 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607df98);
                    /* catch() { ... } // from try @ 02c23ebc with catch @ 02c23ee4 */
    bRam000000000646ea87 = 1;
  }
  plVar2 = (long *)_GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__get_LiveEvent_2aece54
                             (param_1,0);
                    /* try { // try from 02c23ef4 to 02d23f07 has its CatchHandler @ 02c23fb4 */
  if (plVar2 != (long *)0x0) {
    iVar1 = (**(code **)(*plVar2 + 0x198))(plVar2,*(undefined8 *)(*plVar2 + 0x1a0));
                    /* catch() { ... } // from try @ 02c239dc with catch @ 02c23f08
                       try { // try from 02c23f08 to 02d23f57 has its CatchHandler @ 02c2379c */
    if (iVar1 == 1) {
                    /* catch() { ... } // from try @ 02c23e30 with catch @ 02c23f0c */
                    /* catch() { ... } // from try @ 02c23e10 with catch @ 02c23f10 */
      lVar3 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_ButtonView_StateView__get_CoinRush_2b239c0
                        (param_1);
                    /* catch() { ... } // from try @ 02c23a4c with catch @ 02c23f14 */
                    /* catch() { ... } // from try @ 02c23e0c with catch @ 02c23f18 */
                    /* catch() { ... } // from try @ 02c23a08 with catch @ 02c23f1c */
                    /* catch() { ... } // from try @ 02c23a2c with catch @ 02c23f20 */
                    /* catch() { ... } // from try @ 02c23a60 with catch @ 02c23f24 */
      if ((lVar3 == 0) ||
         (lVar3 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                            (lVar3,*(undefined8 *)PTR_DAT_0607df98), lVar3 == 0)) goto LAB_02c23f54;
      uVar4 = _GameCore_Scripts_Levels_LevelSystem__IsLevelEqualsOrGreaterThanLimit_2916c68
                        (*(undefined4 *)(lVar3 + 0x3c),0);
      if ((uVar4 & 1) == 0) {
        return 0;
      }
    }
    return 1;
  }
LAB_02c23f54:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

