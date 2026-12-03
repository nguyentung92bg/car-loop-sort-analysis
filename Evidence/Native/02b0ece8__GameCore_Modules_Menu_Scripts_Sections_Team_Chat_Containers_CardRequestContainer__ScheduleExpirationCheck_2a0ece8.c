/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.CardRequestContainer$$ScheduleExpirationCheck
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__ScheduleExpirationCheck (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.CardRequestContainer$$ScheduleExpirationCheck
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__ScheduleExpirationCheck
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__ScheduleExpirationCheck_2a0ece8
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  float fVar7;
  double dVar8;
  undefined8 uStack_48;
  
  if ((bRam000000000646e1a3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060799d8);
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_06073320);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_06070ff8);
    FUN_028c25b8(PTR_DAT_06070080);
    bRam000000000646e1a3 = 1;
  }
  puVar2 = PTR_DAT_060727c8;
  uStack_48 = 0;
  if (*(long *)(param_1 + 0x108) != 0) {
    DG_Tweening_TweenExtensions__Kill_2d4f280(*(long *)(param_1 + 0x108),0,0);
  }
  uVar4 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__get_ExpireDateUtc_2a0e8a4
                    (param_1);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  if (cRam000000000646d987 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646d987 = '\x01';
  }
  lVar5 = *(long *)puVar2;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar2;
  }
  lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x10);
  if ((lVar5 != 0) &&
     (lVar5 = System_Lazy_object___get_Value_34b5d60(lVar5,*(undefined8 *)PTR_DAT_06073320),
     puVar1 = PTR_DAT_06072e90, puVar2 = PTR_DAT_06070ff8, lVar5 != 0)) {
    uVar6 = _Project_Scripts_Backend_Services_TimeService__get_SystemTime_2cbf3c0(lVar5,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    puVar3 = PTR_DAT_060799d8;
    puVar1 = PTR_DAT_06070080;
    uStack_48 = System_DateTime__op_Subtraction_4e951cc(uVar4,uVar6,0);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar2);
    }
    dVar8 = (double)System_TimeSpan__get_TotalSeconds_4ec9ba4(&uStack_48,0);
    fVar7 = (float)dVar8;
    if (fVar7 <= 0.0) {
      fVar7 = 0.0;
    }
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    DG_Tweening_TweenCallback___ctor_2d48a44(uVar4,param_1,*(undefined8 *)puVar3,0);
    uVar4 = DG_Tweening_DOVirtual__DelayedCall_2d4e71c(fVar7,uVar4,1,0);
    *(undefined8 *)(param_1 + 0x108) = uVar4;
    thunk_FUN_028d9024(param_1 + 0x108,uVar4);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

