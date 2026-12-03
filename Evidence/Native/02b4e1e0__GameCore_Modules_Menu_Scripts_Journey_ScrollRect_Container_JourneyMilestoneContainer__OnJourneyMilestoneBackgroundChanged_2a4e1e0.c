/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.Container.JourneyMilestoneContainer$$OnJourneyMilestoneBackgroundChanged
void _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer__OnJourneyMilestoneBackgroundChanged (_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer_o* __this, System_String_o* id, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.Container.JourneyMilestoneContainer$$OnJourneyMilestoneBackgroundChanged
   void 
   _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer__OnJourneyMilestoneBackgroundChanged
   (_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer_o* __this,
   System_String_o* id, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer__OnJourneyMilestoneBackgroundChanged_2a4e1e0
               (long param_1)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  undefined2 auStack_14 [2];
  
  if ((bRam000000000646e37f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d980);
    bRam000000000646e37f = 1;
  }
  if ((*(long *)(param_1 + 0x50) != 0) &&
     (lVar3 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x50),0),
     puVar1 = PTR_DAT_0606d980, lVar3 != 0)) {
    uVar2 = UnityEngine_GameObject__get_activeInHierarchy_5868bf8(lVar3,0);
    auStack_14[0] = 0;
    System_Nullable_bool____ctor_37d1534(auStack_14,~uVar2 & 1,*(undefined8 *)puVar1);
    _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer__InitializeUseButton_2a4e048
              (param_1,auStack_14[0]);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

