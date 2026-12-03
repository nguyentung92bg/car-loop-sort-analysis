/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.CardPackObject$$ShowGifts
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackObject__ShowGifts (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackObject_o* __this, UnityEngine_Vector3_o startPosition, System_Collections_Generic_List_IInventoryItemUIObject__o* rewards, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.CardPackObject$$ShowGifts
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackObject__ShowGifts
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackObject_o* __this, UnityEngine_Vector3_o
   startPosition, System_Collections_Generic_List_IInventoryItemUIObject__o* rewards, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackObject__ShowGifts_2bbf7b8
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4)

{
  undefined *puVar1;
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
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_06081af0;
  if ((bRam000000000646f01b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081af0);
    bRam000000000646f01b = 1;
  }
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  thunk_FUN_028d9024((ulong)&uStack_b0 | 8,0);
  uStack_88 = param_4;
  thunk_FUN_028d9024(&uStack_88,param_4);
  uStack_98 = CONCAT44(param_2,param_1);
                    /* try { // try from 02cbf84c to 02dbf8d7 has its CatchHandler @ 02cbf84c
                       catch() { ... } // from try @ 02cbf84c with catch @ 02cbf84c
                       catch() { ... } // from try @ 02cbf8f8 with catch @ 02cbf84c
                       catch() { ... } // from try @ 02cbf91c with catch @ 02cbf84c
                       catch() { ... } // from try @ 02cbf944 with catch @ 02cbf84c
                       catch() { ... } // from try @ 02cbf984 with catch @ 02cbf84c */
  uStack_90 = CONCAT44(uStack_90._4_4_,param_3);
  uStack_b0 = CONCAT44(uStack_b0._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackObject__ShowGifts_d__21__MoveNext_2bc2ae8
            (&uStack_b0);
  FUN_029d9c44((ulong)&uStack_b0 | 8,0);
  return;
}

