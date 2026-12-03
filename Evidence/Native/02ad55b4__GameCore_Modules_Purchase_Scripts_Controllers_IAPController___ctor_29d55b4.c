/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$.ctor
void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController___ctor (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$.ctor
   void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController___ctor
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, const MethodInfo*
   method); */

undefined1  [16]
_GameCore_Modules_Purchase_Scripts_Controllers_IAPController___ctor_29d55b4(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  undefined1 auVar12 [16];
  
  puVar8 = PTR_DAT_06078428;
  puVar7 = PTR_DAT_06078420;
  puVar6 = PTR_DAT_06078418;
  puVar5 = PTR_DAT_06078410;
  puVar4 = PTR_DAT_06078408;
  puVar3 = PTR_DAT_06075370;
  puVar2 = PTR_DAT_06075368;
  puVar1 = PTR_DAT_06073ca0;
  if ((bRam000000000646dfa3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073ca0);
    FUN_028c25b8(PTR_DAT_06078428);
    FUN_028c25b8(PTR_DAT_06078430);
    FUN_028c25b8(PTR_DAT_06075370);
    FUN_028c25b8(PTR_DAT_06078418);
    FUN_028c25b8(PTR_DAT_06078438);
    FUN_028c25b8(PTR_DAT_06075368);
    FUN_028c25b8(PTR_DAT_06078420);
    FUN_028c25b8(PTR_DAT_06078410);
    FUN_028c25b8(PTR_DAT_06078408);
    FUN_028c25b8(PTR_DAT_06078440);
    bRam000000000646dfa3 = 1;
  }
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  _GameCore_Modules_Purchase_Scripts_RemoteParameters___ctor_29bcb14();
  *(undefined8 *)(param_1 + 0x40) = uVar9;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x40),uVar9);
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar9,*(undefined8 *)puVar6);
  *(undefined8 *)(param_1 + 0x58) = uVar9;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x58),uVar9);
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar9,*(undefined8 *)puVar6);
  *(undefined8 *)(param_1 + 0x60) = uVar9;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x60),uVar9);
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar7);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar9,*(undefined8 *)puVar8);
  *(undefined8 *)(param_1 + 0x78) = uVar9;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x78),uVar9);
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Collections_Generic_List_Parameter____ctor_35b5a94(uVar9,*(undefined8 *)puVar3);
  *(undefined8 *)(param_1 + 0xb0) = uVar9;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0xb0),uVar9);
  lVar11 = *(long *)puVar1;
  lVar10 = *(long *)(lVar11 + 0x38);
  if (lVar10 == 0) {
    FUN_028afdac(lVar11);
    lVar10 = *(long *)(lVar11 + 0x38);
  }
  lVar10 = *(long *)(lVar10 + 0x10);
  if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = FUN_028afd50();
  }
  if (*(int *)(lVar10 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar3 = PTR_DAT_06078440;
  puVar2 = PTR_DAT_06078438;
  puVar1 = PTR_DAT_06078430;
  lVar10 = *(long *)(*(long *)(lVar11 + 0x38) + 0x10);
  if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = FUN_028afd50();
  }
  *(undefined8 *)(param_1 + 0xb8) = **(undefined8 **)(lVar10 + 0xb8);
  thunk_FUN_028d9024();
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar9,*(undefined8 *)puVar1);
  *(undefined8 *)(param_1 + 200) = uVar9;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 200),uVar9);
  puVar1 = PTR_DAT_0606d8f8;
  uVar9 = *(undefined8 *)puVar3;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar12._8_8_ = 0;
  auVar12._0_8_ = param_1;
  return auVar12;
}

