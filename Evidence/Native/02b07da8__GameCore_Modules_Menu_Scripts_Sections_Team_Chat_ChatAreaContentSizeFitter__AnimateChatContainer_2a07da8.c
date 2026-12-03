/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.ChatAreaContentSizeFitter$$AnimateChatContainer
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__AnimateChatContainer (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter_o* __this, _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_ChatContainer_o* container, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.ChatAreaContentSizeFitter$$AnimateChatContainer
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__AnimateChatContainer
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter_o* __this,
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_ChatContainer_o* container, const
   MethodInfo* method); */

long _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_ChatAreaContentSizeFitter__AnimateChatContainer_2a07da8
               (undefined8 param_1,long *param_2)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  
  if ((bRam000000000646e159 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060796d8);
    bRam000000000646e159 = 1;
  }
  puVar2 = PTR_DAT_060796d8;
  if (param_2 != (long *)0x0) {
    uVar3 = UnityEngine_Component__get_transform_58657bc(param_2,0);
    DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(uVar3,0,0);
    uVar3 = UnityEngine_Component__get_transform_58657bc(param_2,0);
    lVar4 = DG_Tweening_ShortcutExtensions__DOLocalMoveX_2d5735c(0,0x3e800000,uVar3,0,0);
    uVar3 = (**(code **)(*param_2 + 0x1e8))(param_2,*(undefined8 *)(*param_2 + 0x1f0));
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar2);
    }
    uVar5 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__FromMyUser_2a07f84(uVar3);
    uVar1 = 0x43480000;
    if ((uVar5 & 1) == 0) {
      uVar1 = 0xc3480000;
    }
    if ((bRam000000000646fe4d & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0608bb48,1,0,0);
      bRam000000000646fe4d = 1;
    }
    if ((((lVar4 != 0) && (*(char *)(lVar4 + 0xe8) != '\0')) && (*(char *)(lVar4 + 0x100) == '\0'))
       && (*(char *)(lVar4 + 0x121) != '\0')) {
      *(undefined1 *)(lVar4 + 0x98) = 1;
      DG_Tweening_Core_TweenerCore_Vector3__Vector3__VectorOptions___SetFrom_3b533d4
                (uVar1,uVar1,uVar1,lVar4,1,0,*(undefined8 *)PTR_DAT_0608bb48);
    }
    return lVar4;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

