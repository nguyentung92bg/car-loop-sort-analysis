/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.CardPackGiftsUIController$$.ctor
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController___ctor (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.CardPackGiftsUIController$$.ctor
   void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController___ctor
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController_o* __this, const
   MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController___ctor_2bba500
          (ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  undefined1 auVar8 [16];
  
  puVar3 = PTR_DAT_06081a20;
  puVar2 = PTR_DAT_06076c40;
  puVar1 = PTR_DAT_06076c38;
  if ((bRam000000000646f005 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074e90);
    FUN_028c25b8(PTR_DAT_06074ec0);
    FUN_028c25b8(PTR_DAT_06074ee0);
    FUN_028c25b8(PTR_DAT_06076c40);
    FUN_028c25b8(PTR_DAT_06076c38);
    FUN_028c25b8(PTR_DAT_06081a28);
    FUN_028c25b8(PTR_DAT_06081a20);
    bRam000000000646f005 = 1;
  }
  uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar4,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0xa8) = uVar4;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0xa8),uVar4);
  lVar5 = *(long *)puVar3;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar3;
  }
  puVar2 = PTR_DAT_06074ee0;
  puVar1 = PTR_DAT_06074ec0;
  lVar7 = *(long *)(*(long *)(lVar5 + 0xb8) + 8);
  if (lVar7 == 0) {
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c();
      lVar5 = *(long *)puVar3;
    }
    uVar4 = **(undefined8 **)(lVar5 + 0xb8);
    lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06074e90);
    System_Func_object____ctor_4a54dec(lVar7,uVar4,*(undefined8 *)PTR_DAT_06081a28,0);
    plVar6 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 8);
    *plVar6 = lVar7;
    thunk_FUN_028d9024(plVar6,lVar7);
  }
  uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Lazy_object____ctor_34b5560(uVar4,lVar7,*(undefined8 *)puVar1);
  *(undefined8 *)(param_1 + 0xb0) = uVar4;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0xb0),uVar4);
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar8._8_8_ = 0;
  auVar8._0_8_ = param_1;
  return auVar8;
}

