/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Containers.StoreContainer$$Initialize<__Il2CppFullySharedGenericType>
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Containers_StoreContainer__Initialize___Il2CppFullySharedGenericType_ (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Containers_StoreContainer_o* __this, int32_t index, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o data, const MethodInfo_321C000* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Containers.StoreContainer$$Initialize<__Il2CppFullySharedGenericType>
   void 
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Containers_StoreContainer__Initialize___Il2CppFullySharedGenericType_
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Containers_StoreContainer_o* __this, int32_t
   index, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o data, const MethodInfo_321C000*
   method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Containers_StoreContainer__Initialize___Il2CppFullySharedGenericType__321c000
               (long *param_1,undefined8 param_2,undefined8 ****param_3,long param_4)

{
  byte bVar1;
  long lVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  undefined8 ***pppuStack_50;
  long lStack_48;
  
  lVar2 = tpidr_el0;
  lStack_48 = *(long *)(lVar2 + 0x28);
  plVar7 = *(long **)(param_4 + 0x38);
  pppuStack_50 = param_3;
  if (plVar7 == (long *)0x0) {
    FUN_028c25b8(PTR_DAT_0607b308);
    FUN_028c25b8(PTR_DAT_06097050);
    FUN_028c25b8(PTR_DAT_060743d8);
    FUN_028c25b8(PTR_DAT_06097058);
    FUN_028c25b8(PTR_DAT_06097060);
    plVar7 = *(long **)(param_4 + 0x38);
    if (plVar7 == (long *)0x0) {
      FUN_028afdac(param_4);
      plVar7 = *(long **)(param_4 + 0x38);
    }
  }
  lVar4 = (long)&pppuStack_50 - ((ulong)*(uint *)(*plVar7 + 0xfc) + 0xf & 0x1fffffff0);
  if (-1 < *(int *)(*plVar7 + 0x28)) {
    param_3 = &pppuStack_50;
  }
  func_0x05c86c40(lVar4,param_3);
  plVar7 = (long *)thunk_FUN_02879f80(*plVar7,lVar4);
  if (plVar7 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06097050 + 0x130);
    if ((bVar1 <= *(byte *)(*plVar7 + 0x130)) &&
       (*(long *)(*(long *)(*plVar7 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06097050)) {
      if (param_1 != (long *)0x0) {
        param_1[10] = (long)plVar7;
        thunk_FUN_028d9024();
        (**(code **)(*param_1 + 0x358))(param_1,*(undefined8 *)(*param_1 + 0x360));
        if ((param_1[0x16] != 0) &&
           (lVar4 = System_Lazy_object___get_Value_34b5d60
                              (param_1[0x16],*(undefined8 *)PTR_DAT_060743d8),
           puVar3 = PTR_DAT_0607b308, lVar4 != 0)) {
          plVar7 = (long *)(lVar4 + 0x18);
          lVar4 = *plVar7;
          uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607b308);
          System_Action_Int32Enum____ctor_3688300(uVar5,param_1,*(undefined8 *)PTR_DAT_06097060,0);
          lVar4 = System_Delegate__Combine_4ef94a4(lVar4,uVar5,0);
          if (lVar4 == 0) {
            lVar6 = 0;
            *plVar7 = 0;
          }
          else {
            uVar5 = *(undefined8 *)puVar3;
            lVar6 = thunk_FUN_0287a254(lVar4,uVar5);
            if (lVar6 == 0) {
LAB_0331c1c0:
                    /* WARNING: Subroutine does not return */
              FUN_028c2bcc(lVar4,uVar5);
            }
            *plVar7 = lVar6;
            uVar5 = *(undefined8 *)puVar3;
            lVar6 = thunk_FUN_0287a254(lVar4,uVar5);
            if (lVar6 == 0) goto LAB_0331c1c0;
          }
          thunk_FUN_028d9024(plVar7,lVar6);
          goto LAB_0331c1dc;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
LAB_0331c1dc:
  if (*(long *)(lVar2 + 0x28) == lStack_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

