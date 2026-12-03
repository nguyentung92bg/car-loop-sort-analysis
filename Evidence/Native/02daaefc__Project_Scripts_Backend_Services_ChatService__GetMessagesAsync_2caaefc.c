/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$GetMessagesAsync
Cysharp_Threading_Tasks_UniTask_ValueTuple_bool__List_ChatMessage___bool___o _Project_Scripts_Backend_Services_ChatService__GetMessagesAsync (_Project_Scripts_Backend_Services_ChatService_o* __this, int32_t limit, System_String_o* fromMessageId, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$GetMessagesAsync
   Cysharp_Threading_Tasks_UniTask_ValueTuple_bool__List_ChatMessage___bool___o
   _Project_Scripts_Backend_Services_ChatService__GetMessagesAsync
   (_Project_Scripts_Backend_Services_ChatService_o* __this, int32_t limit, System_String_o*
   fromMessageId, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_ChatService__GetMessagesAsync_2caaefc
               (undefined8 *param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined4 auStack_f8 [2];
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined4 uStack_b8;
  
  puVar1 = PTR_DAT_06087e18;
  if ((bRam000000000646f857 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087e20);
    FUN_028c25b8(PTR_DAT_06087e18);
    FUN_028c25b8(PTR_DAT_06087e28);
    bRam000000000646f857 = 1;
  }
  puVar2 = PTR_DAT_06087e28;
  func_0x05c86c90(auStack_f8,0,0xa8);
  uStack_e8 = 0;
  uStack_f0 = 0;
  uStack_d8 = 0;
  uStack_e0 = 0;
  uStack_d0 = 0;
  thunk_FUN_028d9024(&uStack_f0,0);
  uStack_c8 = param_2;
  thunk_FUN_028d9024(&uStack_c8,param_2);
  uStack_c0 = param_4;
  uStack_b8 = param_3;
  thunk_FUN_028d9024(&uStack_c0,param_4);
  auStack_f8[0] = 0xffffffff;
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _Project_Scripts_Backend_Services_ChatService__GetMessagesAsync_d__68__MoveNext_2cae6c8
            (auStack_f8);
  FUN_02dbbc08(&uStack_120,&uStack_f0,*(undefined8 *)puVar2);
  param_1[4] = uStack_100;
  param_1[1] = uStack_118;
  *param_1 = uStack_120;
  param_1[3] = uStack_108;
  param_1[2] = uStack_110;
  return;
}

