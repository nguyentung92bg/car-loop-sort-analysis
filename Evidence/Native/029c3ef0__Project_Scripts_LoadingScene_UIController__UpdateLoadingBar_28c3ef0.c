/* IL2CPP: _Project.Scripts.LoadingScene.UIController$$UpdateLoadingBar
Cysharp_Threading_Tasks_UniTask_o _Project_Scripts_LoadingScene_UIController__UpdateLoadingBar (_Project_Scripts_LoadingScene_UIController_o* __this, float ratio, float duration, bool speedBased, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.LoadingScene.UIController$$UpdateLoadingBar
   Cysharp_Threading_Tasks_UniTask_o _Project_Scripts_LoadingScene_UIController__UpdateLoadingBar
   (_Project_Scripts_LoadingScene_UIController_o* __this, float ratio, float duration, bool
   speedBased, const MethodInfo* method); */

void _Project_Scripts_LoadingScene_UIController__UpdateLoadingBar_28c3ef0
               (undefined4 param_1,undefined4 param_2,undefined8 param_3,undefined1 param_4)

{
  undefined *puVar1;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  ulong uStack_58;
  undefined8 uStack_50;
  
  puVar1 = PTR_DAT_06070fa8;
                    /* try { // try from 029c3f0c to 02ac3f23 has its CatchHandler @ 029c3f48 */
                    /* try { // try from 029c3f24 to 02ac3f5b has its CatchHandler @ 029c3ee4 */
  if ((bRam000000000646d582 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070fa8);
    bRam000000000646d582 = 1;
  }
                    /* catch() { ... } // from try @ 029c3f0c with catch @ 029c3f48 */
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
                    /* try { // try from 029c3f5c to 02ac3f8f has its CatchHandler @ 029c3f5c
                       catch() { ... } // from try @ 029c3f5c with catch @ 029c3f5c
                       catch() { ... } // from try @ 029c3fa4 with catch @ 029c3f5c */
  uStack_78 = 0;
  uStack_80 = 0;
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  uStack_68 = param_3;
  thunk_FUN_028d9024(&uStack_68,param_3);
  uStack_60 = CONCAT44(param_2,param_1);
  uStack_58 = CONCAT71(uStack_58._1_7_,param_4) & 0xffffffffffffff01;
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
                    /* try { // try from 029c3f90 to 02ac3fa3 has its CatchHandler @ 029c3fc8 */
    FUN_028afdac();
  }
  _Project_Scripts_LoadingScene_UIController__UpdateLoadingBar_d__4__MoveNext_28c6b2c(&uStack_80);
                    /* try { // try from 029c3fa4 to 02ac3fdb has its CatchHandler @ 029c3f5c */
  FUN_029d9c44((ulong)&uStack_80 | 8,0);
  return;
}

