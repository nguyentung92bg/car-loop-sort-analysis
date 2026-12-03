/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyMilestonePanel$$SetMilestoneNameText
void _GameCore_Modules_Menu_Scripts_Journey_JourneyMilestonePanel__SetMilestoneNameText (_GameCore_Modules_Menu_Scripts_Journey_JourneyMilestonePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyMilestonePanel$$SetMilestoneNameText
   void _GameCore_Modules_Menu_Scripts_Journey_JourneyMilestonePanel__SetMilestoneNameText
   (_GameCore_Modules_Menu_Scripts_Journey_JourneyMilestonePanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_Journey_JourneyMilestonePanel__SetMilestoneNameText_2a49ea4
               (long param_1)

{
  long *plVar1;
  
  if ((*(long *)(param_1 + 0x98) != 0) &&
     (plVar1 = *(long **)(param_1 + 0x60), plVar1 != (long *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x02b49ecc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x558))
              (plVar1,*(undefined8 *)(*(long *)(param_1 + 0x98) + 0x18),
               *(undefined8 *)(*plVar1 + 0x560));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

