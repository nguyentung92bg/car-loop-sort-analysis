/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$DetermineHasMoreOlderMessages
bool _Project_Scripts_Backend_Services_ChatService__DetermineHasMoreOlderMessages (_Project_Scripts_Backend_Services_ChatService_o* __this, System_String_o* fromMessageId, System_String_o* previousHistoryCursor, bool responseReceived, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$DetermineHasMoreOlderMessages
   bool _Project_Scripts_Backend_Services_ChatService__DetermineHasMoreOlderMessages
   (_Project_Scripts_Backend_Services_ChatService_o* __this, System_String_o* fromMessageId,
   System_String_o* previousHistoryCursor, bool responseReceived, const MethodInfo* method); */

ulong _Project_Scripts_Backend_Services_ChatService__DetermineHasMoreOlderMessages_2cacb18
                (long param_1,undefined8 param_2,undefined8 param_3,ulong param_4)

{
  ulong uVar1;
  
  if (((((param_4 & 1) == 0) ||
       (uVar1 = System_String__IsNullOrEmpty_4d38190(param_2,0), (uVar1 & 1) != 0)) ||
      (uVar1 = System_String__IsNullOrEmpty_4d38190(*(undefined8 *)(param_1 + 0x28),0),
      (uVar1 & 1) != 0)) ||
     (uVar1 = System_String__IsNullOrEmpty_4d38190(param_3,0), (uVar1 & 1) != 0)) {
    uVar1 = 1;
  }
  else {
    uVar1 = System_String__Compare_4d3671c(*(undefined8 *)(param_1 + 0x28),param_3,4,0);
    uVar1 = uVar1 >> 0x1f & 1;
  }
  return uVar1;
}

