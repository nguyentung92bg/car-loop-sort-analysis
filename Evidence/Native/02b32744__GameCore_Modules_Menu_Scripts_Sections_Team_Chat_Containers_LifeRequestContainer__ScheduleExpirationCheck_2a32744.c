/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.LifeRequestContainer$$ScheduleExpirationCheck
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer__ScheduleExpirationCheck (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.LifeRequestContainer$$ScheduleExpirationCheck
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer__ScheduleExpirationCheck
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_LifeRequestContainer__ScheduleExpirationCheck_2a32744
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  float fVar7;
  double dVar8;
  undefined8 uStack_48;
  
  if ((bRam000000000646e285 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_060796d8);
    FUN_028c25b8(PTR_DAT_06073320);
    FUN_028c25b8(PTR_DAT_0607a2e8);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_06070ff8);
    FUN_028c25b8(PTR_DAT_06070080);
    bRam000000000646e285 = 1;
  }
  puVar2 = PTR_DAT_060796d8;
  uStack_48 = 0;
  lVar4 = *(long *)(param_1 + 0xd0);
  if (lVar4 != 0) {
    DG_Tweening_TweenExtensions__Kill_2d4f280(lVar4,0,0);
  }
  puVar1 = PTR_DAT_060727c8;
  uVar6 = *(undefined8 *)(param_1 + 0x38);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetExpireDateUtc_2a09890
                    (uVar6,0);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  if (cRam000000000646d987 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646d987 = '\x01';
  }
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar1;
  }
  lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x10);
  if ((lVar4 != 0) &&
     (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_06073320),
     puVar1 = PTR_DAT_06072e90, puVar2 = PTR_DAT_06070ff8, lVar4 != 0)) {
    uVar5 = _Project_Scripts_Backend_Services_TimeService__get_SystemTime_2cbf3c0(lVar4,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    puVar3 = PTR_DAT_0607a2e8;
    puVar1 = PTR_DAT_06070080;
    uStack_48 = System_DateTime__op_Subtraction_4e951cc(uVar6,uVar5,0);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar2);
    }
    dVar8 = (double)System_TimeSpan__get_TotalSeconds_4ec9ba4(&uStack_48,0);
    fVar7 = (float)dVar8;
    if (fVar7 <= 0.0) {
      fVar7 = 0.0;
    }
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    DG_Tweening_TweenCallback___ctor_2d48a44(uVar6,param_1,*(undefined8 *)puVar3,0);
    uVar6 = DG_Tweening_DOVirtual__DelayedCall_2d4e71c(fVar7,uVar6,1,0);
    *(undefined8 *)(param_1 + 0xd0) = uVar6;
    thunk_FUN_028d9024((long *)(param_1 + 0xd0),uVar6);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

