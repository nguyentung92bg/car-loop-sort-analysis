/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyFullScreenPanel$$Close
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__Close (_GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel_o* __this, System_Action_o* callback, bool ignoreCommand, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyFullScreenPanel$$Close
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__Close
   (_GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel_o* __this, System_Action_o*
   callback, bool ignoreCommand, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__Close_2a45308
          (long *param_1,undefined8 param_2,uint param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  
  lVar3 = _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__get_CancellationTokenSource_2a45174
                    ();
  if (lVar3 != 0) {
    System_Threading_CancellationTokenSource__Cancel_4f19574(lVar3,0);
  }
  _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__SetActiveScrollRect_2a4535c
            (param_1,0);
  _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__ClearNewFeatureObjects_2a459dc
            (param_1);
  if ((bRam000000000646fc0a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8,param_2,param_3 & 1,0);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_06071028);
    bRam000000000646fc0a = 1;
  }
  puVar2 = PTR_DAT_06071028;
  (**(code **)(*param_1 + 0x1f8))(param_1,0,*(undefined8 *)(*param_1 + 0x200));
  _GameCore_Scripts_UI_Panel_Panel__ResetPoolableMask_2d239d8(param_1);
  puVar1 = PTR_DAT_06070fe0;
  if ((param_3 & 1) == 0) {
    plVar4 = (long *)param_1[4];
    if (plVar4 != (long *)0x0) {
      (**(code **)(*plVar4 + 0x188))(plVar4,*(undefined8 *)(*plVar4 + 400));
    }
  }
  else {
    lVar3 = param_1[4];
    if (*(int *)(*(long *)PTR_DAT_060713e8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Commands_CommandManager__RemoveCommandDirectly_2985eec(lVar3,0);
    lVar3 = *(long *)puVar1;
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar1;
    }
    lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0xe0);
    if (lVar3 != 0) {
      (**(code **)(lVar3 + 0x18))(*(undefined8 *)(lVar3 + 0x40),0,*(undefined8 *)(lVar3 + 0x28));
    }
  }
  lVar3 = *(long *)puVar2;
  if (*(int *)(lVar3 + 0xe0) == 0) {
    FUN_028c272c();
    lVar3 = *(long *)puVar2;
  }
  return *(undefined1 (*) [16])(*(long *)(lVar3 + 0xb8) + 0x10);
}

