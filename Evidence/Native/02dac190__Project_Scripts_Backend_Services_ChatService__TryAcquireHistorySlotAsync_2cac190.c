/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$TryAcquireHistorySlotAsync
Cysharp_Threading_Tasks_UniTask_bool__o _Project_Scripts_Backend_Services_ChatService__TryAcquireHistorySlotAsync (_Project_Scripts_Backend_Services_ChatService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$TryAcquireHistorySlotAsync
   Cysharp_Threading_Tasks_UniTask_bool__o
   _Project_Scripts_Backend_Services_ChatService__TryAcquireHistorySlotAsync
   (_Project_Scripts_Backend_Services_ChatService_o* __this, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_ChatService__TryAcquireHistorySlotAsync_2cac190
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar2 = PTR_DAT_06087e98;
  if ((bRam000000000646f85a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075440);
    FUN_028c25b8(PTR_DAT_06087e98);
    FUN_028c25b8(PTR_DAT_06075448);
    bRam000000000646f85a = 1;
  }
  puVar1 = PTR_DAT_06075448;
  uStack_60 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_58 = 0;
  thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
  uStack_40 = param_1;
  thunk_FUN_028d9024(&uStack_40,param_1);
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar2 + 0x38) == 0) {
    FUN_028afdac();
  }
  _Project_Scripts_Backend_Services_ChatService__TryAcquireHistorySlotAsync_d__71__MoveNext_2cb4688
            (&uStack_60);
  FUN_02a690d0((ulong)&uStack_60 | 8,*(undefined8 *)puVar1);
  return;
}

