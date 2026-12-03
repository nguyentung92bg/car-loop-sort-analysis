/* IL2CPP: _Project.Scripts.Backend.Services.CardCollectionService$$SendCard
Cysharp_Threading_Tasks_UniTask_ResourceResult__o _Project_Scripts_Backend_Services_CardCollectionService__SendCard (_Project_Scripts_Backend_Services_CardCollectionService_o* __this, ElephantSocial_Chat_Model_ResourceRequestMessage_o* request, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.CardCollectionService$$SendCard
   Cysharp_Threading_Tasks_UniTask_ResourceResult__o
   _Project_Scripts_Backend_Services_CardCollectionService__SendCard
   (_Project_Scripts_Backend_Services_CardCollectionService_o* __this,
   ElephantSocial_Chat_Model_ResourceRequestMessage_o* request, const MethodInfo* method); */

void _Project_Scripts_Backend_Services_CardCollectionService__SendCard_2ca6358
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar2 = PTR_DAT_06087c98;
  if ((bRam000000000646f82c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087c78);
    FUN_028c25b8(PTR_DAT_06087c98);
    FUN_028c25b8(PTR_DAT_06087c80);
    bRam000000000646f82c = 1;
  }
  puVar1 = PTR_DAT_06087c80;
  uStack_80 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_78 = 0;
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  uStack_60 = param_1;
  thunk_FUN_028d9024(&uStack_60,param_1);
  uStack_58 = param_2;
  thunk_FUN_028d9024(&uStack_58,param_2);
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar2 + 0x38) == 0) {
    FUN_028afdac();
  }
  _Project_Scripts_Backend_Services_CardCollectionService__SendCard_d__58__MoveNext_2ca9a9c
            (&uStack_80);
  FUN_02c76188((ulong)&uStack_80 | 8,*(undefined8 *)puVar1);
  return;
}

