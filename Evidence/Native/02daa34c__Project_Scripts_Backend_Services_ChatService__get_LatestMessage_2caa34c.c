/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$get_LatestMessage
ElephantSocial_Chat_Model_ChatMessage_o* _Project_Scripts_Backend_Services_ChatService__get_LatestMessage (_Project_Scripts_Backend_Services_ChatService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$get_LatestMessage
   ElephantSocial_Chat_Model_ChatMessage_o*
   _Project_Scripts_Backend_Services_ChatService__get_LatestMessage
   (_Project_Scripts_Backend_Services_ChatService_o* __this, const MethodInfo* method); */

undefined8 _Project_Scripts_Backend_Services_ChatService__get_LatestMessage_2caa34c(long param_1)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  
  if ((bRam000000000646f843 & 1) == 0) {
                    /* try { // try from 02daa364 to 02eaa3fb has its CatchHandler @ 02daa364
                       catch() { ... } // from try @ 02daa364 with catch @ 02daa364
                       catch() { ... } // from try @ 02daa500 with catch @ 02daa364
                       catch() { ... } // from try @ 02daa52c with catch @ 02daa364 */
    FUN_028c25b8(PTR_DAT_060798e8);
    FUN_028c25b8(PTR_DAT_060798f0);
    bRam000000000646f843 = 1;
  }
  uVar2 = _Project_Scripts_Backend_Services_ChatService__get_AnyMessageExists_2caa28c(param_1);
  if ((uVar2 & 1) == 0) {
    return 0;
  }
  lVar3 = *(long *)(param_1 + 0x20);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar1 = *(int *)(lVar3 + 0x18) - 1;
  if (*(uint *)(lVar3 + 0x18) <= uVar1) {
    System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194
              (0,uVar1,*(undefined8 *)PTR_DAT_060798f0);
  }
  lVar3 = *(long *)(lVar3 + 0x10);
  if (lVar3 != 0) {
    if (uVar1 < *(uint *)(lVar3 + 0x18)) {
      return *(undefined8 *)(lVar3 + (long)(int)uVar1 * 8 + 0x20);
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

