/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.Container.JourneyMilestoneContainer$$InitializeUseButton
void _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer__InitializeUseButton (_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer_o* __this, System_Nullable_bool__o isUnlocked, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Journey.ScrollRect.Container.JourneyMilestoneContainer$$InitializeUseButton
   void 
   _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer__InitializeUseButton
   (_GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer_o* __this,
   System_Nullable_bool__o isUnlocked, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer__InitializeUseButton_2a4e048
               (long param_1,ushort param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  ushort auStack_34 [2];
  
  auStack_34[0] = param_2;
  if ((bRam000000000646e37e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_0607acc8);
    FUN_028c25b8(PTR_DAT_0606da30);
    FUN_028c25b8(PTR_DAT_0606d980);
    FUN_028c25b8(PTR_DAT_0606da38);
    FUN_028c25b8(PTR_DAT_0606da58);
    bRam000000000646e37e = 1;
  }
  if ((param_2 & 0xff) == 0) {
    uVar3 = _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_JourneyMilestoneContainer__get_IsUnlocked_2a4d8a0
                      (param_1);
    System_Nullable_bool____ctor_37d1534(auStack_34,uVar3 & 1,*(undefined8 *)PTR_DAT_0606d980);
  }
  puVar2 = PTR_DAT_0607acc8;
  puVar1 = PTR_DAT_0606e0d8;
  if ((*(long *)(param_1 + 0x70) != 0) &&
     (lVar5 = *(long *)(*(long *)(param_1 + 0x70) + 0x18), lVar5 != 0)) {
    lVar6 = *(long *)(param_1 + 0x48);
    uVar7 = *(undefined8 *)(lVar5 + 0x10);
    uVar3 = System_Nullable_bool___get_Value_37d1550(auStack_34,*(undefined8 *)PTR_DAT_0606da58);
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Action___ctor_4e298ac(uVar4,param_1,*(undefined8 *)puVar2,0);
    if (lVar6 != 0) {
      _GameCore_Modules_Menu_Scripts_Journey_ScrollRect_Container_UseButton__Initialize_2a4d4f0
                (lVar6,uVar7,uVar3 & 1,uVar4);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

