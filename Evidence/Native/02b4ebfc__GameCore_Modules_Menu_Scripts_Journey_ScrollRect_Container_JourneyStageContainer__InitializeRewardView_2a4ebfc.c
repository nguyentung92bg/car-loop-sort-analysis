/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.Container.JourneyStageContainer$$InitializeRewardView
void _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyStageContainer__InitializeRewardView (_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyStageContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.Container.JourneyStageContainer$$InitializeRewardView
   void 
   _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyStageContainer__InitializeRewardView
   (_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyStageContainer_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyStageContainer__InitializeRewardView_2a4ebfc
               (long param_1)

{
  long *plVar1;
  
  if ((*(long *)(param_1 + 0x50) != 0) &&
     (plVar1 = *(long **)(param_1 + 0x30), plVar1 != (long *)0x0)) {
    (**(code **)(*plVar1 + 0x1f8))
              (_UNK_012b5f30,plVar1,*(undefined8 *)(*(long *)(param_1 + 0x50) + 0x20),0,0,0,0,0,
               *(undefined8 *)(*plVar1 + 0x200));
    if ((*(long *)(param_1 + 0x50) != 0) &&
       (plVar1 = *(long **)(param_1 + 0x30), plVar1 != (long *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x02b4ec68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar1 + 0x268))
                (plVar1,*(undefined1 *)(*(long *)(param_1 + 0x50) + 0x29),0,
                 *(undefined8 *)(*plVar1 + 0x270));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

