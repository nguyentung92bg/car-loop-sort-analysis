/* IL2CPP: _Project.Scripts.Backend.Services.CardCollectionService$$FetchReceivedCardsAsync
Cysharp_Threading_Tasks_UniTask_int__o _Project_Scripts_Backend_Services_CardCollectionService__FetchReceivedCardsAsync (_Project_Scripts_Backend_Services_CardCollectionService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.CardCollectionService$$FetchReceivedCardsAsync
   Cysharp_Threading_Tasks_UniTask_int__o
   _Project_Scripts_Backend_Services_CardCollectionService__FetchReceivedCardsAsync
   (_Project_Scripts_Backend_Services_CardCollectionService_o* __this, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_CardCollectionService__FetchReceivedCardsAsync_2ca54cc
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
  undefined8 uStack_38;
  
  puVar2 = PTR_DAT_06087c50;
  if ((bRam000000000646f82e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073198);
    FUN_028c25b8(PTR_DAT_06087c50);
    FUN_028c25b8(PTR_DAT_060731a0);
    bRam000000000646f82e = 1;
  }
  puVar1 = PTR_DAT_060731a0;
  uStack_70 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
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
                    /* try { // try from 02da557c to 02ea59d3 has its CatchHandler @ 02da557c
                       catch() { ... } // from try @ 02da557c with catch @ 02da557c
                       catch() { ... } // from try @ 02da5cec with catch @ 02da557c
                       catch() { ... } // from try @ 02da5d38 with catch @ 02da557c
                       catch() { ... } // from try @ 02da5db0 with catch @ 02da557c
                       catch() { ... } // from try @ 02da5df0 with catch @ 02da557c */
  _Project_Scripts_Backend_Services_CardCollectionService__FetchReceivedCardsAsync_d__60__MoveNext_2ca8570
            (&uStack_70);
  FUN_02a2cda0((ulong)&uStack_70 | 8,*(undefined8 *)puVar1);
  return;
}

