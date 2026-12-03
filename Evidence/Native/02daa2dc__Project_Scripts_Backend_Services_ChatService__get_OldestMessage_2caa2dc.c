/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$get_OldestMessage
ElephantSocial_Chat_Model_ChatMessage_o* _Project_Scripts_Backend_Services_ChatService__get_OldestMessage (_Project_Scripts_Backend_Services_ChatService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$get_OldestMessage
   ElephantSocial_Chat_Model_ChatMessage_o*
   _Project_Scripts_Backend_Services_ChatService__get_OldestMessage
   (_Project_Scripts_Backend_Services_ChatService_o* __this, const MethodInfo* method); */

undefined8 _Project_Scripts_Backend_Services_ChatService__get_OldestMessage_2caa2dc(long param_1)

{
  ulong uVar1;
  long lVar2;
  
  if ((bRam000000000646f842 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060798f0);
    bRam000000000646f842 = 1;
  }
  uVar1 = _Project_Scripts_Backend_Services_ChatService__get_AnyMessageExists_2caa28c(param_1);
  if ((uVar1 & 1) == 0) {
    return 0;
  }
  lVar2 = *(long *)(param_1 + 0x20);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (*(int *)(lVar2 + 0x18) == 0) {
    System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194
              (0,0,*(undefined8 *)PTR_DAT_060798f0);
  }
  lVar2 = *(long *)(lVar2 + 0x10);
  if (lVar2 != 0) {
    if (*(int *)(lVar2 + 0x18) != 0) {
      return *(undefined8 *)(lVar2 + 0x20);
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

