/* IL2CPP: _Project.Scripts.Backend.Services.CardCollectionService$$FetchReceivedCardsWithRetryAsync
Cysharp_Threading_Tasks_UniTaskVoid_o _Project_Scripts_Backend_Services_CardCollectionService__FetchReceivedCardsWithRetryAsync (_Project_Scripts_Backend_Services_CardCollectionService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.CardCollectionService$$FetchReceivedCardsWithRetryAsync
   Cysharp_Threading_Tasks_UniTaskVoid_o
   _Project_Scripts_Backend_Services_CardCollectionService__FetchReceivedCardsWithRetryAsync
   (_Project_Scripts_Backend_Services_CardCollectionService_o* __this, const MethodInfo* method); */

undefined8
_Project_Scripts_Backend_Services_CardCollectionService__FetchReceivedCardsWithRetryAsync_2ca570c
          (undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_06087c58;
  if ((bRam000000000646f82d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087c58);
    bRam000000000646f82d = 1;
  }
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
  uStack_60 = param_1;
  thunk_FUN_028d9024(&uStack_60,param_1);
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_CardCollectionService__FetchReceivedCardsWithRetryAsync_d__59__30e590c
            ((ulong)&uStack_70 | 8,&uStack_70,*(undefined8 *)puVar1);
  return 0;
}

