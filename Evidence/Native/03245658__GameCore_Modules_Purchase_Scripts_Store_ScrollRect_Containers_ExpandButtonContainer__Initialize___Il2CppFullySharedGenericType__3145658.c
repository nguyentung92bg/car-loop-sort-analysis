/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Containers.ExpandButtonContainer$$Initialize<__Il2CppFullySharedGenericType>
void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_ExpandButtonContainer__Initialize___Il2CppFullySharedGenericType_ (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_ExpandButtonContainer_o* __this, int32_t index, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o info, const MethodInfo_3145658* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Containers.ExpandButtonContainer$$Initialize<__Il2CppFullySharedGenericType>
   void 
   _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_ExpandButtonContainer__Initialize___Il2CppFullySharedGenericType_
   (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_ExpandButtonContainer_o* __this,
   int32_t index, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o info, const
   MethodInfo_3145658* method); */

void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_ExpandButtonContainer__Initialize___Il2CppFullySharedGenericType__3145658
               (long param_1,undefined8 param_2,undefined8 ****param_3,long param_4)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined8 ***pppuStack_50;
  long lStack_48;
  
  lVar2 = tpidr_el0;
  lStack_48 = *(long *)(lVar2 + 0x28);
  plVar5 = *(long **)(param_4 + 0x38);
  pppuStack_50 = param_3;
  if (plVar5 == (long *)0x0) {
    FUN_028c25b8(PTR_DAT_06096610);
    FUN_028c25b8(PTR_DAT_06077c68);
    FUN_028c25b8(PTR_DAT_060713b0);
    plVar5 = *(long **)(param_4 + 0x38);
    if (plVar5 == (long *)0x0) {
      FUN_028afdac(param_4);
      plVar5 = *(long **)(param_4 + 0x38);
    }
  }
  lVar3 = (long)&pppuStack_50 - ((ulong)*(uint *)(*plVar5 + 0xfc) + 0xf & 0x1fffffff0);
  if (-1 < *(int *)(*plVar5 + 0x28)) {
    param_3 = &pppuStack_50;
  }
  func_0x05c86c40(lVar3,param_3);
  plVar5 = (long *)thunk_FUN_02879f80(*plVar5,lVar3);
  if (plVar5 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06077c68 + 0x130);
    if ((bVar1 <= *(byte *)(*plVar5 + 0x130)) &&
       (*(long *)(*(long *)(*plVar5 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06077c68)) {
      *(long *)(param_1 + 0x38) = (long)plVar5;
      thunk_FUN_028d9024((long *)(param_1 + 0x38));
      if ((*(long *)(param_1 + 0x28) != 0) &&
         (lVar3 = *(long *)(*(long *)(param_1 + 0x28) + 0x100), lVar3 != 0)) {
        UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar3,0);
        if (*(long *)(param_1 + 0x28) != 0) {
          lVar3 = *(long *)(*(long *)(param_1 + 0x28) + 0x100);
          uVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
          UnityEngine_Events_UnityAction___ctor_587b6fc
                    (uVar4,param_1,*(undefined8 *)PTR_DAT_06096610,0);
          if (lVar3 != 0) {
            UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar3,uVar4,0);
            goto LAB_032457bc;
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
LAB_032457bc:
  if (*(long *)(lVar2 + 0x28) == lStack_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

