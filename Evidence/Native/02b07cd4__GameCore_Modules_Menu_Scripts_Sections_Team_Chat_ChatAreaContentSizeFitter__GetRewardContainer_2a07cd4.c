/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.ChatAreaContentSizeFitter$$GetRewardContainer
_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_RewardContainer_o* _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__GetRewardContainer (ElephantSocial_Chat_Model_RewardMessage_o* message, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.ChatAreaContentSizeFitter$$GetRewardContainer
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_RewardContainer_o*
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__GetRewardContainer
   (ElephantSocial_Chat_Model_RewardMessage_o* message, const MethodInfo* method); */

long _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__GetRewardContainer_2a07cd4
               (long param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 unaff_x30;
  
  if ((bRam000000000646e158 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060796c8);
    FUN_028c25b8(PTR_DAT_06071438);
    FUN_028c25b8(PTR_DAT_060796d0);
    bRam000000000646e158 = 1;
  }
  puVar1 = PTR_DAT_060796d0;
  if (param_1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined8 *)(param_1 + 0x40);
  }
  lVar3 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatReward__Parse_2a07e84(uVar2);
  uVar2 = 0;
  if (lVar3 != 0) {
    uVar2 = *(undefined8 *)(lVar3 + 0x10);
  }
  uVar4 = System_String__op_Equality_4d37bc0(uVar2,*(undefined8 *)puVar1,0);
  if ((uVar4 & 1) != 0) {
    lVar3 = **(long **)(*(long *)PTR_DAT_06071438 + 0xb8);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar6 = *(long *)PTR_DAT_060796c8;
    if (*(long *)(lVar6 + 0x38) == 0) {
      FUN_028afdac(lVar6);
    }
    lVar3 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_290c22c
                      (lVar3,0x2713,0,0,0,0,0,0,unaff_x30);
    lVar6 = **(long **)(lVar6 + 0x38);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_028afd50(lVar6);
    }
    if (lVar3 == 0) {
      lVar5 = 0;
    }
    else {
      lVar5 = thunk_FUN_0287a254(lVar3,lVar6);
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(lVar3,lVar6);
      }
    }
    return lVar5;
  }
  return 0;
}

