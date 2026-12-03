/* IL2CPP: _Project.Scripts.Backend.Services.CardCollectionService$$FetchAndGrantReceivedCards
Cysharp_Threading_Tasks_UniTask_int__o _Project_Scripts_Backend_Services_CardCollectionService__FetchAndGrantReceivedCards (_Project_Scripts_Backend_Services_CardCollectionService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.CardCollectionService$$FetchAndGrantReceivedCards
   Cysharp_Threading_Tasks_UniTask_int__o
   _Project_Scripts_Backend_Services_CardCollectionService__FetchAndGrantReceivedCards
   (_Project_Scripts_Backend_Services_CardCollectionService_o* __this, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_CardCollectionService__FetchAndGrantReceivedCards_2ca644c
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar2 = PTR_DAT_06087ca0;
  if ((bRam000000000646f82f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073198);
    FUN_028c25b8(PTR_DAT_06087ca0);
    FUN_028c25b8(PTR_DAT_060731a0);
    bRam000000000646f82f = 1;
  }
  puVar1 = PTR_DAT_060731a0;
  uStack_90 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_88 = 0;
  thunk_FUN_028d9024((ulong)&uStack_90 | 8,0);
  uStack_68 = param_1;
  thunk_FUN_028d9024(&uStack_68,param_1);
  uStack_90 = CONCAT44(uStack_90._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar2 + 0x38) == 0) {
    FUN_028afdac();
  }
  _Project_Scripts_Backend_Services_CardCollectionService__FetchAndGrantReceivedCards_d__61__MoveNext_2ca700c
            (&uStack_90);
  FUN_02a2cda0((ulong)&uStack_90 | 8,*(undefined8 *)puVar1);
  return;
}

