/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.Container.JourneyStageContainer$$SetLevelText
void _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyStageContainer__SetLevelText (_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyStageContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.Container.JourneyStageContainer$$SetLevelText
   void 
   _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyStageContainer__SetLevelText
   (_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyStageContainer_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyStageContainer__SetLevelText_2a4eba8
               (long param_1)

{
  undefined8 uVar1;
  long *plVar2;
  undefined4 uStack_14;
  
  if (*(long *)(param_1 + 0x50) != 0) {
    uStack_14 = *(undefined4 *)(*(long *)(param_1 + 0x50) + 0x2c);
    plVar2 = *(long **)(param_1 + 0x28);
    uVar1 = System_Int32__ToString_4eb01e8(&uStack_14,0);
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 0x558))(plVar2,uVar1,*(undefined8 *)(*plVar2 + 0x560));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

