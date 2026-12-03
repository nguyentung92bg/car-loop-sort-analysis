/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Containers.BundleContainer$$Initialize<__Il2CppFullySharedGenericType>
void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContainer__Initialize___Il2CppFullySharedGenericType_ (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContainer_o* __this, int32_t index, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o data, const MethodInfo_30FC62C* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Containers.BundleContainer$$Initialize<__Il2CppFullySharedGenericType>
   void 
   _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContainer__Initialize___Il2CppFullySharedGenericType_
   (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContainer_o* __this,
   int32_t index, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o data, const
   MethodInfo_30FC62C* method); */

void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContainer__Initialize___Il2CppFullySharedGenericType__30fc62c
               (long *param_1,undefined8 param_2,undefined8 ****param_3,long param_4)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 ***pppuStack_50;
  long lStack_48;
  
  lVar2 = tpidr_el0;
  lStack_48 = *(long *)(lVar2 + 0x28);
  plVar4 = *(long **)(param_4 + 0x38);
  pppuStack_50 = param_3;
  if (plVar4 == (long *)0x0) {
    FUN_028c25b8(PTR_DAT_06077ba0);
    FUN_028c25b8(PTR_DAT_06096188);
    FUN_028c25b8(PTR_DAT_06077e38);
    FUN_028c25b8(PTR_DAT_06096190);
    plVar4 = *(long **)(param_4 + 0x38);
    if (plVar4 == (long *)0x0) {
      FUN_028afdac(param_4);
      plVar4 = *(long **)(param_4 + 0x38);
    }
  }
  lVar3 = (long)&pppuStack_50 - ((ulong)*(uint *)(*plVar4 + 0xfc) + 0xf & 0x1fffffff0);
  if (-1 < *(int *)(*plVar4 + 0x28)) {
    param_3 = &pppuStack_50;
  }
  func_0x05c86c40(lVar3,param_3);
  plVar4 = (long *)thunk_FUN_02879f80(*plVar4,lVar3);
  if (plVar4 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06077ba0 + 0x130);
    if ((bVar1 <= *(byte *)(*plVar4 + 0x130)) &&
       (*(long *)(*(long *)(*plVar4 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06077ba0)) {
      if (param_1 != (long *)0x0) {
        param_1[10] = (long)plVar4;
        thunk_FUN_028d9024();
        (**(code **)(*param_1 + 0x358))(param_1,*(undefined8 *)(*param_1 + 0x360));
        if (param_1[5] != 0) {
          uVar5 = UnityEngine_RectTransform__get_sizeDelta_5872e9c(param_1[5],0);
          uVar6 = _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContainer__GetHeight_29c8c04
                            (param_1,param_1[10],0);
          if (param_1[5] != 0) {
            UnityEngine_RectTransform__set_sizeDelta_5872f2c(uVar5,uVar6,param_1[5],0);
            goto LAB_031fc78c;
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
LAB_031fc78c:
  if (*(long *)(lVar2 + 0x28) == lStack_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

