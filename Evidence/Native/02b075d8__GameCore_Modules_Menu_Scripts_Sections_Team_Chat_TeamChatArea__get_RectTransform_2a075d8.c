/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChatArea$$get_RectTransform
UnityEngine_RectTransform_o* _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__get_RectTransform (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChatArea$$get_RectTransform
   UnityEngine_RectTransform_o*
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__get_RectTransform
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea_o* __this, const MethodInfo*
   method); */

long * _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__get_RectTransform_2a075d8
                 (long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646e18a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_0606f168);
    bRam000000000646e18a = 1;
  }
  plVar3 = (long *)(param_1 + 0x68);
  lVar5 = *plVar3;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(lVar5,0);
  if ((uVar2 & 1) == 0) {
    plVar4 = (long *)UnityEngine_Component__get_transform_58657bc(param_1,0);
    if (plVar4 != (long *)0x0) {
      if (*plVar4 != *(long *)PTR_DAT_0606f168) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(plVar4);
      }
    }
    *plVar3 = (long)plVar4;
    thunk_FUN_028d9024(plVar3,plVar4);
  }
  else {
    plVar4 = (long *)*plVar3;
  }
  return plVar4;
}

