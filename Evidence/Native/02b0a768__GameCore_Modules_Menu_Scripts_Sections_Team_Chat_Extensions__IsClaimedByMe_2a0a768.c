/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Extensions$$IsClaimedByMe
bool _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__IsClaimedByMe (ElephantSocial_Chat_Model_RewardMessage_o* message, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Extensions$$IsClaimedByMe
   bool _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__IsClaimedByMe
   (ElephantSocial_Chat_Model_RewardMessage_o* message, const MethodInfo* method); */

bool _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__IsClaimedByMe_2a0a768
               (long param_1)

{
  bool bVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  
  if ((bRam000000000646e175 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073170);
    bRam000000000646e175 = 1;
  }
  if (param_1 != 0) {
    lVar4 = *(long *)(param_1 + 0x50);
    uVar3 = _Project_Scripts_Data_LocalData__get_SocialId_2c9e2c4(0);
    if (lVar4 != 0) {
      if (*(int *)(lVar4 + 0x18) == 0) {
        bVar1 = false;
      }
      else {
        iVar2 = System_Array__IndexOf_object__32d529c
                          (*(undefined8 *)(lVar4 + 0x10),uVar3,0,*(int *)(lVar4 + 0x18),
                           *(undefined8 *)
                            (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)
                                                  PTR_DAT_06073170 + 0x20) + 0xc0) + 0xd0) + 0x20) +
                                      0xc0) + 0x158));
        bVar1 = iVar2 != -1;
      }
      return bVar1;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return false;
}

