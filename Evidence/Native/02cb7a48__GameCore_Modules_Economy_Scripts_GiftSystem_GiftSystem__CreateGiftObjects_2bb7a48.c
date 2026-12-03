/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.GiftSystem$$CreateGiftObjects
System_Collections_Generic_List_IPoolable__o* _GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem__CreateGiftObjects (System_Collections_Generic_List_InventoryItem__o* targetGifts, UnityEngine_Transform_o* parent, _GameCore_Modules_Economy_Scripts_GiftSystem_CustomRectSize_array* customRectSizes, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.GiftSystem$$CreateGiftObjects
   System_Collections_Generic_List_IPoolable__o*
   _GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem__CreateGiftObjects
   (System_Collections_Generic_List_InventoryItem__o* targetGifts, UnityEngine_Transform_o* parent,
   _GameCore_Modules_Economy_Scripts_GiftSystem_CustomRectSize_array* customRectSizes, const
   MethodInfo* method); */

undefined8
_GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem__CreateGiftObjects_2bb7a48
          (undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  puVar5 = PTR_DAT_0607ab68;
  puVar4 = PTR_DAT_06077ff0;
  puVar1 = PTR_DAT_06072810;
  if ((bRam000000000646efe8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077ff0);
    FUN_028c25b8(PTR_DAT_06076c40);
    FUN_028c25b8(PTR_DAT_0607ab68);
    FUN_028c25b8(PTR_DAT_06072810);
    FUN_028c25b8(PTR_DAT_06076c38);
    bRam000000000646efe8 = 1;
  }
  puVar3 = PTR_DAT_06076c40;
  puVar2 = PTR_DAT_06076c38;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = param_3;
  thunk_FUN_028d9024(&uStack_60,param_3);
  uStack_58 = param_1;
  thunk_FUN_028d9024(&uStack_58,param_1);
  uVar7 = uStack_58;
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_List_object____ctor_35b30e4(uVar6,uVar7,*(undefined8 *)puVar5);
  uStack_70 = uVar6;
  thunk_FUN_028d9024(&uStack_70,uVar6);
  uVar7 = uStack_70;
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_Extensions__SortByPriority_2ba2f10(uVar7,0)
  ;
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar7,*(undefined8 *)puVar3);
  uStack_68 = uVar7;
  thunk_FUN_028d9024((ulong)&uStack_70 | 8,uVar7);
  _GameCore_Modules_Economy_Scripts_GiftSystem_GiftSystem___CreateGiftObjects_g__GetCurrencyObjects_26_0_2bb7bb0
            (param_2,&uStack_70);
  return uStack_68;
}

