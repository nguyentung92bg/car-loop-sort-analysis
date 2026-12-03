/* IL2CPP: _Project.Scripts.Backend.Services.UserLifeService$$OnChatMessageUpdated
void _Project_Scripts_Backend_Services_UserLifeService__OnChatMessageUpdated (_Project_Scripts_Backend_Services_UserLifeService_o* __this, ElephantSocial_Chat_Model_ChatMessage_o* message, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.UserLifeService$$OnChatMessageUpdated
   void _Project_Scripts_Backend_Services_UserLifeService__OnChatMessageUpdated
   (_Project_Scripts_Backend_Services_UserLifeService_o* __this,
   ElephantSocial_Chat_Model_ChatMessage_o* message, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_UserLifeService__OnChatMessageUpdated_2ce2150
               (undefined8 param_1,long *param_2)

{
  byte bVar1;
  ulong uVar2;
  undefined1 auStack_28 [8];
  
  if ((bRam000000000646f9c1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060796d8);
    FUN_028c25b8(PTR_DAT_06079750);
    FUN_028c25b8(PTR_DAT_06079740);
    bRam000000000646f9c1 = 1;
  }
  if (param_2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06079750 + 0x130);
    if (bVar1 <= *(byte *)(*param_2 + 0x130)) {
      if (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06079750)
      {
        param_2 = (long *)0x0;
      }
      if (param_2 != (long *)0x0) {
        bVar1 = *(byte *)(*(long *)PTR_DAT_06079740 + 0x130);
        if ((*(byte *)(*param_2 + 0x130) < bVar1) ||
           (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) !=
            *(long *)PTR_DAT_06079740)) {
          if (*(int *)(*(long *)PTR_DAT_060796d8 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar2 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__FromMyUser_2a07f84
                            (param_2,0);
          if (((uVar2 & 1) != 0) && (0 < *(int *)((long)param_2 + 0x44))) {
            auStack_28[0] =
                 _Project_Scripts_Backend_Services_UserLifeService__FetchReceivedLivesAsync_2ce2268
                           (param_1);
            Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_28,0);
          }
        }
      }
    }
  }
  return;
}

