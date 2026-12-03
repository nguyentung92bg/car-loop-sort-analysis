/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.RewardContainer$$ScheduleExpirationCheck
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_RewardContainer__ScheduleExpirationCheck (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_RewardContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.RewardContainer$$ScheduleExpirationCheck
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_RewardContainer__ScheduleExpirationCheck
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_RewardContainer_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_RewardContainer__ScheduleExpirationCheck_2a35b38
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  float fVar7;
  double dVar8;
  undefined8 uStack_38;
  
  if ((bRam000000000646e2a7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_060796d8);
    FUN_028c25b8(PTR_DAT_06073320);
    FUN_028c25b8(PTR_DAT_0607a3f0);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_06070ff8);
    FUN_028c25b8(PTR_DAT_06070080);
    bRam000000000646e2a7 = 1;
  }
  puVar2 = PTR_DAT_060796d8;
  lVar3 = *(long *)(param_1 + 0x50);
  if (lVar3 != 0) {
    DG_Tweening_TweenExtensions__Kill_2d4f280(lVar3,0,0);
  }
  uVar6 = *(undefined8 *)(param_1 + 0x38);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__IsExpired_2a09068(uVar6,0);
  puVar1 = PTR_DAT_060727c8;
  if ((uVar4 & 1) == 0) {
    uVar6 = *(undefined8 *)(param_1 + 0x38);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar6 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetExpireDateUtc_2a09a48
                      (uVar6,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    if (cRam000000000646d987 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646d987 = '\x01';
    }
    lVar3 = *(long *)puVar1;
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar1;
    }
    lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x10);
    if ((lVar3 == 0) ||
       (lVar3 = System_Lazy_object___get_Value_34b5d60(lVar3,*(undefined8 *)PTR_DAT_06073320),
       lVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar5 = _Project_Scripts_Backend_Services_TimeService__get_SystemTime_2cbf3c0(lVar3,0);
    if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_06072e90);
    }
    uStack_38 = System_DateTime__op_Subtraction_4e951cc(uVar6,uVar5,0);
    if (*(int *)(*(long *)PTR_DAT_06070ff8 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_06070ff8);
    }
    dVar8 = (double)System_TimeSpan__get_TotalSeconds_4ec9ba4(&uStack_38,0);
    fVar7 = (float)dVar8;
    if (fVar7 <= 0.0) {
      fVar7 = 0.0;
    }
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06070080);
    DG_Tweening_TweenCallback___ctor_2d48a44(uVar6,param_1,*(undefined8 *)PTR_DAT_0607a3f0,0);
    uVar6 = DG_Tweening_DOVirtual__DelayedCall_2d4e71c(fVar7,uVar6,1,0);
    *(undefined8 *)(param_1 + 0x50) = uVar6;
    thunk_FUN_028d9024((long *)(param_1 + 0x50),uVar6);
  }
  return;
}

