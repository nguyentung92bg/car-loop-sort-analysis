/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChat$$get_ReadyToFetchPreviousMessages
bool _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat__get_ReadyToFetchPreviousMessages (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChat$$get_ReadyToFetchPreviousMessages
   bool _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat__get_ReadyToFetchPreviousMessages
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat_o* __this, const MethodInfo* method);
    */

uint _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat__get_ReadyToFetchPreviousMessages_2a0afa4
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  puVar2 = PTR_DAT_060798a0;
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646e17f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060798a8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060798a0);
    bRam000000000646e17f = 1;
  }
  puVar3 = PTR_DAT_060798a8;
  uStack_34 = *(undefined4 *)(param_1 + 0x18);
  uVar5 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_34);
  lVar7 = *(long *)puVar1;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c(lVar7);
  }
  uVar6 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                    (uVar5,1,*(undefined8 *)puVar3);
  if ((uVar6 & 1) == 0) {
    uStack_38 = *(undefined4 *)(param_1 + 0x18);
    uVar5 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_38);
    lVar7 = *(long *)puVar1;
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c(lVar7);
    }
    uVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                      (uVar5,2,*(undefined8 *)puVar3);
    uVar4 = uVar4 ^ 1;
  }
  else {
    uVar4 = 0;
  }
  return uVar4 & 1;
}

