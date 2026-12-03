/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.RewardContainer$$UpdateContent
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_RewardContainer__UpdateContent (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_RewardContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.RewardContainer$$UpdateContent
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_RewardContainer__UpdateContent
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_RewardContainer_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_RewardContainer__UpdateContent_2a35d64
               (long *param_1)

{
  undefined *puVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  
  puVar1 = PTR_DAT_060796d8;
  if ((bRam000000000646e2a6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060796d8);
    bRam000000000646e2a6 = 1;
  }
  lVar4 = param_1[7];
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__FromMyUser_2a07f84(lVar4,0);
  if ((uVar3 & 1) == 0) {
    lVar4 = param_1[7];
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__IsClaimedByMe_2a0a768
                      (lVar4,0);
    if ((uVar3 & 1) == 0) {
      lVar4 = param_1[7];
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar3 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__FullyClaimed_2a0a7dc
                        (lVar4,0);
      if ((uVar3 & 1) == 0) {
        lVar4 = param_1[7];
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar2 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__IsExpired_2a09068
                          (lVar4,0);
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

