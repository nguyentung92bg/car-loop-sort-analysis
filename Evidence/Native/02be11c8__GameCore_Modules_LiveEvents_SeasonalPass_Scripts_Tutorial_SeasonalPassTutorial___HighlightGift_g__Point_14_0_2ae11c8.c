/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Tutorial.SeasonalPassTutorial$$<HighlightGift>g__Point|14_0
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Tutorial_SeasonalPassTutorial___HighlightGift_g__Point_14_0 (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Tutorial_SeasonalPassTutorial_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Tutorial.SeasonalPassTutorial$$<HighlightGift>g__Point|14_0
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Tutorial_SeasonalPassTutorial___HighlightGift_g__Point_14_0
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Tutorial_SeasonalPassTutorial_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Tutorial_SeasonalPassTutorial___HighlightGift_g__Point_14_0_2ae11c8
               (undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_0607d250;
  if ((bRam000000000646e84b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d250);
    bRam000000000646e84b = 1;
  }
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
  uStack_48 = param_1;
  thunk_FUN_028d9024(&uStack_48,param_1);
  lVar3 = *(long *)puVar1;
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
  lVar2 = *(long *)(lVar3 + 0x38);
  if (lVar2 == 0) {
    FUN_028afdac(lVar3);
    lVar2 = *(long *)(lVar3 + 0x38);
  }
                    /* try { // try from 02be1258 to 02ce12cf has its CatchHandler @ 02be1258
                       catch() { ... } // from try @ 02be1258 with catch @ 02be1258
                       catch() { ... } // from try @ 02be12ec with catch @ 02be1258
                       catch() { ... } // from try @ 02be1398 with catch @ 02be1258
                       catch() { ... } // from try @ 02be13d4 with catch @ 02be1258
                       catch() { ... } // from try @ 02be14b8 with catch @ 02be1258 */
  _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Tutorial_SeasonalPassTutorial___HighlightGift_g__Point_14_0_d__MoveNext_2ae3a8c
            (&uStack_60,*(undefined8 *)(lVar2 + 0x10));
  FUN_029d9c44((ulong)&uStack_60 | 8,0);
  return;
}

