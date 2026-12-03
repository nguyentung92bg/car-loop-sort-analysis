/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$RequestHistoryPageAsync
Cysharp_Threading_Tasks_UniTask_ValueTuple_bool__List_ChatMessage___bool__int___o _Project_Scripts_Backend_Services_ChatService__RequestHistoryPageAsync (_Project_Scripts_Backend_Services_ChatService_o* __this, int32_t limit, System_String_o* fromMessageId, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$RequestHistoryPageAsync
   Cysharp_Threading_Tasks_UniTask_ValueTuple_bool__List_ChatMessage___bool__int___o
   _Project_Scripts_Backend_Services_ChatService__RequestHistoryPageAsync
   (_Project_Scripts_Backend_Services_ChatService_o* __this, int32_t limit, System_String_o*
   fromMessageId, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_ChatService__RequestHistoryPageAsync_2cac268
               (undefined8 *param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  puVar1 = PTR_DAT_06087ea0;
  if ((bRam000000000646f85b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087ea8);
    FUN_028c25b8(PTR_DAT_06087ea0);
    FUN_028c25b8(PTR_DAT_06087eb0);
    bRam000000000646f85b = 1;
  }
  puVar2 = PTR_DAT_06087eb0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_e0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_d0 = 0;
  uStack_d8 = 0;
  uStack_c0 = 0;
  uStack_c8 = 0;
  uStack_b8 = 0;
  thunk_FUN_028d9024((ulong)&uStack_e0 | 8,0);
  uStack_b0 = param_2;
  thunk_FUN_028d9024(&uStack_b0,param_2);
  uStack_a8 = CONCAT44(uStack_a8._4_4_,param_3);
  uStack_a0 = param_4;
  thunk_FUN_028d9024(&uStack_a0,param_4);
  uStack_e0 = CONCAT44(uStack_e0._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _Project_Scripts_Backend_Services_ChatService__RequestHistoryPageAsync_d__72__MoveNext_2cb0894
            (&uStack_e0);
  FUN_02dbbdb4(&uStack_108,(ulong)&uStack_e0 | 8,*(undefined8 *)puVar2);
  param_1[4] = uStack_e8;
  param_1[1] = uStack_100;
  *param_1 = uStack_108;
  param_1[3] = uStack_f0;
  param_1[2] = uStack_f8;
  return;
}

