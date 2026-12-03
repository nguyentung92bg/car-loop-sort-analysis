/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.Container.JourneyMilestoneContainer$$get_IsUnlocked
bool _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer__get_IsUnlocked (_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.Container.JourneyMilestoneContainer$$get_IsUnlocked
   bool 
   _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer__get_IsUnlocked
   (_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer_o* __this,
   const MethodInfo* method); */

bool _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer__get_IsUnlocked_2a4d8a0
               (long param_1)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646e378 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e378 = 1;
  }
  if ((((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
       (lVar2 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x38), lVar2 != 0)) &&
      (lVar2 = *(long *)(lVar2 + 0x40), lVar2 != 0)) &&
     (lVar2 = *(long *)(lVar2 + 0x38), lVar2 != 0)) {
    return *(int *)(param_1 + 0x7c) <= *(int *)(lVar2 + 0x14) + 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

