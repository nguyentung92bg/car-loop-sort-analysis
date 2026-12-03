/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.Tutorial.SpeedRaceTutorial$$<ShowMapPanel>b__10_2
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Tutorial_SpeedRaceTutorial___ShowMapPanel_b__10_2 (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Tutorial_SpeedRaceTutorial_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.Tutorial.SpeedRaceTutorial$$<ShowMapPanel>b__10_2
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Tutorial_SpeedRaceTutorial___ShowMapPanel_b__10_2
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Tutorial_SpeedRaceTutorial_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Tutorial_SpeedRaceTutorial___ShowMapPanel_b__10_2_2ab2b7c
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_0607c798;
                    /* try { // try from 02bb2ba0 to 02cb2ba7 has its CatchHandler @ 02bb2d84 */
  if ((bRam000000000646e6c9 & 1) == 0) {
                    /* try { // try from 02bb2ba8 to 02cb2c4f has its CatchHandler @ 02bb255c */
    FUN_028c25b8(PTR_DAT_0607c798);
    bRam000000000646e6c9 = 1;
  }
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  thunk_FUN_028d9024((ulong)&uStack_50 | 8,0);
  uStack_38 = param_1;
  thunk_FUN_028d9024(&uStack_38,param_1);
  uStack_50 = CONCAT44(uStack_50._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Tutorial_SpeedRaceTutorial___ShowMapPanel_b__10_2_d__MoveNext_2ab4a90
            (&uStack_50);
  FUN_029d9c44((ulong)&uStack_50 | 8,0);
  return;
}

