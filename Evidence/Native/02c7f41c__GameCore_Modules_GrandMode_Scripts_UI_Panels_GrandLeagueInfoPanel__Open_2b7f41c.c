/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandLeagueInfoPanel$$Open
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueInfoPanel__Open (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueInfoPanel_o* __this, System_Action_o* callback, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandLeagueInfoPanel$$Open
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueInfoPanel__Open
   (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueInfoPanel_o* __this, System_Action_o*
   callback, const MethodInfo* method); */

void _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueInfoPanel__Open_2b7f41c
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  puVar2 = PTR_DAT_060724a0;
  if ((bRam000000000646edb2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060724a0);
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646edb2 = 1;
  }
  puVar1 = PTR_DAT_060713c8;
  if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
    _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__IncreaseInfoPanelInteractionCount_2b7f4bc
              ();
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogEgtInfoShowed_2941388
              (**(long **)(*(long *)puVar1 + 0xb8),0);
  }
  _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueInfoPanel__SetVisuals_2b7f4fc(param_1);
  puVar2 = PTR_DAT_0608a2d8;
  if ((bRam000000000646fc18 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0608a2d8,param_2,0);
    bRam000000000646fc18 = 1;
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
  if (*(long *)(*(long *)puVar2 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Scripts_UI_Panel_Panels_InfoPanel__Open_d__3__MoveNext_2d24e04(&uStack_80);
  FUN_029d9c44((ulong)&uStack_80 | 8,0);
  return;
}

