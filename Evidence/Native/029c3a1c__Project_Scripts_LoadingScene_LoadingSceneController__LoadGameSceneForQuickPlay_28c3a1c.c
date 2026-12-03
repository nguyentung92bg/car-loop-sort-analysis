/* IL2CPP: _Project.Scripts.LoadingScene.LoadingSceneController$$LoadGameSceneForQuickPlay
Cysharp_Threading_Tasks_UniTask_o _Project_Scripts_LoadingScene_LoadingSceneController__LoadGameSceneForQuickPlay (_Project_Scripts_LoadingScene_LoadingSceneController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.LoadingScene.LoadingSceneController$$LoadGameSceneForQuickPlay
   Cysharp_Threading_Tasks_UniTask_o
   _Project_Scripts_LoadingScene_LoadingSceneController__LoadGameSceneForQuickPlay
   (_Project_Scripts_LoadingScene_LoadingSceneController_o* __this, const MethodInfo* method); */

void _Project_Scripts_LoadingScene_LoadingSceneController__LoadGameSceneForQuickPlay_28c3a1c(void)

{
  undefined *puVar1;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  puVar1 = PTR_DAT_06070f48;
  if ((bRam000000000646d572 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f48);
    bRam000000000646d572 = 1;
  }
  uStack_30 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _Project_Scripts_LoadingScene_LoadingSceneController__LoadGameSceneForQuickPlay_d__16__MoveNext_28c5bdc
            (&uStack_60);
  FUN_029d9c44((ulong)&uStack_60 | 8,0);
  return;
}

