/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObjectController$$TryGetCustomTargetTransform
bool _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController__TryGetCustomTargetTransform (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController_o* __this, int32_t type, UnityEngine_Transform_o** targetTransform, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObjectController$$TryGetCustomTargetTransform
   bool 
   _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController__TryGetCustomTargetTransform
   (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController_o* __this, int32_t
   type, UnityEngine_Transform_o** targetTransform, const MethodInfo* method); */

uint _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController__TryGetCustomTargetTransform_2bcfa34
               (long param_1,undefined4 param_2,undefined8 *param_3)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  
  puVar1 = PTR_DAT_06081f18;
  if ((bRam000000000646f0f8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081f20);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06081f28);
    FUN_028c25b8(PTR_DAT_06081f30);
    FUN_028c25b8(PTR_DAT_06081f18);
    bRam000000000646f0f8 = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
  if (lVar3 != 0) {
    *(undefined4 *)(lVar3 + 0x10) = param_2;
    if (*(long *)(param_1 + 0x38) != 0) {
      uVar4 = _GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_GlobalPositionMapper__get_HasLocalMapper_2be771c
                        (*(long *)(param_1 + 0x38),0);
      uVar6 = 0;
      if ((uVar4 & 1) == 0) {
LAB_02ccfb48:
        puVar1 = PTR_DAT_0606d8f8;
        *param_3 = uVar6;
        thunk_FUN_028d9024(param_3);
        uVar6 = *param_3;
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        puVar1 = PTR_DAT_0606d8f8;
        if ((bRam0000000006480823 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_0606d8f8,0);
          bRam0000000006480823 = 1;
        }
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar2 = UnityEngine_Object__CompareBaseObjects_586c370(uVar6,0);
        return ~uVar2 & 1;
      }
      if (*(long *)(param_1 + 0x38) != 0) {
        lVar5 = _GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_GlobalPositionMapper__get_CustomTargets_2be7794
                          (*(long *)(param_1 + 0x38),0);
        uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06081f28);
        System_Predicate_object____ctor_3873ed0(uVar6,lVar3,*(undefined8 *)PTR_DAT_06081f30,0);
        if (lVar5 != 0) {
          lVar3 = System_Collections_Generic_List_object___Find_35b3e58
                            (lVar5,uVar6,*(undefined8 *)PTR_DAT_06081f20);
          if (lVar3 == 0) {
            uVar6 = 0;
          }
          else {
            uVar6 = *(undefined8 *)(lVar3 + 0x10);
          }
          goto LAB_02ccfb48;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

