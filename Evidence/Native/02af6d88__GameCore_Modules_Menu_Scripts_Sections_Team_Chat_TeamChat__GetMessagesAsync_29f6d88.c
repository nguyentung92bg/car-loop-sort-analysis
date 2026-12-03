/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChat$$GetMessagesAsync
Cysharp_Threading_Tasks_UniTask_bool__o _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat__GetMessagesAsync (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChat$$GetMessagesAsync
   Cysharp_Threading_Tasks_UniTask_bool__o
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat__GetMessagesAsync
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat__GetMessagesAsync_29f6d88
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar2 = PTR_DAT_06078fd0;
  if ((bRam000000000646e183 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075440);
    FUN_028c25b8(PTR_DAT_06078fd0);
    FUN_028c25b8(PTR_DAT_06075448);
    bRam000000000646e183 = 1;
  }
  puVar1 = PTR_DAT_06075448;
  uStack_80 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_78 = 0;
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  uStack_60 = param_1;
  thunk_FUN_028d9024(&uStack_60,param_1);
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar2 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat__GetMessagesAsync_d__26__MoveNext_2a0b80c
            (&uStack_80);
  FUN_02a690d0((ulong)&uStack_80 | 8,*(undefined8 *)puVar1);
  return;
}

