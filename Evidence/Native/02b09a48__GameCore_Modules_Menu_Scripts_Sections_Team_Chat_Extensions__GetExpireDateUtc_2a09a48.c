/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Extensions$$GetExpireDateUtc
System_DateTime_o _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetExpireDateUtc (ElephantSocial_Chat_Model_RewardMessage_o* message, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Extensions$$GetExpireDateUtc
   System_DateTime_o _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetExpireDateUtc
   (ElephantSocial_Chat_Model_RewardMessage_o* message, const MethodInfo* method); */

undefined8
_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__GetExpireDateUtc_2a09a48(long param_1)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined1 auStack_30 [16];
  
  if ((bRam000000000646e169 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060751e0);
    FUN_028c25b8(PTR_DAT_06072e90);
    bRam000000000646e169 = 1;
  }
  if (param_1 != 0) {
    lVar2 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatReward__Parse_2a07e84
                      (*(undefined8 *)(param_1 + 0x40));
    puVar1 = PTR_DAT_06072e90;
    if (lVar2 == 0) {
      lVar2 = *(long *)PTR_DAT_06072e90;
      if (*(int *)(lVar2 + 0xe0) == 0) {
        FUN_028c272c();
        lVar2 = *(long *)puVar1;
      }
      uVar3 = *(undefined8 *)(*(long *)(lVar2 + 0xb8) + 0x10);
    }
    else {
      uVar3 = *(undefined8 *)(lVar2 + 0x18);
      if (*(int *)(*(long *)PTR_DAT_060751e0 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_060751e0);
      }
      auStack_30 = System_DateTimeOffset__FromUnixTimeMilliseconds_4e9775c(uVar3,0);
      uVar3 = System_DateTimeOffset__get_UtcDateTime_4e969f0(auStack_30,0);
    }
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

