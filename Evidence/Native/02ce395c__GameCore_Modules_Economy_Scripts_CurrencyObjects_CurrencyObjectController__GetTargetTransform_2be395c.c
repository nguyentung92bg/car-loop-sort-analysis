/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObjectController$$GetTargetTransform
UnityEngine_Transform_o* _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController__GetTargetTransform (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController_o* __this, _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObjectController$$GetTargetTransform
   UnityEngine_Transform_o*
   _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController__GetTargetTransform
   (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* item, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController__GetTargetTransform_2be395c
          (long param_1,long param_2)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  
                    /* catch() { ... } // from try @ 02ce33fc with catch @ 02ce395c
                       catch() { ... } // from try @ 02ce3844 with catch @ 02ce395c */
  puVar2 = PTR_DAT_06082298;
                    /* catch() { ... } // from try @ 02ce2f28 with catch @ 02ce3960
                       catch() { ... } // from try @ 02ce2fcc with catch @ 02ce3960
                       catch() { ... } // from try @ 02ce31a4 with catch @ 02ce3960
                       catch() { ... } // from try @ 02ce335c with catch @ 02ce3960
                       catch() { ... } // from try @ 02ce35e4 with catch @ 02ce3960 */
  if (*(long *)(param_1 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar6 = *(long *)(*(long *)(param_1 + 0x38) + 0x10);
  if (lVar6 != 0) {
    if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c(lVar6,0,0);
    }
    uVar1 = *(undefined4 *)(param_2 + 0x10);
    if ((bRam000000000646f10a & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06081f20);
      FUN_028c25b8(PTR_DAT_06081f28);
      FUN_028c25b8(PTR_DAT_060822a0);
      FUN_028c25b8(PTR_DAT_06082298);
      bRam000000000646f10a = 1;
    }
    lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    System_Object___ctor_4ef61b4(lVar4,0);
    puVar2 = PTR_DAT_06081f28;
    if (lVar4 != 0) {
      *(undefined4 *)(lVar4 + 0x10) = uVar1;
      puVar3 = PTR_DAT_060822a0;
      lVar7 = *(long *)(lVar6 + 0x28);
      uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
      System_Predicate_object____ctor_3873ed0(uVar5,lVar4,*(undefined8 *)puVar3,0);
      if ((lVar7 != 0) &&
         ((lVar4 = System_Collections_Generic_List_object___Find_35b3e58
                             (lVar7,uVar5,*(undefined8 *)PTR_DAT_06081f20), lVar4 != 0 ||
          (lVar4 = *(long *)(lVar6 + 0x20), lVar4 != 0)))) {
        return *(undefined8 *)(lVar4 + 0x10);
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return 0;
}

