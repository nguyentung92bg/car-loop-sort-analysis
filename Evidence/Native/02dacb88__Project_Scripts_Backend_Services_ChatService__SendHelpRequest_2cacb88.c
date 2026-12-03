/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$SendHelpRequest
Cysharp_Threading_Tasks_UniTask_bool__o _Project_Scripts_Backend_Services_ChatService__SendHelpRequest (_Project_Scripts_Backend_Services_ChatService_o* __this, int32_t requestAmount, System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$SendHelpRequest
   Cysharp_Threading_Tasks_UniTask_bool__o
   _Project_Scripts_Backend_Services_ChatService__SendHelpRequest
   (_Project_Scripts_Backend_Services_ChatService_o* __this, int32_t requestAmount,
   System_Threading_CancellationToken_o cancellationToken, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_ChatService__SendHelpRequest_2cacb88
               (undefined8 param_1,undefined4 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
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
  undefined8 uStack_60;
  
  puVar2 = PTR_DAT_06087ee0;
  if ((bRam000000000646f860 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075440);
    FUN_028c25b8(PTR_DAT_06087ee0);
    FUN_028c25b8(PTR_DAT_06075448);
    bRam000000000646f860 = 1;
  }
  puVar1 = PTR_DAT_06075448;
  uStack_60 = 0;
  uStack_b0 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_a0 = 0;
  uStack_98 = 0;
  uStack_a8 = 0;
  thunk_FUN_028d9024((ulong)&uStack_b0 | 8,0);
  uStack_90 = param_1;
  thunk_FUN_028d9024(&uStack_90,param_1);
  uStack_88 = CONCAT44(uStack_88._4_4_,param_2);
  uStack_80 = param_3;
  thunk_FUN_028d9024(&uStack_80,0);
  uStack_b0 = CONCAT44(uStack_b0._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar2 + 0x38) == 0) {
    FUN_028afdac();
  }
  _Project_Scripts_Backend_Services_ChatService__SendHelpRequest_d__80__MoveNext_2cb2fac(&uStack_b0)
  ;
  FUN_02a690d0((ulong)&uStack_b0 | 8,*(undefined8 *)puVar1);
  return;
}

