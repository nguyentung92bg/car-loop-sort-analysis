/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.RewardContainer$$<ScheduleExpirationCheck>b__12_0
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_RewardContainer___ScheduleExpirationCheck_b__12_0 (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_RewardContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.RewardContainer$$<ScheduleExpirationCheck>b__12_0
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_RewardContainer___ScheduleExpirationCheck_b__12_0
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_RewardContainer_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_RewardContainer___ScheduleExpirationCheck_b__12_0_2a360b0
               (long *param_1)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  
  lVar3 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar4 = UnityEngine_GameObject__get_activeInHierarchy_5868bf8(lVar3,0);
  puVar1 = PTR_DAT_060796d8;
  if ((uVar4 & 1) == 0) {
    return;
  }
  if ((bRam000000000646e2a6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060796d8);
    bRam000000000646e2a6 = 1;
  }
  lVar3 = param_1[7];
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__FromMyUser_2a07f84(lVar3,0);
  if ((uVar4 & 1) == 0) {
    lVar3 = param_1[7];
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar4 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__IsClaimedByMe_2a0a768
                      (lVar3,0);
    if ((uVar4 & 1) == 0) {
      lVar3 = param_1[7];
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar4 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__FullyClaimed_2a0a7dc
                        (lVar3,0);
      if ((uVar4 & 1) == 0) {
        lVar3 = param_1[7];
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar2 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__IsExpired_2a09068
                          (lVar3,0);
        uVar2 = uVar2 ^ 1;
        goto LAB_02b35290;
      }
    }
  }
  uVar2 = 0;
LAB_02b35290:
  _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_RewardContainer__SetActiveClaimButton_2a35d68
            (param_1,uVar2 & 1);
                    /* WARNING: Could not recover jumptable at 0x02b352bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x2b8))(param_1,uVar2 & 1,*(undefined8 *)(*param_1 + 0x2c0));
  return;
}

