/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$CompareMessages
int32_t _Project_Scripts_Backend_Services_ChatService__CompareMessages (ElephantSocial_Chat_Model_ChatMessage_o* a, ElephantSocial_Chat_Model_ChatMessage_o* b, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x04e36970) */
/* WARNING: Removing unreachable block (ram,0x04e367f4) */
/* WARNING: Removing unreachable block (ram,0x04e36814) */
/* WARNING: Removing unreachable block (ram,0x04e367d4) */
/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$CompareMessages
   int32_t _Project_Scripts_Backend_Services_ChatService__CompareMessages
   (ElephantSocial_Chat_Model_ChatMessage_o* a, ElephantSocial_Chat_Model_ChatMessage_o* b, const
   MethodInfo* method); */

undefined8
_Project_Scripts_Backend_Services_ChatService__CompareMessages_2caba80(long param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    lVar1 = *(long *)(param_1 + 0x10);
    lVar3 = *(long *)(param_2 + 0x10);
    if ((bRam0000000006478313 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060a2378,lVar3,4,0);
      FUN_028c25b8(PTR_DAT_0606e2e8);
      bRam0000000006478313 = 1;
    }
    if (lVar1 == lVar3) {
      uVar2 = 0;
    }
    else if (lVar1 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      if (lVar3 != 0) {
                    /* WARNING: Could not recover jumptable at 0x04e36790. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar2 = (*(code *)(&UNK_04e36794 + (ulong)UNK_0135f91d * 4))();
        return uVar2;
      }
      uVar2 = 1;
    }
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

