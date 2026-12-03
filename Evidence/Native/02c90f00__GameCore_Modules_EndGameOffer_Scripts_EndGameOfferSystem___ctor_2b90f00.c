/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.EndGameOfferSystem$$.ctor
void _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferSystem___ctor (_GameCore_Modules_EndGameOffer_Scripts_EndGameOfferSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.EndGameOfferSystem$$.ctor
   void _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferSystem___ctor
   (_GameCore_Modules_EndGameOffer_Scripts_EndGameOfferSystem_o* __this, const MethodInfo* method);
    */

undefined1  [16]
_GameCore_Modules_EndGameOffer_Scripts_EndGameOfferSystem___ctor_2b90f00(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  
  puVar1 = PTR_DAT_060808a0;
  if ((bRam000000000646ee5b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060808c8);
    FUN_028c25b8(PTR_DAT_060808d0);
    FUN_028c25b8(PTR_DAT_060808d8);
    FUN_028c25b8(PTR_DAT_060808e0);
    FUN_028c25b8(PTR_DAT_060808e8);
    FUN_028c25b8(PTR_DAT_060808f0);
    FUN_028c25b8(PTR_DAT_060808f8);
    FUN_028c25b8(PTR_DAT_06080900);
    FUN_028c25b8(PTR_DAT_06080908);
    FUN_028c25b8(PTR_DAT_06080910);
    FUN_028c25b8(PTR_DAT_060808a0);
    bRam000000000646ee5b = 1;
  }
  lVar6 = *(long *)puVar1;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar1;
  }
  puVar3 = PTR_DAT_060808e8;
  puVar2 = PTR_DAT_060808e0;
  lVar8 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x10);
  if (lVar8 == 0) {
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c();
      lVar6 = *(long *)puVar1;
    }
    uVar9 = **(undefined8 **)(lVar6 + 0xb8);
    lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060808c8);
    System_Func_object____ctor_4a54dec(lVar8,uVar9,*(undefined8 *)PTR_DAT_06080908,0);
    plVar7 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x10);
    *plVar7 = lVar8;
    thunk_FUN_028d9024(plVar7,lVar8);
  }
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Lazy_object____ctor_34b5560(uVar9,lVar8,*(undefined8 *)puVar2);
  if (param_1 != 0) {
    *(undefined8 *)(param_1 + 0x30) = uVar9;
    thunk_FUN_028d9024((undefined8 *)(param_1 + 0x30),uVar9);
    lVar6 = *(long *)puVar1;
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c();
      lVar6 = *(long *)puVar1;
    }
    puVar5 = PTR_DAT_06080900;
    puVar4 = PTR_DAT_060808f8;
    puVar3 = PTR_DAT_060808f0;
    puVar2 = PTR_DAT_060808d8;
    lVar8 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x18);
    if (lVar8 == 0) {
      if (*(int *)(lVar6 + 0xe0) == 0) {
        FUN_028c272c();
        lVar6 = *(long *)puVar1;
      }
      uVar9 = **(undefined8 **)(lVar6 + 0xb8);
      lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060808d0);
      System_Func_object____ctor_4a54dec(lVar8,uVar9,*(undefined8 *)PTR_DAT_06080910,0);
      plVar7 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x18);
      *plVar7 = lVar8;
      thunk_FUN_028d9024(plVar7,lVar8);
    }
    uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
    System_Lazy_object____ctor_34b5560(uVar9,lVar8,*(undefined8 *)puVar2);
    *(undefined8 *)(param_1 + 0x38) = uVar9;
    thunk_FUN_028d9024((undefined8 *)(param_1 + 0x38),uVar9);
    uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
    System_Collections_Generic_List_ValueTuple_Int32Enum__Int32Enum__object_____ctor_3520c98
              (uVar9,*(undefined8 *)puVar4);
    *(undefined8 *)(param_1 + 0x40) = uVar9;
    thunk_FUN_028d9024((undefined8 *)(param_1 + 0x40),uVar9);
    auVar10._8_8_ = 0;
    auVar10._0_8_ = param_1;
    return auVar10;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

