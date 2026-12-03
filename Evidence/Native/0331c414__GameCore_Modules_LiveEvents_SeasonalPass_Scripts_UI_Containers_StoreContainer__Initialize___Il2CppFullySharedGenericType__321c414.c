/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Containers.StoreContainer$$Initialize<__Il2CppFullySharedGenericType>
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_StoreContainer__Initialize___Il2CppFullySharedGenericType_ (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_StoreContainer_o* __this, int32_t index, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o data, const MethodInfo_321C414* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Containers.StoreContainer$$Initialize<__Il2CppFullySharedGenericType>
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_StoreContainer__Initialize___Il2CppFullySharedGenericType_
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_StoreContainer_o* __this,
   int32_t index, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o data, const
   MethodInfo_321C414* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Containers_StoreContainer__Initialize___Il2CppFullySharedGenericType__321c414
               (long *param_1,undefined8 param_2,undefined8 ****param_3,long param_4)

{
  byte bVar1;
  long lVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined8 ***pppuStack_50;
  long lStack_48;
  
  lVar2 = tpidr_el0;
  lStack_48 = *(long *)(lVar2 + 0x28);
  plVar11 = *(long **)(param_4 + 0x38);
  pppuStack_50 = param_3;
  if (plVar11 == (long *)0x0) {
    FUN_028c25b8(PTR_DAT_06072a48);
    FUN_028c25b8(PTR_DAT_0607d0e8);
    FUN_028c25b8(PTR_DAT_06097068);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_06097070);
    plVar11 = *(long **)(param_4 + 0x38);
    if (plVar11 == (long *)0x0) {
      FUN_028afdac(param_4);
      plVar11 = *(long **)(param_4 + 0x38);
    }
  }
  lVar5 = (long)&pppuStack_50 - ((ulong)*(uint *)(*plVar11 + 0xfc) + 0xf & 0x1fffffff0);
  if (-1 < *(int *)(*plVar11 + 0x28)) {
    param_3 = &pppuStack_50;
  }
  func_0x05c86c40(lVar5,param_3);
  plVar11 = (long *)thunk_FUN_02879f80(*plVar11,lVar5);
  if (plVar11 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06097068 + 0x130);
    if ((bVar1 <= *(byte *)(*plVar11 + 0x130)) &&
       (*(long *)(*(long *)(*plVar11 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06097068))
    {
      if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      param_1[10] = (long)plVar11;
      thunk_FUN_028d9024();
      puVar3 = PTR_DAT_06070fe0;
      lVar5 = *(long *)PTR_DAT_06070fe0;
      if (*(int *)(lVar5 + 0xe0) == 0) {
        FUN_028c272c();
        lVar5 = *(long *)puVar3;
      }
      puVar4 = PTR_DAT_06072a48;
      uVar10 = *(undefined8 *)(*(long *)(lVar5 + 0xb8) + 0xd8);
      uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072a48);
      lVar5 = *param_1;
      uVar8 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_0607d0e8) {
            lVar5 = lVar5 + (long)(*piVar9 + 0x12) * 0x10 + 0x138;
            goto LAB_0331c5bc;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      lVar5 = FUN_028afe54(param_1,*(long *)PTR_DAT_0607d0e8,0x12);
LAB_0331c5bc:
      System_Action_Int32Enum____ctor_3688300(uVar6,param_1,*(undefined8 *)(lVar5 + 8),0);
      lVar5 = System_Delegate__Combine_4ef94a4(uVar10,uVar6,0);
      if (lVar5 == 0) {
        lVar7 = 0;
        plVar11 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0xd8);
        *plVar11 = 0;
      }
      else {
        uVar6 = *(undefined8 *)puVar4;
        lVar7 = thunk_FUN_0287a254(lVar5,uVar6);
        if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2bcc(lVar5,uVar6);
        }
        plVar11 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0xd8);
        *plVar11 = lVar7;
        uVar6 = *(undefined8 *)puVar4;
        lVar7 = thunk_FUN_0287a254(lVar5,uVar6);
        if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2bcc(lVar5,uVar6);
        }
      }
      thunk_FUN_028d9024(plVar11,lVar7);
      (**(code **)(*param_1 + 0x358))(param_1,*(undefined8 *)(*param_1 + 0x360));
    }
  }
  if (*(long *)(lVar2 + 0x28) == lStack_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

