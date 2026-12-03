/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$get_OldestHistoryCursorId
System_String_o* _Project_Scripts_Backend_Services_ChatService__get_OldestHistoryCursorId (_Project_Scripts_Backend_Services_ChatService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$get_OldestHistoryCursorId
   System_String_o* _Project_Scripts_Backend_Services_ChatService__get_OldestHistoryCursorId
   (_Project_Scripts_Backend_Services_ChatService_o* __this, const MethodInfo* method); */

undefined8
_Project_Scripts_Backend_Services_ChatService__get_OldestHistoryCursorId_2caa554(long param_1)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  
                    /* catch() { ... } // from try @ 02daa528 with catch @ 02daa558 */
  puVar3 = (undefined8 *)(param_1 + 0x28);
  uVar1 = System_String__IsNullOrEmpty_4d38190(*puVar3,0);
  if ((uVar1 & 1) != 0) {
                    /* try { // try from 02daa578 to 02eaa583 has its CatchHandler @ 02daa584 */
    lVar2 = _Project_Scripts_Backend_Services_ChatService__get_OldestMessage_2caa2dc(param_1);
    if (lVar2 == 0) {
      return 0;
    }
    puVar3 = (undefined8 *)(lVar2 + 0x10);
  }
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02daa578 with catch @ 02daa584
                        */
  return *puVar3;
}

