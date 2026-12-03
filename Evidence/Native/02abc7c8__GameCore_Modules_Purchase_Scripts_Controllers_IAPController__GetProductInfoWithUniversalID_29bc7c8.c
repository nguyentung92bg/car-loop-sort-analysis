/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$GetProductInfoWithUniversalID
_GameCore_Modules_Purchase_Scripts_Products_ProductInfo_o* _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetProductInfoWithUniversalID (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, System_String_o* universalID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$GetProductInfoWithUniversalID
   _GameCore_Modules_Purchase_Scripts_Products_ProductInfo_o*
   _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetProductInfoWithUniversalID
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, System_String_o*
   universalID, const MethodInfo* method); */

undefined8
_GameCore_Modules_Purchase_Scripts_Controllers_IAPController__GetProductInfoWithUniversalID_29bc7c8
          (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  
  puVar1 = PTR_DAT_06077860;
  if ((bRam000000000646df64 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077868);
    FUN_028c25b8(PTR_DAT_06077748);
    FUN_028c25b8(PTR_DAT_06077870);
    FUN_028c25b8(PTR_DAT_06077860);
    bRam000000000646df64 = 1;
  }
  lVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  _GameCore_Modules_Purchase_Scripts_Controllers_IAPController___c__DisplayClass63_0___ctor_29d8044
            (lVar2,0);
  if (lVar2 != 0) {
    *(undefined8 *)(lVar2 + 0x10) = param_2;
    thunk_FUN_028d9024((undefined8 *)(lVar2 + 0x10),param_2);
    puVar1 = PTR_DAT_06077870;
    if (*(long *)(param_1 + 0x28) != 0) {
      lVar5 = *(long *)(*(long *)(param_1 + 0x28) + 0x20);
      lVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06077748);
      System_Predicate_object____ctor_3873ed0(lVar3,lVar2,*(undefined8 *)puVar1,0);
      if (lVar5 != 0) {
        if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentNullException_4ec48fc
                    (8,0,*(undefined8 *)PTR_DAT_06077868);
        }
        if (0 < *(int *)(lVar5 + 0x18)) {
          uVar6 = 0;
          do {
            lVar2 = *(long *)(lVar5 + 0x10);
            if (lVar2 == 0) goto LAB_036b3ef8;
            if (*(uint *)(lVar2 + 0x18) <= uVar6) {
LAB_036b3efc:
                    /* WARNING: Subroutine does not return */
              FUN_028c2854();
            }
            if (lVar3 == 0) {
LAB_036b3ef8:
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            uVar4 = (**(code **)(lVar3 + 0x18))
                              (*(undefined8 *)(lVar3 + 0x40),
                               *(undefined8 *)(lVar2 + uVar6 * 8 + 0x20),
                               *(undefined8 *)(lVar3 + 0x28));
            if ((uVar4 & 1) != 0) {
              lVar2 = *(long *)(lVar5 + 0x10);
              if (lVar2 != 0) {
                if ((uint)uVar6 < *(uint *)(lVar2 + 0x18)) {
                  return *(undefined8 *)(lVar2 + uVar6 * 8 + 0x20);
                }
                goto LAB_036b3efc;
              }
              goto LAB_036b3ef8;
            }
            uVar6 = uVar6 + 1;
          } while ((long)uVar6 < (long)*(int *)(lVar5 + 0x18));
        }
        return 0;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

