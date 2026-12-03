/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.ChatReward$$Parse
_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatReward_o* _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatReward__Parse (System_String_o* rewardId, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.ChatReward$$Parse
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatReward_o*
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatReward__Parse (System_String_o* rewardId,
   const MethodInfo* method); */

undefined8
_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatReward__Parse_2a07e84(undefined8 param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  
  if ((bRam000000000646e161 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060796e0);
    FUN_028c25b8(PTR_DAT_06070ee8);
    bRam000000000646e161 = 1;
  }
  uVar1 = System_String__IsNullOrEmpty_4d38190(param_1,0);
  uVar2 = 0;
  if ((uVar1 & 1) == 0) {
    if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar2 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165898
                      (param_1,*(undefined8 *)PTR_DAT_060796e0);
  }
  return uVar2;
}

