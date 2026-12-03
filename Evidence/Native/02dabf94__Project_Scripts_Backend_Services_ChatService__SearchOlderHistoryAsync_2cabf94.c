/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$SearchOlderHistoryAsync
Cysharp_Threading_Tasks_UniTask_ValueTuple_bool__List_ChatMessage___bool___o _Project_Scripts_Backend_Services_ChatService__SearchOlderHistoryAsync (_Project_Scripts_Backend_Services_ChatService_o* __this, int32_t limit, System_String_o* fromMessageId, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$SearchOlderHistoryAsync
   Cysharp_Threading_Tasks_UniTask_ValueTuple_bool__List_ChatMessage___bool___o
   _Project_Scripts_Backend_Services_ChatService__SearchOlderHistoryAsync
   (_Project_Scripts_Backend_Services_ChatService_o* __this, int32_t limit, System_String_o*
   fromMessageId, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_ChatService__SearchOlderHistoryAsync_2cabf94
               (undefined8 *param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined4 auStack_d8 [2];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  
  puVar2 = PTR_DAT_06087e88;
  if ((bRam000000000646f858 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087e20);
    FUN_028c25b8(PTR_DAT_06087e88);
    FUN_028c25b8(PTR_DAT_06087e28);
    bRam000000000646f858 = 1;
  }
  puVar1 = PTR_DAT_06087e28;
  func_0x05c86c90(auStack_d8,0,0x88);
  uStack_c8 = 0;
  uStack_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_b0 = 0;
  thunk_FUN_028d9024(&uStack_d0,0);
  uStack_a0 = param_2;
  thunk_FUN_028d9024(&uStack_a0,param_2);
  uStack_a8 = param_4;
  uStack_98 = param_3;
  thunk_FUN_028d9024(&uStack_a8,param_4);
  auStack_d8[0] = 0xffffffff;
  if (*(long *)(*(long *)puVar2 + 0x38) == 0) {
    FUN_028afdac();
  }
  _Project_Scripts_Backend_Services_ChatService__SearchOlderHistoryAsync_d__69__MoveNext_2cb2798
            (auStack_d8);
  FUN_02dbbc08(&uStack_100,&uStack_d0,*(undefined8 *)puVar1);
  param_1[4] = uStack_e0;
  param_1[1] = uStack_f8;
  *param_1 = uStack_100;
  param_1[3] = uStack_e8;
  param_1[2] = uStack_f0;
  return;
}

