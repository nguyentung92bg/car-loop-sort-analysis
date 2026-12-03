/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.SpeedRaceEntrancePanel$$Close
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel__Close (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel_o* __this, System_Action_o* callback, bool ignoreCommand, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.SpeedRaceEntrancePanel$$Close
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel__Close
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel_o* __this,
   System_Action_o* callback, bool ignoreCommand, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel__Close_2a9babc
               (undefined8 param_1,undefined8 param_2,undefined1 param_3)

{
  undefined *puVar1;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  ulong uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_0607c250;
                    /* try { // try from 02b9bac8 to 02c9bb67 has its CatchHandler @ 02b9bd5c */
  if ((bRam000000000646e622 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c250);
    bRam000000000646e622 = 1;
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
  thunk_FUN_028d9024(&uStack_60,param_2);
  uStack_58 = CONCAT71(uStack_58._1_7_,param_3) & 0xffffffffffffff01;
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_SpeedRaceEntrancePanel__Close_d__8__MoveNext_2a9c600
            (&uStack_80);
  FUN_029d9c44((ulong)&uStack_80 | 8,0);
                    /* try { // try from 02b9bb90 to 02c9bc0f has its CatchHandler @ 02b9bd60 */
  return;
}

