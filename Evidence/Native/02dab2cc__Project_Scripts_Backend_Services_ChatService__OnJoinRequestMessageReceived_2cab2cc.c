/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$OnJoinRequestMessageReceived
void _Project_Scripts_Backend_Services_ChatService__OnJoinRequestMessageReceived (_Project_Scripts_Backend_Services_ChatService_o* __this, ElephantSocial_Chat_Model_JoinRequestMessage_o* message, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$OnJoinRequestMessageReceived
   void _Project_Scripts_Backend_Services_ChatService__OnJoinRequestMessageReceived
   (_Project_Scripts_Backend_Services_ChatService_o* __this,
   ElephantSocial_Chat_Model_JoinRequestMessage_o* message, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_ChatService__OnJoinRequestMessageReceived_2cab2cc
               (long param_1,undefined8 param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  
  if ((bRam000000000646f851 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06084bc0);
    bRam000000000646f851 = 1;
  }
  lVar2 = *(long *)(param_1 + 0x20);
  if (lVar2 != 0) {
    lVar3 = *(long *)(lVar2 + 0x10);
    lVar5 = *(long *)PTR_DAT_06084bc0;
    *(int *)(lVar2 + 0x1c) = *(int *)(lVar2 + 0x1c) + 1;
    if (lVar3 != 0) {
      uVar1 = *(uint *)(lVar2 + 0x18);
      if (uVar1 < *(uint *)(lVar3 + 0x18)) {
        *(uint *)(lVar2 + 0x18) = uVar1 + 1;
        puVar4 = (undefined8 *)(lVar3 + (long)(int)uVar1 * 8 + 0x20);
        *puVar4 = param_2;
        thunk_FUN_028d9024(puVar4,param_2);
      }
      else {
        System_Collections_Generic_List_object___AddWithResize_35b37f0
                  (lVar2,param_2,*(undefined8 *)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x70));
      }
      lVar2 = *(long *)(param_1 + 0x38);
      if (lVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02dab388. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(lVar2 + 0x18))
                  (*(undefined8 *)(lVar2 + 0x40),param_2,*(undefined8 *)(lVar2 + 0x28));
        return;
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

