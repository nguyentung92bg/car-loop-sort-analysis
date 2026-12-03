/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$WaitForInitializationAsync
Cysharp_Threading_Tasks_UniTask_bool__o _Project_Scripts_Backend_Services_ChatService__WaitForInitializationAsync (_Project_Scripts_Backend_Services_ChatService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$WaitForInitializationAsync
   Cysharp_Threading_Tasks_UniTask_bool__o
   _Project_Scripts_Backend_Services_ChatService__WaitForInitializationAsync
   (_Project_Scripts_Backend_Services_ChatService_o* __this, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_ChatService__WaitForInitializationAsync_2cac0b4
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar2 = PTR_DAT_06087e90;
  if ((bRam000000000646f859 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075440);
    FUN_028c25b8(PTR_DAT_06087e90);
    FUN_028c25b8(PTR_DAT_06075448);
    bRam000000000646f859 = 1;
  }
  puVar1 = PTR_DAT_06075448;
  uStack_40 = 0;
  uStack_70 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_68 = 0;
  thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
  uStack_50 = param_1;
  thunk_FUN_028d9024(&uStack_50,param_1);
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar2 + 0x38) == 0) {
    FUN_028afdac();
  }
  _Project_Scripts_Backend_Services_ChatService__WaitForInitializationAsync_d__70__MoveNext_2cb4a60
            (&uStack_70);
  FUN_02a690d0((ulong)&uStack_70 | 8,*(undefined8 *)puVar1);
  return;
}

