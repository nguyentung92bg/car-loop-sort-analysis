/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyMilestonePanel$$Close
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Menu_Scripts_Journey_JourneyMilestonePanel__Close (_GameCore_Modules_Menu_Scripts_Journey_JourneyMilestonePanel_o* __this, System_Action_o* callback, bool ignoreCommand, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyMilestonePanel$$Close
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Menu_Scripts_Journey_JourneyMilestonePanel__Close
   (_GameCore_Modules_Menu_Scripts_Journey_JourneyMilestonePanel_o* __this, System_Action_o*
   callback, bool ignoreCommand, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_Menu_Scripts_Journey_JourneyMilestonePanel__Close_2a49d54
          (long *param_1,undefined8 param_2,uint param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  
  if ((bRam000000000646e35a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713c8);
    FUN_028c25b8(PTR_DAT_0607abd8);
    bRam000000000646e35a = 1;
  }
  if ((param_1[0x13] != 0) && (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8) != 0)) {
    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogJourneyPanelInteraction_2939d78
              (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8),*(undefined8 *)PTR_DAT_0607abd8,
               *(undefined8 *)(param_1[0x13] + 0x10),0);
    if (param_1[0x10] != 0) {
      UnityEngine_ParticleSystem__Stop_58c51e0(param_1[0x10],1,0);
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
        plVar3 = (long *)param_1[4];
        if (plVar3 != (long *)0x0) {
          (**(code **)(*plVar3 + 0x188))(plVar3,*(undefined8 *)(*plVar3 + 400));
        }
      }
      else {
        lVar4 = param_1[4];
        if (*(int *)(*(long *)PTR_DAT_060713e8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        _GameCore_Scripts_Commands_CommandManager__RemoveCommandDirectly_2985eec(lVar4,0);
        lVar4 = *(long *)puVar1;
        if (*(int *)(lVar4 + 0xe0) == 0) {
          FUN_028c272c();
          lVar4 = *(long *)puVar1;
        }
        lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0xe0);
        if (lVar4 != 0) {
          (**(code **)(lVar4 + 0x18))(*(undefined8 *)(lVar4 + 0x40),0,*(undefined8 *)(lVar4 + 0x28))
          ;
        }
      }
      lVar4 = *(long *)puVar2;
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
        lVar4 = *(long *)puVar2;
      }
      return *(undefined1 (*) [16])(*(long *)(lVar4 + 0xb8) + 0x10);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

