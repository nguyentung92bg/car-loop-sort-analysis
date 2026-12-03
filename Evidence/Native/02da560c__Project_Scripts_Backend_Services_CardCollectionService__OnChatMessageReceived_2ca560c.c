/* IL2CPP: _Project.Scripts.Backend.Services.CardCollectionService$$OnChatMessageReceived
void _Project_Scripts_Backend_Services_CardCollectionService__OnChatMessageReceived (_Project_Scripts_Backend_Services_CardCollectionService_o* __this, ElephantSocial_Chat_Model_ChatMessage_o* message, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.CardCollectionService$$OnChatMessageReceived
   void _Project_Scripts_Backend_Services_CardCollectionService__OnChatMessageReceived
   (_Project_Scripts_Backend_Services_CardCollectionService_o* __this,
   ElephantSocial_Chat_Model_ChatMessage_o* message, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_CardCollectionService__OnChatMessageReceived_2ca560c
               (undefined8 param_1,long *param_2)

{
  byte bVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  byte bVar5;
  undefined1 auStack_28 [8];
  
  if ((bRam000000000646f820 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079758);
    FUN_028c25b8(PTR_DAT_06079740);
    bRam000000000646f820 = 1;
  }
  if (param_2 != (long *)0x0) {
    lVar4 = *param_2;
    bVar5 = *(byte *)(lVar4 + 0x130);
    bVar1 = *(byte *)(*(long *)PTR_DAT_06079758 + 0x130);
    if ((bVar1 <= bVar5) &&
       (*(long *)(*(long *)(lVar4 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06079758)) {
      lVar4 = param_2[10];
      uVar2 = _Project_Scripts_Data_LocalData__get_SocialId_2c9e2c4();
      uVar3 = System_String__op_Equality_4d37bc0(lVar4,uVar2,0);
      if ((uVar3 & 1) != 0) {
        auStack_28[0] =
             _Project_Scripts_Backend_Services_CardCollectionService__FetchReceivedCardsWithRetryAsync_2ca570c
                       (param_1);
        Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_28,0);
        return;
      }
      lVar4 = *param_2;
      bVar5 = *(byte *)(lVar4 + 0x130);
    }
    bVar1 = *(byte *)(*(long *)PTR_DAT_06079740 + 0x130);
    if ((bVar1 <= bVar5) &&
       (*(long *)(*(long *)(lVar4 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06079740)) {
      _Project_Scripts_Backend_Services_CardCollectionService__TryToLogCardRequest_2ca57ac
                (param_1,param_2);
    }
  }
  return;
}

