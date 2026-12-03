/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UI.StreakIndicator.StreakIndicator$$Animate
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_StreakIndicator_StreakIndicator__Animate (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_StreakIndicator_StreakIndicator_o* __this, System_Nullable_int__o targetIndex, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UI.StreakIndicator.StreakIndicator$$Animate
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_StreakIndicator_StreakIndicator__Animate
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_StreakIndicator_StreakIndicator_o* __this,
   System_Nullable_int__o targetIndex, System_Threading_CancellationToken_o cancellationToken, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_StreakIndicator_StreakIndicator__Animate_2b046cc
               (undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  
  puVar1 = PTR_DAT_0607dcb0;
  if ((bRam000000000646e98f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607dcb0);
    bRam000000000646e98f = 1;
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
  uStack_58 = param_3;
  thunk_FUN_028d9024(&uStack_58,0);
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_StreakIndicator_StreakIndicator__Animate_d__13__MoveNext_2b0a56c
            (&uStack_80);
                    /* catch() { ... } // from try @ 02c047c4 with catch @ 02c04778
                       catch() { ... } // from try @ 02c04874 with catch @ 02c04778
                       catch() { ... } // from try @ 02c048b8 with catch @ 02c04778
                       catch() { ... } // from try @ 02c0499c with catch @ 02c04778 */
  FUN_029d9c44((ulong)&uStack_80 | 8,0);
  return;
}

