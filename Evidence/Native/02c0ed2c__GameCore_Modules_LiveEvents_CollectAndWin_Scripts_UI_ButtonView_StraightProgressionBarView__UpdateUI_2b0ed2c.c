/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UI.ButtonView.StraightProgressionBarView$$UpdateUI
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_ButtonView_StraightProgressionBarView__UpdateUI (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_ButtonView_StraightProgressionBarView_o* __this, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UI.ButtonView.StraightProgressionBarView$$UpdateUI
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_ButtonView_StraightProgressionBarView__UpdateUI
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_ButtonView_StraightProgressionBarView_o*
   __this, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_ButtonView_StraightProgressionBarView__UpdateUI_2b0ed2c
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_0607ded0;
  if ((bRam000000000646e9c0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ded0);
    bRam000000000646e9c0 = 1;
  }
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  uStack_68 = param_1;
  thunk_FUN_028d9024(&uStack_68,param_1);
  uStack_60 = param_2;
  thunk_FUN_028d9024(&uStack_60,0);
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_ButtonView_StraightProgressionBarView__UpdateUI_d__11__MoveNext_2b0ee00
            (&uStack_80);
  FUN_029d9c44((ulong)&uStack_80 | 8,0);
  return;
}

