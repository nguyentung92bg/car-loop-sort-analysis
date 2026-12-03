/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.ButtonView.RadialProgressionBarView$$InitializeUI
void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_ButtonView_RadialProgressionBarView__InitializeUI (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_ButtonView_RadialProgressionBarView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.StreakPower.Scripts.UI.ButtonView.RadialProgressionBarView$$InitializeUI
   void 
   _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_ButtonView_RadialProgressionBarView__InitializeUI
   (_GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_ButtonView_RadialProgressionBarView_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_ButtonView_RadialProgressionBarView__InitializeUI_2a76650
               (long *param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auStack_40 [16];
  undefined8 uStack_28;
  
  if ((bRam000000000646e4e1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_06071028);
    bRam000000000646e4e1 = 1;
  }
  auStack_40._0_8_ = 0;
  auStack_40._8_8_ = 0;
  lVar4 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_ButtonView_RadialProgressionBarView__get_StreakPower_2a765cc
                    (param_1);
  if (lVar4 != 0) {
    if ((bRam000000000646e492 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0607b618);
      bRam000000000646e492 = 1;
    }
    if ((*(long *)(lVar4 + 0x20) != 0) &&
       (lVar4 = *(long *)(*(long *)(lVar4 + 0x20) + 0x50), lVar4 != 0)) {
      uVar1 = *(undefined4 *)(lVar4 + 0x14);
      lVar4 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_UI_ButtonView_RadialProgressionBarView__get_StreakPower_2a765cc
                        (param_1);
      puVar2 = PTR_DAT_0606d978;
      if (lVar4 != 0) {
        uVar3 = _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower__get_MaxStreakLevel_2a6a510
                          ();
        uStack_28 = 0;
        System_Nullable_int____ctor_37d569c(&uStack_28,uVar1,*(undefined8 *)puVar2);
        auVar6 = (**(code **)(*param_1 + 0x1b8))
                           (_UNK_012b5e14,param_1,uVar1,uVar3,uStack_28,1,0,
                            *(undefined8 *)(*param_1 + 0x1c0));
        lVar4 = _GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__get_CancellationTokenSource_2aecf34
                          (param_1,0);
        puVar2 = PTR_DAT_06071028;
        if (lVar4 != 0) {
          uVar5 = System_Threading_CancellationTokenSource__get_Token_4f1935c(lVar4,0);
          auStack_40 = Cysharp_Threading_Tasks_UniTaskExtensions__AttachExternalCancellation_55a0e14
                                 (auVar6._0_8_,auVar6._8_8_,uVar5,0);
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c();
          }
          Cysharp_Threading_Tasks_UniTask__SuppressCancellationThrow_55979a8(auStack_40,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

