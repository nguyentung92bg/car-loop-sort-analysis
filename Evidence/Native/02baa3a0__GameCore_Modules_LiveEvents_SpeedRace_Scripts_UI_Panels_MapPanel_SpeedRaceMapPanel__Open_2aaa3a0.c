/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.MapPanel.SpeedRaceMapPanel$$Open
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_SpeedRaceMapPanel__Open (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_SpeedRaceMapPanel_o* __this, System_Action_o* callback, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.MapPanel.SpeedRaceMapPanel$$Open
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_SpeedRaceMapPanel__Open
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_SpeedRaceMapPanel_o* __this,
   System_Action_o* callback, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_SpeedRaceMapPanel__Open_2aaa3a0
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
  
  puVar1 = PTR_DAT_0607c5d8;
  if ((bRam000000000646e67c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c5d8);
    bRam000000000646e67c = 1;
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
  thunk_FUN_028d9024(&uStack_68,param_1);
  uStack_60 = param_2;
  thunk_FUN_028d9024(&uStack_60,param_2);
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_SpeedRaceMapPanel__Open_d__21__MoveNext_2aac60c
            (&uStack_80);
  FUN_029d9c44((ulong)&uStack_80 | 8,0);
  return;
}

