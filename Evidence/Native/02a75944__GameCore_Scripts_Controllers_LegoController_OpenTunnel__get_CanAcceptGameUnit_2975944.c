/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$get_CanAcceptGameUnit
bool _GameCore_Scripts_Controllers_LegoController_OpenTunnel__get_CanAcceptGameUnit (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$get_CanAcceptGameUnit
   bool _GameCore_Scripts_Controllers_LegoController_OpenTunnel__get_CanAcceptGameUnit
   (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, const MethodInfo* method); */

uint _GameCore_Scripts_Controllers_LegoController_OpenTunnel__get_CanAcceptGameUnit_2975944
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_24;
  
  uVar5 = (**(code **)(*param_1 + 0x3d8))(param_1,*(undefined8 *)(*param_1 + 0x3e0));
  puVar3 = PTR_DAT_060718c8;
  puVar1 = PTR_DAT_060711c8;
  if ((uVar5 & 1) == 0) {
    return 0;
  }
  if ((bRam000000000646ecff & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071c70,0);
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
  uVar6 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&uStack_24);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                    (uVar6,4,*(undefined8 *)puVar2);
  if ((uVar5 & 1) == 0) {
    uVar5 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_IsCleared_2b6cad0(param_1);
    if ((uVar5 & 1) != 0) {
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
      uVar5 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                        (&uStack_48,*(undefined8 *)puVar1);
      if ((uVar5 & 1) == 0) {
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

