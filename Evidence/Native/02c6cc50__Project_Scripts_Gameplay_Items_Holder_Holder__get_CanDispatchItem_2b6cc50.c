/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$get_CanDispatchItem
bool _Project_Scripts_Gameplay_Items_Holder_Holder__get_CanDispatchItem (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$get_CanDispatchItem
   bool _Project_Scripts_Gameplay_Items_Holder_Holder__get_CanDispatchItem
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method); */

uint _Project_Scripts_Gameplay_Items_Holder_Holder__get_CanDispatchItem_2b6cc50(long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  puVar3 = PTR_DAT_060718c8;
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646ed00 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060718a8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06071678);
    FUN_028c25b8(PTR_DAT_06071680);
    FUN_028c25b8(PTR_DAT_060718c8);
    FUN_028c25b8(PTR_DAT_0607fed0);
    FUN_028c25b8(PTR_DAT_0607fe18);
    bRam000000000646ed00 = 1;
  }
  puVar2 = PTR_DAT_060718a8;
  uStack_34 = (undefined4)param_1[10];
  uVar5 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&uStack_34);
  lVar8 = *(long *)puVar1;
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c(lVar8);
  }
  uVar6 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                    (uVar5,4,*(undefined8 *)puVar2);
  if ((uVar6 & 1) == 0) {
    uStack_38 = (undefined4)param_1[10];
    uVar5 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&uStack_38);
    lVar8 = *(long *)puVar1;
    if (*(int *)(lVar8 + 0xe0) == 0) {
      FUN_028c272c(lVar8);
    }
    uVar6 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                      (uVar5,2,*(undefined8 *)puVar2);
    if ((uVar6 & 1) != 0) {
      uVar6 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_IsCleared_2b6cad0(param_1);
      if ((uVar6 & 1) == 0) {
        lVar8 = (**(code **)(*param_1 + 0x238))(param_1,*(undefined8 *)(*param_1 + 0x240));
        puVar1 = PTR_DAT_0607fe18;
        lVar9 = *(long *)PTR_DAT_0607fe18;
        if (*(int *)(lVar9 + 0xe0) == 0) {
          FUN_028c272c(lVar9);
          lVar9 = *(long *)puVar1;
        }
        lVar10 = *(long *)(*(long *)(lVar9 + 0xb8) + 0x20);
        if (lVar10 == 0) {
          if (*(int *)(lVar9 + 0xe0) == 0) {
            FUN_028c272c(lVar9);
            lVar9 = *(long *)puVar1;
          }
          uVar5 = **(undefined8 **)(lVar9 + 0xb8);
          lVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071680);
          System_Predicate_object____ctor_3873ed0(lVar10,uVar5,*(undefined8 *)PTR_DAT_0607fed0,0);
          plVar7 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x20);
          *plVar7 = lVar10;
          thunk_FUN_028d9024(plVar7,lVar10);
        }
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar6 = System_Collections_Generic_List_object___Exists_35b3e1c
                          (lVar8,lVar10,*(undefined8 *)PTR_DAT_06071678);
        if ((uVar6 & 1) != 0) goto LAB_02c6ce30;
      }
      uVar4 = _Project_Scripts_Gameplay_Items_Holder_Holder__IsTransferAllowedByType_2b6d0c8
                        (param_1,4);
      goto LAB_02c6ce34;
    }
  }
LAB_02c6ce30:
  uVar4 = 0;
LAB_02c6ce34:
  return uVar4 & 1;
}

