/* IL2CPP: _Project.Scripts.Backend.Services.CardCollectionService$$ConfirmCollectedEntries
Cysharp_Threading_Tasks_UniTask_o _Project_Scripts_Backend_Services_CardCollectionService__ConfirmCollectedEntries (_Project_Scripts_Backend_Services_CardCollectionService_o* __this, System_Collections_Generic_List_int__o* collectedIds, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.CardCollectionService$$ConfirmCollectedEntries
   Cysharp_Threading_Tasks_UniTask_o
   _Project_Scripts_Backend_Services_CardCollectionService__ConfirmCollectedEntries
   (_Project_Scripts_Backend_Services_CardCollectionService_o* __this,
   System_Collections_Generic_List_int__o* collectedIds, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_CardCollectionService__ConfirmCollectedEntries_2ca6524
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_06087ca8;
  if ((bRam000000000646f830 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087ca8);
    bRam000000000646f830 = 1;
  }
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  uStack_68 = param_2;
  thunk_FUN_028d9024(&uStack_68,param_2);
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _Project_Scripts_Backend_Services_CardCollectionService__ConfirmCollectedEntries_d__62__MoveNext_2ca69c4
            (&uStack_80);
  FUN_029d9c44((ulong)&uStack_80 | 8,0);
  return;
}

