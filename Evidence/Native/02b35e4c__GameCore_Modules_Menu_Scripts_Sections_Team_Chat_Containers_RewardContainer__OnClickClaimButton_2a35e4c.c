/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.RewardContainer$$OnClickClaimButton
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_RewardContainer__OnClickClaimButton (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_RewardContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.RewardContainer$$OnClickClaimButton
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_RewardContainer__OnClickClaimButton
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_RewardContainer_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_RewardContainer__OnClickClaimButton_2a35e4c
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  undefined1 auStack_28 [8];
  
  puVar2 = PTR_DAT_060796d8;
  if ((bRam000000000646e2a9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060796d8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06072530);
    FUN_028c25b8(PTR_DAT_06079a70);
    FUN_028c25b8(PTR_DAT_0607a400);
    FUN_028c25b8(PTR_DAT_0607a408);
    FUN_028c25b8(PTR_DAT_06079aa0);
    bRam000000000646e2a9 = 1;
  }
  uVar6 = *(undefined8 *)(param_1 + 0x38);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_06072530;
  uVar3 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__IsExpired_2a09068(uVar6,0);
  if ((uVar3 & 1) == 0) {
    uVar6 = *(undefined8 *)(param_1 + 0x38);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__FullyClaimed_2a0a7dc
                      (uVar6,0);
    if ((uVar3 & 1) != 0) goto LAB_02b35f1c;
    uVar6 = *(undefined8 *)(param_1 + 0x38);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__IsClaimedByMe_2a0a768
                      (uVar6,0);
    if ((uVar3 & 1) == 0) {
      auStack_28[0] =
           _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_RewardContainer___OnClickClaimButton_g__ClaimRewardAsync_15_0_2a36010
                     (param_1);
      Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_28,0);
      return;
    }
    lVar7 = **(long **)(*(long *)puVar1 + 0xb8);
    if (lVar7 == 0) goto LAB_02b35f7c;
    puVar4 = (undefined8 *)PTR_DAT_0607a408;
    puVar5 = (undefined8 *)PTR_DAT_0607a400;
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
      puVar4 = (undefined8 *)PTR_DAT_0607a408;
      puVar5 = (undefined8 *)PTR_DAT_0607a400;
    }
  }
  else {
LAB_02b35f1c:
    lVar7 = **(long **)(*(long *)puVar1 + 0xb8);
    if (lVar7 == 0) goto LAB_02b35f7c;
    puVar4 = (undefined8 *)PTR_DAT_06079a70;
    puVar5 = (undefined8 *)PTR_DAT_06079aa0;
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
      puVar4 = (undefined8 *)PTR_DAT_06079a70;
      puVar5 = (undefined8 *)PTR_DAT_06079aa0;
    }
  }
  uVar6 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8(*puVar4,*puVar5,0);
  (**(code **)(lVar7 + 0x18))(*(undefined8 *)(lVar7 + 0x40),uVar6,*(undefined8 *)(lVar7 + 0x28));
LAB_02b35f7c:
  _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_RewardContainer__SetClaimState_2a351ec
            (param_1);
  return;
}

