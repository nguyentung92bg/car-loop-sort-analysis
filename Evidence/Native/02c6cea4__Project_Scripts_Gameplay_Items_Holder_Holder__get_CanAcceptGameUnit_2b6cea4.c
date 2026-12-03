/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$get_CanAcceptGameUnit
bool _Project_Scripts_Gameplay_Items_Holder_Holder__get_CanAcceptGameUnit (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$get_CanAcceptGameUnit
   bool _Project_Scripts_Gameplay_Items_Holder_Holder__get_CanAcceptGameUnit
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, const MethodInfo* method); */

uint _Project_Scripts_Gameplay_Items_Holder_Holder__get_CanAcceptGameUnit_2b6cea4(long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_24;
  
  puVar3 = PTR_DAT_060718c8;
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646ecff & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071c70);
    FUN_028c25b8(PTR_DAT_06071c78);
    FUN_028c25b8(PTR_DAT_06071c80);
    FUN_028c25b8(PTR_DAT_060718a8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607fed8);
    FUN_028c25b8(PTR_DAT_06071c90);
    FUN_028c25b8(PTR_DAT_060718c8);
    bRam000000000646ecff = 1;
  }
  puVar2 = PTR_DAT_060718a8;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_38 = 0;
  uStack_24 = (undefined4)param_1[10];
  uVar5 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&uStack_24);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar6 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                    (uVar5,4,*(undefined8 *)puVar2);
  if ((uVar6 & 1) == 0) {
    uVar6 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_IsCleared_2b6cad0(param_1);
    if ((uVar6 & 1) != 0) {
LAB_02c6d028:
      uVar4 = _Project_Scripts_Gameplay_Items_Holder_Holder__IsTransferAllowedByType_2b6d0c8
                        (param_1,2);
      goto LAB_02c6d034;
    }
    lVar7 = (**(code **)(*param_1 + 0x238))(param_1,*(undefined8 *)(*param_1 + 0x240));
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_48,lVar7,*(undefined8 *)PTR_DAT_06071c90);
    puVar3 = PTR_DAT_0607fed8;
    puVar1 = PTR_DAT_06071c78;
    do {
      uVar6 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                        (&uStack_48,*(undefined8 *)puVar1);
      if ((uVar6 & 1) == 0) {
        System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                  (&uStack_48,*(undefined8 *)PTR_DAT_06071c70);
        goto LAB_02c6d028;
      }
      lVar7 = thunk_FUN_0287a254(uStack_38,*(undefined8 *)puVar3);
    } while (lVar7 == 0);
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_48,*(undefined8 *)PTR_DAT_06071c70);
  }
  uVar4 = 0;
LAB_02c6d034:
  return uVar4 & 1;
}

