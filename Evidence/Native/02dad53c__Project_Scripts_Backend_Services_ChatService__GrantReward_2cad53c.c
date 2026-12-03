/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$GrantReward
Cysharp_Threading_Tasks_UniTask_bool__o _Project_Scripts_Backend_Services_ChatService__GrantReward (_Project_Scripts_Backend_Services_ChatService_o* __this, System_String_o* rewardId, int32_t maxReceiver, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$GrantReward
   Cysharp_Threading_Tasks_UniTask_bool__o
   _Project_Scripts_Backend_Services_ChatService__GrantReward
   (_Project_Scripts_Backend_Services_ChatService_o* __this, System_String_o* rewardId, int32_t
   maxReceiver, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_ChatService__GrantReward_2cad53c
               (undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  
  puVar2 = PTR_DAT_06087f70;
  if ((bRam000000000646f867 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075440);
    FUN_028c25b8(PTR_DAT_06087f70);
    FUN_028c25b8(PTR_DAT_06075448);
    bRam000000000646f867 = 1;
  }
  puVar1 = PTR_DAT_06075448;
  uStack_60 = 0;
  uStack_a0 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_98 = 0;
  thunk_FUN_028d9024((ulong)&uStack_a0 | 8,0);
  uStack_80 = param_1;
  thunk_FUN_028d9024(&uStack_80,param_1);
  uStack_70 = param_2;
  thunk_FUN_028d9024(&uStack_70,param_2);
  uStack_78 = CONCAT44(uStack_78._4_4_,param_3);
  uStack_a0 = CONCAT44(uStack_a0._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar2 + 0x38) == 0) {
    FUN_028afdac();
  }
  _Project_Scripts_Backend_Services_ChatService__GrantReward_d__87__MoveNext_2caf4d8(&uStack_a0);
  FUN_02a690d0((ulong)&uStack_a0 | 8,*(undefined8 *)puVar1);
  return;
}

