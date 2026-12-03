/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.PassPurchaseContainer$$SetContent
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_PassPurchaseContainer__SetContent (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_PassPurchaseContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.PassPurchaseContainer$$SetContent
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_PassPurchaseContainer__SetContent
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_PassPurchaseContainer_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_PassPurchaseContainer__SetContent_2a350a0
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  
  puVar1 = PTR_DAT_060796d8;
  if ((bRam000000000646e29f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060796d8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607a3a0);
    FUN_028c25b8(PTR_DAT_0607a3a8);
    FUN_028c25b8(PTR_DAT_06072560);
    bRam000000000646e29f = 1;
  }
  lVar8 = param_1[0xb];
  lVar9 = param_1[7];
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetSenderName_2a0a42c
                    (lVar9,0);
  puVar3 = PTR_DAT_0607a3a8;
  puVar2 = PTR_DAT_0607a3a0;
  puVar1 = PTR_DAT_060711c8;
  if (lVar8 == 0) {
LAB_02b351e8:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  _GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username__Initialize_2997678
            (lVar8,uVar5,2,0,0,0);
  lVar8 = param_1[0xe];
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar9 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                    (*(undefined8 *)puVar2,*(undefined8 *)puVar3,0);
  lVar6 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_PassPurchaseContainer__get_SeasonalPass_2a34edc
                    (param_1);
  if ((lVar6 == 0) ||
     (uVar5 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_LocalizedName_2ab761c
                        (lVar6,0), lVar9 == 0)) goto LAB_02b351e8;
  uVar5 = System_String__Replace_4d39a40(lVar9,*(undefined8 *)PTR_DAT_06072560,uVar5,0);
  _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(lVar8,uVar5,0,0);
  puVar1 = PTR_DAT_060796d8;
  if ((bRam000000000646e2a6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060796d8);
    bRam000000000646e2a6 = 1;
  }
  lVar8 = param_1[7];
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar7 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__FromMyUser_2a07f84(lVar8,0);
  if ((uVar7 & 1) == 0) {
    lVar8 = param_1[7];
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar7 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__IsClaimedByMe_2a0a768
                      (lVar8,0);
    if ((uVar7 & 1) == 0) {
      lVar8 = param_1[7];
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar7 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__FullyClaimed_2a0a7dc
                        (lVar8,0);
      if ((uVar7 & 1) == 0) {
        lVar8 = param_1[7];
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar4 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__IsExpired_2a09068
                          (lVar8,0);
        uVar4 = uVar4 ^ 1;
        goto LAB_02b35290;
      }
    }
  }
  uVar4 = 0;
LAB_02b35290:
  _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_RewardContainer__SetActiveClaimButton_2a35d68
            (param_1,uVar4 & 1);
                    /* WARNING: Could not recover jumptable at 0x02b352bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x2b8))(param_1,uVar4 & 1,*(undefined8 *)(*param_1 + 0x2c0));
  return;
}

