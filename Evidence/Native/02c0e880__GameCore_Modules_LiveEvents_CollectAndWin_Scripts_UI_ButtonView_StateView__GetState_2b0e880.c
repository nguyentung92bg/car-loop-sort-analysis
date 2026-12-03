/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UI.ButtonView.StateView$$GetState
int32_t _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_ButtonView_StateView__GetState (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_ButtonView_StateView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UI.ButtonView.StateView$$GetState
   int32_t _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_ButtonView_StateView__GetState
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_ButtonView_StateView_o* __this, const
   MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_ButtonView_StateView__GetState_2b0e880
          (undefined8 param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  
  if ((bRam000000000646e9bb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607dbd0);
    bRam000000000646e9bb = 1;
  }
  plVar2 = (long *)_GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__get_LiveEvent_2aece54
                             (param_1,0);
  if (plVar2 != (long *)0x0) {
    iVar1 = (**(code **)(*plVar2 + 0x198))(plVar2,*(undefined8 *)(*plVar2 + 0x1a0));
    if (iVar1 == 1) {
      lVar3 = _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_ButtonView_StateView__get_CollectAndWin_2b0e7d4
                        (param_1);
      if ((lVar3 == 0) ||
         (lVar3 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                            (lVar3,*(undefined8 *)PTR_DAT_0607dbd0), lVar3 == 0)) goto LAB_02c0e918;
      uVar4 = _GameCore_Scripts_Levels_LevelSystem__IsLevelEqualsOrGreaterThanLimit_2916c68
                        (*(undefined4 *)(lVar3 + 0x3c),0);
      if ((uVar4 & 1) == 0) {
        return 0;
      }
    }
    return 1;
  }
LAB_02c0e918:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

