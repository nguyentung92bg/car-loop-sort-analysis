/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.Packed.PackedGiftsUIController$$ManageCollectOperations
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController__ManageCollectOperations (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController_o* __this, UnityEngine_GameObject_o* referenceObject, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.GiftSystem.UI.Packed.PackedGiftsUIController$$ManageCollectOperations
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController__ManageCollectOperations
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController_o* __this,
   UnityEngine_GameObject_o* referenceObject, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController__ManageCollectOperations_2bc96fc
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  puVar1 = PTR_DAT_06081db8;
  if ((bRam000000000646f073 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081db8);
    bRam000000000646f073 = 1;
  }
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  uStack_68 = param_1;
  thunk_FUN_028d9024(&uStack_68,param_1);
  uStack_60 = param_2;
  thunk_FUN_028d9024(&uStack_60,param_2);
  lVar3 = *(long *)puVar1;
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  lVar2 = *(long *)(lVar3 + 0x38);
  if (lVar2 == 0) {
    FUN_028afdac(lVar3);
    lVar2 = *(long *)(lVar3 + 0x38);
  }
  _GameCore_Modules_Economy_Scripts_GiftSystem_UI_Packed_PackedGiftsUIController__ManageCollectOperations_d__77__MoveNext_2bd09e0
            (&uStack_80,*(undefined8 *)(lVar2 + 0x10));
  FUN_029d9c44((ulong)&uStack_80 | 8,0);
  return;
}

