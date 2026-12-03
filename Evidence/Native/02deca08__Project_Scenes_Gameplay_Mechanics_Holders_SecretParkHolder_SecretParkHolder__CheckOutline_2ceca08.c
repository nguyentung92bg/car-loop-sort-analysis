/* IL2CPP: _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$CheckOutline
void _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__CheckOutline (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$CheckOutline
   void _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__CheckOutline
   (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this, const
   MethodInfo* method); */

void _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__CheckOutline_2ceca08
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined4 uStack_34;
  
  puVar3 = PTR_DAT_060718c8;
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646fa20 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060718a8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06071678);
    FUN_028c25b8(PTR_DAT_06071680);
    FUN_028c25b8(PTR_DAT_060718c8);
    FUN_028c25b8(PTR_DAT_06089270);
    FUN_028c25b8(PTR_DAT_060891d8);
    bRam000000000646fa20 = 1;
  }
  puVar2 = PTR_DAT_060718a8;
  uStack_34 = (undefined4)param_1[10];
  uVar4 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&uStack_34);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                    (uVar4,8,*(undefined8 *)puVar2);
  if ((uVar5 & 1) == 0) {
    lVar6 = (**(code **)(*param_1 + 0x238))(param_1,*(undefined8 *)(*param_1 + 0x240));
    puVar1 = PTR_DAT_060891d8;
    lVar8 = *(long *)PTR_DAT_060891d8;
    if (*(int *)(lVar8 + 0xe0) == 0) {
      FUN_028c272c(lVar8);
      lVar8 = *(long *)puVar1;
    }
    lVar9 = *(long *)(*(long *)(lVar8 + 0xb8) + 8);
    if (lVar9 == 0) {
      if (*(int *)(lVar8 + 0xe0) == 0) {
        FUN_028c272c(lVar8);
        lVar8 = *(long *)puVar1;
      }
      uVar4 = **(undefined8 **)(lVar8 + 0xb8);
      lVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071680);
      System_Predicate_object____ctor_3873ed0(lVar9,uVar4,*(undefined8 *)PTR_DAT_06089270,0);
      plVar7 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
      *plVar7 = lVar9;
      thunk_FUN_028d9024(plVar7,lVar9);
    }
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar5 = System_Collections_Generic_List_object___Exists_35b3e1c
                      (lVar6,lVar9,*(undefined8 *)PTR_DAT_06071678);
    if ((uVar5 & 1) == 0) {
      auVar10 = _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__CheckOutlineAsync_2cecbc4
                          (param_1);
      Cysharp_Threading_Tasks_UniTaskExtensions__Forget_55a0ffc(auVar10._0_8_,auVar10._8_8_,0);
    }
  }
  return;
}

