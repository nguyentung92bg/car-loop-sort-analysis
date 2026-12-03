/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ExtraHolder$$CanMatch
bool _GameCore_Scripts_Controllers_LegoController_ExtraHolder__CanMatch (_GameCore_Scripts_Controllers_LegoController_ExtraHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ExtraHolder$$CanMatch
   bool _GameCore_Scripts_Controllers_LegoController_ExtraHolder__CanMatch
   (_GameCore_Scripts_Controllers_LegoController_ExtraHolder_o* __this, const MethodInfo* method);
    */

uint _GameCore_Scripts_Controllers_LegoController_ExtraHolder__CanMatch_296d354(long *param_1)

{
  undefined *puVar1;
  uint uVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  undefined8 auStack_38 [2];
  long *plStack_28;
  
  if (*(int *)((long)param_1 + 0x24) < 4) {
    return 0;
  }
  uVar6 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_AllCellsOccupied_2b6c24c(param_1,0);
  if ((uVar6 & 1) == 0) {
    return 0;
  }
  if ((bRam000000000646ed0b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060718a8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060734a8);
    FUN_028c25b8(PTR_DAT_06071870);
    FUN_028c25b8(PTR_DAT_060718c8);
    FUN_028c25b8(PTR_DAT_0607ff78);
    FUN_028c25b8(PTR_DAT_0607fe18);
    bRam000000000646ed0b = 1;
  }
  plStack_28 = (long *)0x0;
  uVar6 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_IsEmpty_2b6c35c(param_1);
  if ((uVar6 & 1) == 0) {
    auStack_38[0] = CONCAT44(auStack_38[0]._4_4_,(int)param_1[10]);
    uVar3 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_060718c8,auStack_38);
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_060711c8);
    }
    uVar6 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                      (uVar3,4,*(undefined8 *)PTR_DAT_060718a8);
    puVar1 = PTR_DAT_0607fe18;
    if ((uVar6 & 1) == 0) {
      lVar4 = *(long *)PTR_DAT_0607fe18;
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
        lVar4 = *(long *)puVar1;
      }
      lVar7 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x30);
      if (lVar7 == 0) {
        if (*(int *)(lVar4 + 0xe0) == 0) {
          FUN_028c272c();
          lVar4 = *(long *)puVar1;
        }
        uVar3 = **(undefined8 **)(lVar4 + 0xb8);
        lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071870);
        System_Predicate_object____ctor_3873ed0(lVar7,uVar3,*(undefined8 *)PTR_DAT_0607ff78,0);
        plVar5 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x30);
        *plVar5 = lVar7;
        thunk_FUN_028d9024(plVar5,lVar7);
      }
      uVar6 = _Project_Scripts_Gameplay_Items_Holder_Holder__TryGetSingleRegisteredUnitID_2b6bd64
                        (param_1,&plStack_28,lVar7);
      if ((uVar6 & 1) != 0) {
        if (plStack_28 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar6 = (**(code **)(*plStack_28 + 0x198))(plStack_28,*(undefined8 *)(*plStack_28 + 0x1a0));
        plVar5 = plStack_28;
        if ((uVar6 & 1) != 0) {
          auStack_38[0] = 0;
          System_Nullable_Int32Enum____ctor_37d5a58(auStack_38,7,*(undefined8 *)PTR_DAT_060734a8);
          uVar2 = (**(code **)(*param_1 + 0x2f8))
                            (param_1,plVar5,auStack_38[0],*(undefined8 *)(*param_1 + 0x300));
          goto LAB_02c6f3f4;
        }
        uVar6 = (**(code **)(*param_1 + 0x2f8))
                          (param_1,plStack_28,0,*(undefined8 *)(*param_1 + 0x300));
        if ((uVar6 & 1) != 0) {
          uVar2 = _Project_Scripts_Gameplay_Items_Holder_Holder__IsUnitIDExpectedByAnotherHolder_2b6f538
                            (param_1,plStack_28);
          uVar2 = uVar2 ^ 1;
          goto LAB_02c6f3f4;
        }
      }
      uVar2 = 0;
      goto LAB_02c6f3f4;
    }
  }
  uVar2 = 1;
LAB_02c6f3f4:
  return uVar2 & 1;
}

