/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$get_LastUpdatedMessage
ElephantSocial_Chat_Model_ChatMessage_o* _Project_Scripts_Backend_Services_ChatService__get_LastUpdatedMessage (_Project_Scripts_Backend_Services_ChatService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$get_LastUpdatedMessage
   ElephantSocial_Chat_Model_ChatMessage_o*
   _Project_Scripts_Backend_Services_ChatService__get_LastUpdatedMessage
   (_Project_Scripts_Backend_Services_ChatService_o* __this, const MethodInfo* method); */

long _Project_Scripts_Backend_Services_ChatService__get_LastUpdatedMessage_2caa3cc(long param_1)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long lStack_38;
  
  if ((bRam000000000646f844 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087db0);
                    /* try { // try from 02daa3fc to 02eaa3ff has its CatchHandler @ 02daa510 */
    FUN_028c25b8(PTR_DAT_06087db8);
    FUN_028c25b8(PTR_DAT_06087dc0);
    FUN_028c25b8(PTR_DAT_06087dc8);
                    /* try { // try from 02daa41c to 02eaa423 has its CatchHandler @ 02daa508 */
    bRam000000000646f844 = 1;
  }
  uStack_48 = 0;
  uStack_40 = 0;
  lStack_38 = 0;
  uVar3 = _Project_Scripts_Backend_Services_ChatService__get_AnyMessageExists_2caa28c(param_1);
  lVar4 = 0;
  if ((uVar3 & 1) != 0) {
    if (*(long *)(param_1 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02daa4d8 to 02eaa4df has its CatchHandler @ 02daa510 */
      FUN_028c284c();
    }
                    /* try { // try from 02daa454 to 02eaa45b has its CatchHandler @ 02daa504 */
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_48,*(long *)(param_1 + 0x20),*(undefined8 *)PTR_DAT_06087dc8);
    puVar1 = PTR_DAT_06087db8;
    lVar2 = 0;
    while (lVar4 = lVar2,
          uVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                            (&uStack_48,*(undefined8 *)puVar1), (uVar3 & 1) != 0) {
                    /* try { // try from 02daa47c to 02eaa47f has its CatchHandler @ 02daa514 */
      lVar2 = lStack_38;
      if (lVar4 != 0) {
        if (lStack_38 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar2 = lVar4;
        if (*(long *)(lVar4 + 0x38) < *(long *)(lStack_38 + 0x38)) {
          lVar2 = lStack_38;
        }
      }
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_48,*(undefined8 *)PTR_DAT_06087db0);
    if (lVar4 == 0) {
      lVar4 = _Project_Scripts_Backend_Services_ChatService__get_LatestMessage_2caa34c(param_1);
    }
  }
                    /* try { // try from 02daa4c0 to 02eaa4c7 has its CatchHandler @ 02daa500 */
  return lVar4;
}

