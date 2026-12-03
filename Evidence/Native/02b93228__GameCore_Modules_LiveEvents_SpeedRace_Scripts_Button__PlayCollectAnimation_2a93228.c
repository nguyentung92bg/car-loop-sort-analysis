/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.Button$$PlayCollectAnimation
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Button__PlayCollectAnimation (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Button_o* __this, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.Button$$PlayCollectAnimation
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Button__PlayCollectAnimation
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Button_o* __this,
   System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Button__PlayCollectAnimation_2a93228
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
  
  puVar1 = PTR_DAT_0607bfe0;
  if ((bRam000000000646e5bd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607bfe0);
                    /* try { // try from 02b93268 to 02c9326f has its CatchHandler @ 02b93644 */
    bRam000000000646e5bd = 1;
  }
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
                    /* try { // try from 02b93288 to 02c9328f has its CatchHandler @ 02b93688 */
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  uStack_68 = param_1;
  thunk_FUN_028d9024(&uStack_68,param_1);
  uStack_60 = param_2;
                    /* try { // try from 02b932a8 to 02c932c7 has its CatchHandler @ 02b93648 */
  thunk_FUN_028d9024(&uStack_60,0);
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Button__PlayCollectAnimation_d__13__MoveNext_2a932fc
            (&uStack_80);
                    /* try { // try from 02b932d4 to 02c932db has its CatchHandler @ 02b9363c */
  FUN_029d9c44((ulong)&uStack_80 | 8,0);
                    /* try { // try from 02b932f0 to 02c932f3 has its CatchHandler @ 02b93640 */
  return;
}

