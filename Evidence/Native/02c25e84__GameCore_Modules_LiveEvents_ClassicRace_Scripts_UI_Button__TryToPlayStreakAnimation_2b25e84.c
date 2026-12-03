/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Button$$TryToPlayStreakAnimation
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Button__TryToPlayStreakAnimation (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Button_o* __this, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Button$$TryToPlayStreakAnimation
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Button__TryToPlayStreakAnimation
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Button_o* __this,
   System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Button__TryToPlayStreakAnimation_2b25e84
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
  
  puVar1 = PTR_DAT_0607e4c8;
  if ((bRam000000000646eaac & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e4c8);
    bRam000000000646eaac = 1;
  }
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  uStack_68 = param_1;
                    /* try { // try from 02c25efc to 02d25f03 has its CatchHandler @ 02c262d4 */
  thunk_FUN_028d9024(&uStack_68,param_1);
  uStack_60 = param_2;
                    /* try { // try from 02c25f0c to 02d25f0f has its CatchHandler @ 02c262c8 */
  thunk_FUN_028d9024(&uStack_60,0);
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
                    /* try { // try from 02c25f1c to 02d25f23 has its CatchHandler @ 02c262c4 */
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
                    /* try { // try from 02c25f2c to 02d25f4f has its CatchHandler @ 02c262e4 */
  _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Button__TryToPlayStreakAnimation_d__11__MoveNext_2b26750
            (&uStack_80);
  FUN_029d9c44((ulong)&uStack_80 | 8,0);
  return;
}

