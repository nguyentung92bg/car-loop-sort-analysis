/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.Container.JourneyMilestoneContainer$$SetLockedAreaState
void _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer__SetLockedAreaState (_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer_o* __this, System_Nullable_bool__o isUnlocked, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.Container.JourneyMilestoneContainer$$SetLockedAreaState
   void 
   _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer__SetLockedAreaState
   (_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer_o* __this,
   System_Nullable_bool__o isUnlocked, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer__SetLockedAreaState_2a4df70
               (long param_1,ushort param_2)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  ushort auStack_24 [2];
  
  auStack_24[0] = param_2;
  if ((bRam000000000646e37d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606da30);
    FUN_028c25b8(PTR_DAT_0606d980);
    FUN_028c25b8(PTR_DAT_0606da38);
    FUN_028c25b8(PTR_DAT_0606da58);
    bRam000000000646e37d = 1;
  }
  if ((param_2 & 0xff) == 0) {
    uVar2 = _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer__get_IsUnlocked_2a4d8a0
                      (param_1);
    System_Nullable_bool____ctor_37d1534(auStack_24,uVar2 & 1,*(undefined8 *)PTR_DAT_0606d980);
  }
  puVar1 = PTR_DAT_0606da58;
  if (*(long *)(param_1 + 0x50) != 0) {
    lVar3 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x50),0);
    uVar2 = System_Nullable_bool___get_Value_37d1550(auStack_24,*(undefined8 *)puVar1);
    if (lVar3 != 0) {
      UnityEngine_GameObject__SetActive_5868b78(lVar3,~uVar2 & 1,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

