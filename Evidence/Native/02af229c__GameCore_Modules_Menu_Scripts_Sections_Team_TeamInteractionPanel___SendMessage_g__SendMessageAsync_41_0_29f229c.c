/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$<SendMessage>g__SendMessageAsync|41_0
Cysharp_Threading_Tasks_UniTaskVoid_o _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel___SendMessage_g__SendMessageAsync_41_0 (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* __this, System_String_o* message, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.TeamInteractionPanel$$<SendMessage>g__SendMessageAsync|41_0
   Cysharp_Threading_Tasks_UniTaskVoid_o
   _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel___SendMessage_g__SendMessageAsync_41_0
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel_o* __this, System_String_o*
   message, const MethodInfo* method); */

undefined8
_GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel___SendMessage_g__SendMessageAsync_41_0_29f229c
          (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_06078e98;
  if ((bRam000000000646e09e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078e98);
    bRam000000000646e09e = 1;
  }
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
  uStack_58 = param_1;
  thunk_FUN_028d9024(&uStack_58,param_1);
  uStack_60 = param_2;
  thunk_FUN_028d9024(&uStack_60,param_2);
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_TeamInteractionPanel___SendMessage_g__SendMessageAsync_41_0_d__30e70e4
            ((ulong)&uStack_70 | 8,&uStack_70,*(undefined8 *)puVar1);
  return 0;
}

