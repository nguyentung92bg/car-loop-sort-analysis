/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChatArea$$ScrollMoved
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__ScrollMoved (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea_o* __this, UnityEngine_Vector2_o delta, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.TeamChatArea$$ScrollMoved
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__ScrollMoved
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea_o* __this, UnityEngine_Vector2_o
   delta, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__ScrollMoved_2a08280
               (long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if ((bRam000000000646e193 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e193 = 1;
  }
  puVar1 = PTR_DAT_0606d8f8;
  if (*(char *)(param_1 + 0x20) != '\0') {
    do {
      uVar2 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__TryToAddNewObjectToTop_2a0dc54
                        (param_1,1);
    } while ((uVar2 & 1) != 0);
    do {
      uVar2 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__TryToAddNewObjectToBottom_2a0e2d0
                        (param_1);
    } while ((uVar2 & 1) != 0);
    _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__ResetUnseenContainers_2a0e3a8
              (param_1);
    _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__TryToFetchPreviousMessages_2a0e440
              (param_1);
  }
  uVar3 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__get_ScrollRect_2a0ca8c
                    (param_1);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar3,0);
  if ((uVar2 & 1) == 0) {
    return;
  }
  lVar4 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__get_ScrollRect_2a0ca8c
                    (param_1);
  lVar5 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_TeamChatArea__get_ScrollRect_2a0ca8c
                    (param_1);
  if (lVar5 != 0) {
    uVar3 = *(undefined8 *)(lVar5 + 0xb8);
    fVar6 = *(float *)(param_1 + 0x74);
    if (cRam000000000646e1b3 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f378);
      cRam000000000646e1b3 = '\x01';
    }
    fVar7 = (float)uVar3;
    fVar8 = (float)((ulong)uVar3 >> 0x20);
    fVar9 = fVar7 * fVar7 + fVar8 * fVar8;
    if (fVar6 * fVar6 < fVar9) {
      if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
        FUN_028c272c();
      }
      fVar9 = SQRT(fVar9);
      uVar3 = CONCAT44((fVar8 / fVar9) * fVar6,(fVar7 / fVar9) * fVar6);
    }
    if (lVar4 != 0) {
      *(undefined8 *)(lVar4 + 0xb8) = uVar3;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

