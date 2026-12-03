/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChat$$GetPreviousMessagesAsync
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat__GetPreviousMessagesAsync (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChat$$GetPreviousMessagesAsync
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat__GetPreviousMessagesAsync
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat__GetPreviousMessagesAsync_2a0b6a8
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_06079910;
  if ((bRam000000000646e185 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079910);
    bRam000000000646e185 = 1;
  }
                    /* try { // try from 02b0b6f8 to 02c0b6ff has its CatchHandler @ 02b0b770 */
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  uStack_68 = param_1;
  thunk_FUN_028d9024(&uStack_68,param_1);
                    /* try { // try from 02b0b720 to 02c0b723 has its CatchHandler @ 02b0b76c */
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
                    /* try { // try from 02b0b724 to 02c0b757 has its CatchHandler @ 02b0b644 */
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChat__GetPreviousMessagesAsync_d__28__MoveNext_2a0c30c
            (&uStack_80);
  FUN_029d9c44((ulong)&uStack_80 | 8,0);
  return;
}

