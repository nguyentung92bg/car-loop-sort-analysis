/* IL2CPP: _Project.Scripts.LoadingScene.LoadingSceneController$$TryToLoadShaders
Cysharp_Threading_Tasks_UniTask_o _Project_Scripts_LoadingScene_LoadingSceneController__TryToLoadShaders (_Project_Scripts_LoadingScene_LoadingSceneController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.LoadingScene.LoadingSceneController$$TryToLoadShaders
   Cysharp_Threading_Tasks_UniTask_o
   _Project_Scripts_LoadingScene_LoadingSceneController__TryToLoadShaders
   (_Project_Scripts_LoadingScene_LoadingSceneController_o* __this, const MethodInfo* method); */

void _Project_Scripts_LoadingScene_LoadingSceneController__TryToLoadShaders_28c3ab0
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_06070f50;
  if ((bRam000000000646d573 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f50);
    bRam000000000646d573 = 1;
  }
                    /* try { // try from 029c3af8 to 02ac3b1b has its CatchHandler @ 029c3af8
                       catch() { ... } // from try @ 029c3af8 with catch @ 029c3af8
                       catch() { ... } // from try @ 029c3b4c with catch @ 029c3af8 */
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  thunk_FUN_028d9024((ulong)&uStack_90 | 8,0);
  uStack_78 = param_1;
                    /* try { // try from 029c3b1c to 02ac3b33 has its CatchHandler @ 029c3b74 */
  thunk_FUN_028d9024(&uStack_78,param_1);
  uStack_90 = CONCAT44(uStack_90._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _Project_Scripts_LoadingScene_LoadingSceneController__TryToLoadShaders_d__17__MoveNext_28c627c
            (&uStack_90);
                    /* try { // try from 029c3b48 to 02ac3b4b has its CatchHandler @ 029c3b70 */
                    /* try { // try from 029c3b4c to 02ac3b87 has its CatchHandler @ 029c3af8 */
  FUN_029d9c44((ulong)&uStack_90 | 8,0);
  return;
}

