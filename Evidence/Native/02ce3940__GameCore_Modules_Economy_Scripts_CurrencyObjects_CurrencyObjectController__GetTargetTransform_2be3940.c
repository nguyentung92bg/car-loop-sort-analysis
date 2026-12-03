/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObjectController$$GetTargetTransform
UnityEngine_Transform_o* _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController__GetTargetTransform (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController_o* __this, int32_t type, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObjectController$$GetTargetTransform
   UnityEngine_Transform_o*
   _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController__GetTargetTransform
   (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController_o* __this, int32_t
   type, const MethodInfo* method); */

undefined8
_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController__GetTargetTransform_2be3940
          (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  
                    /* catch() { ... } // from try @ 02ce347c with catch @ 02ce3940
                       catch() { ... } // from try @ 02ce3860 with catch @ 02ce3940 */
  puVar1 = PTR_DAT_06082298;
                    /* catch() { ... } // from try @ 02ce3460 with catch @ 02ce3944
                       catch() { ... } // from try @ 02ce3858 with catch @ 02ce3944 */
                    /* catch() { ... } // from try @ 02ce3444 with catch @ 02ce3948
                       catch() { ... } // from try @ 02ce3854 with catch @ 02ce3948 */
  if (*(long *)(param_1 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02ce3484 with catch @ 02ce3958
                       catch() { ... } // from try @ 02ce3864 with catch @ 02ce3958 */
    FUN_028c284c();
  }
  lVar3 = *(long *)(*(long *)(param_1 + 0x38) + 0x10);
  if (lVar3 != 0) {
    if ((bRam000000000646f10a & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06081f20,param_2,0);
      FUN_028c25b8(PTR_DAT_06081f28);
      FUN_028c25b8(PTR_DAT_060822a0);
      FUN_028c25b8(PTR_DAT_06082298);
      bRam000000000646f10a = 1;
    }
    lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Object___ctor_4ef61b4(lVar4,0);
    puVar1 = PTR_DAT_06081f28;
    if (lVar4 != 0) {
      *(int *)(lVar4 + 0x10) = (int)param_2;
      puVar2 = PTR_DAT_060822a0;
      lVar6 = *(long *)(lVar3 + 0x28);
      uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
      System_Predicate_object____ctor_3873ed0(uVar5,lVar4,*(undefined8 *)puVar2,0);
      if ((lVar6 != 0) &&
         ((lVar4 = System_Collections_Generic_List_object___Find_35b3e58
                             (lVar6,uVar5,*(undefined8 *)PTR_DAT_06081f20), lVar4 != 0 ||
          (lVar4 = *(long *)(lVar3 + 0x20), lVar4 != 0)))) {
        return *(undefined8 *)(lVar4 + 0x10);
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return 0;
}

