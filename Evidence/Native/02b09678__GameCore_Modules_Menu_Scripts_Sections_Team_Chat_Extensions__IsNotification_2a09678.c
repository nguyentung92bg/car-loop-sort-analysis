/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Extensions$$IsNotification
bool _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__IsNotification (ElephantSocial_Chat_Model_ChatMessage_o* message, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Extensions$$IsNotification
   bool _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__IsNotification
   (ElephantSocial_Chat_Model_ChatMessage_o* message, const MethodInfo* method); */

bool _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__IsNotification_2a09678
               (long *param_1)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  long lVar4;
  
  if ((bRam000000000646e165 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079770);
    FUN_028c25b8(PTR_DAT_06079778);
    FUN_028c25b8(PTR_DAT_06079780);
    FUN_028c25b8(PTR_DAT_06079788);
    FUN_028c25b8(PTR_DAT_06079790);
    FUN_028c25b8(PTR_DAT_06079798);
    bRam000000000646e165 = 1;
  }
  if (param_1 == (long *)0x0) {
LAB_02b097e0:
    bVar3 = false;
  }
  else {
    lVar4 = *param_1;
    bVar1 = *(byte *)(lVar4 + 0x130);
    bVar2 = *(byte *)(*(long *)PTR_DAT_06079790 + 0x130);
    if ((bVar1 < bVar2) ||
       (*(long *)(*(long *)(lVar4 + 200) + (ulong)bVar2 * 8 + -8) != *(long *)PTR_DAT_06079790)) {
      bVar2 = *(byte *)(*(long *)PTR_DAT_06079788 + 0x130);
      if ((bVar1 < bVar2) ||
         (*(long *)(*(long *)(lVar4 + 200) + (ulong)bVar2 * 8 + -8) != *(long *)PTR_DAT_06079788)) {
        bVar2 = *(byte *)(*(long *)PTR_DAT_06079770 + 0x130);
        if ((bVar1 < bVar2) ||
           (*(long *)(*(long *)(lVar4 + 200) + (ulong)bVar2 * 8 + -8) != *(long *)PTR_DAT_06079770))
        {
          bVar2 = *(byte *)(*(long *)PTR_DAT_06079778 + 0x130);
          if ((bVar1 < bVar2) ||
             (*(long *)(*(long *)(lVar4 + 200) + (ulong)bVar2 * 8 + -8) != *(long *)PTR_DAT_06079778
             )) {
            bVar2 = *(byte *)(*(long *)PTR_DAT_06079780 + 0x130);
            if ((bVar1 < bVar2) ||
               (*(long *)(*(long *)(lVar4 + 200) + (ulong)bVar2 * 8 + -8) !=
                *(long *)PTR_DAT_06079780)) {
              bVar2 = *(byte *)(*(long *)PTR_DAT_06079798 + 0x130);
              if (bVar2 <= bVar1) {
                return *(long *)(*(long *)(lVar4 + 200) + (ulong)bVar2 * 8 + -8) ==
                       *(long *)PTR_DAT_06079798;
              }
              goto LAB_02b097e0;
            }
          }
        }
      }
    }
    bVar3 = true;
  }
  return bVar3;
}

