/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.HolderSpawner$$InitializeHolders
void _GameCore_Scripts_Controllers_LegoController_HolderSpawner__InitializeHolders (_GameCore_Scripts_Controllers_LegoController_HolderSpawner_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.HolderSpawner$$InitializeHolders
   void _GameCore_Scripts_Controllers_LegoController_HolderSpawner__InitializeHolders
   (_GameCore_Scripts_Controllers_LegoController_HolderSpawner_o* __this, const MethodInfo* method);
    */

void _GameCore_Scripts_Controllers_LegoController_HolderSpawner__InitializeHolders_2970394
               (long param_1)

{
  byte bVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined4 uVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  long *plVar12;
  long lVar13;
  undefined8 *puVar14;
  long lVar15;
  undefined8 uStack_88;
  undefined8 uStack_80;
  long *plStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long *plStack_60;
  int iStack_44;
  
  if ((bRam000000000646dbf9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071170);
    FUN_028c25b8(PTR_DAT_06071190);
    FUN_028c25b8(PTR_DAT_060711b0);
    FUN_028c25b8(PTR_DAT_06075d38);
    FUN_028c25b8(PTR_DAT_060736c8);
    FUN_028c25b8(PTR_DAT_060711e0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646dbf9 = 1;
  }
  uStack_70 = 0;
  uStack_68 = 0;
  plStack_60 = (long *)0x0;
  lVar9 = _GameCore_Scripts_Controllers_LegoController_HolderSpawner__get_LevelData_2970280();
  if (lVar9 == 0) {
LAB_02a7090c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (*(long *)(lVar9 + 0x50) != 0) {
    iStack_44 = 0;
    lVar9 = _GameCore_Scripts_Controllers_LegoController_HolderSpawner__get_LevelData_2970280();
    puVar7 = PTR_DAT_06075d38;
    puVar6 = PTR_DAT_060736c8;
    puVar5 = PTR_DAT_06071190;
    puVar4 = PTR_DAT_06071170;
    puVar3 = PTR_DAT_0606d8f8;
    if ((lVar9 == 0) || (*(long *)(lVar9 + 0x50) == 0)) goto LAB_02a7090c;
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_88,*(long *)(lVar9 + 0x50),*(undefined8 *)PTR_DAT_060711e0);
    uStack_68 = uStack_80;
    uStack_70 = uStack_88;
    plStack_60 = plStack_78;
    while (uVar10 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                              (&uStack_70,*(undefined8 *)puVar5), plVar12 = plStack_60,
          (uVar10 & 1) != 0) {
      if (plStack_60 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar8 = (**(code **)(*plStack_60 + 0x178))(plStack_60,*(undefined8 *)(*plStack_60 + 0x180));
      switch(uVar8) {
      case 1:
        uVar11 = System_Int32__ToString_4eb01e8(&iStack_44,0);
        uVar11 = _GameCore_Scripts_Controllers_LegoController_HolderSpawner__CreateNewTunnel_29710ac
                           (param_1,plVar12,uVar11);
        if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar10 = UnityEngine_Object__op_Inequality_58688bc(uVar11,0,0);
        if ((uVar10 & 1) != 0) {
          lVar9 = *(long *)(param_1 + 0x60);
          if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar13 = *(long *)(lVar9 + 0x10);
          lVar15 = *(long *)puVar6;
          *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
          if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar2 = *(uint *)(lVar9 + 0x18);
          if (uVar2 < *(uint *)(lVar13 + 0x18)) {
            *(uint *)(lVar9 + 0x18) = uVar2 + 1;
            puVar14 = (undefined8 *)(lVar13 + (long)(int)uVar2 * 8 + 0x20);
            *puVar14 = uVar11;
            thunk_FUN_028d9024(puVar14,uVar11);
          }
          else {
            System_Collections_Generic_List_object___AddWithResize_35b37f0
                      (lVar9,uVar11,
                       *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
          }
        }
        break;
      case 2:
        uVar11 = System_Int32__ToString_4eb01e8(&iStack_44,0);
        uVar11 = _GameCore_Scripts_Controllers_LegoController_HolderSpawner__CreateNewExtraHolder_2971ddc
                           (param_1,plVar12,uVar11);
        if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar10 = UnityEngine_Object__op_Inequality_58688bc(uVar11,0,0);
        if ((uVar10 & 1) != 0) {
          lVar9 = *(long *)(param_1 + 0x60);
          if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar13 = *(long *)(lVar9 + 0x10);
          lVar15 = *(long *)puVar6;
          *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
          if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar2 = *(uint *)(lVar9 + 0x18);
          if (uVar2 < *(uint *)(lVar13 + 0x18)) {
            *(uint *)(lVar9 + 0x18) = uVar2 + 1;
            puVar14 = (undefined8 *)(lVar13 + (long)(int)uVar2 * 8 + 0x20);
            *puVar14 = uVar11;
            thunk_FUN_028d9024(puVar14,uVar11);
          }
          else {
            System_Collections_Generic_List_object___AddWithResize_35b37f0
                      (lVar9,uVar11,
                       *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
          }
        }
        break;
      case 3:
        uVar11 = System_Int32__ToString_4eb01e8(&iStack_44,0);
        bVar1 = *(byte *)(*(long *)puVar7 + 0x130);
        if (*(byte *)(*plVar12 + 0x130) < bVar1) {
          plVar12 = (long *)0x0;
        }
        else if (*(long *)(*(long *)(*plVar12 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)puVar7) {
          plVar12 = (long *)0x0;
        }
        uVar11 = _GameCore_Scripts_Controllers_LegoController_HolderSpawner__CreateNewExpandableHolder_29721ec
                           (param_1,plVar12,uVar11);
        lVar9 = *(long *)(param_1 + 0x60);
        if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar13 = *(long *)(lVar9 + 0x10);
        lVar15 = *(long *)puVar6;
        *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
        if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar2 = *(uint *)(lVar9 + 0x18);
        if (uVar2 < *(uint *)(lVar13 + 0x18)) {
          *(uint *)(lVar9 + 0x18) = uVar2 + 1;
          puVar14 = (undefined8 *)(lVar13 + (long)(int)uVar2 * 8 + 0x20);
          *puVar14 = uVar11;
          thunk_FUN_028d9024(puVar14);
        }
        else {
          System_Collections_Generic_List_object___AddWithResize_35b37f0
                    (lVar9,uVar11,*(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70)
                    );
        }
        break;
      case 4:
        uVar11 = System_Int32__ToString_4eb01e8(&iStack_44,0);
        uVar11 = _GameCore_Scripts_Controllers_LegoController_HolderSpawner__CreateNewOpenTunnel_2971524
                           (param_1,plVar12,uVar11);
        if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar10 = UnityEngine_Object__op_Inequality_58688bc(uVar11,0,0);
        if ((uVar10 & 1) != 0) {
          lVar9 = *(long *)(param_1 + 0x60);
          if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar13 = *(long *)(lVar9 + 0x10);
          lVar15 = *(long *)puVar6;
          *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
          if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar2 = *(uint *)(lVar9 + 0x18);
          if (uVar2 < *(uint *)(lVar13 + 0x18)) {
            *(uint *)(lVar9 + 0x18) = uVar2 + 1;
            puVar14 = (undefined8 *)(lVar13 + (long)(int)uVar2 * 8 + 0x20);
            *puVar14 = uVar11;
            thunk_FUN_028d9024(puVar14,uVar11);
          }
          else {
            System_Collections_Generic_List_object___AddWithResize_35b37f0
                      (lVar9,uVar11,
                       *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
          }
        }
        break;
      case 5:
        uVar11 = System_Int32__ToString_4eb01e8(&iStack_44,0);
        uVar11 = _GameCore_Scripts_Controllers_LegoController_HolderSpawner__CreateNewSecretParkHolder_2971990
                           (param_1,plVar12,uVar11);
        if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar10 = UnityEngine_Object__op_Inequality_58688bc(uVar11,0,0);
        if ((uVar10 & 1) != 0) {
          lVar9 = *(long *)(param_1 + 0x60);
          if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar13 = *(long *)(lVar9 + 0x10);
          lVar15 = *(long *)puVar6;
          *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
          if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar2 = *(uint *)(lVar9 + 0x18);
          if (uVar2 < *(uint *)(lVar13 + 0x18)) {
            *(uint *)(lVar9 + 0x18) = uVar2 + 1;
            puVar14 = (undefined8 *)(lVar13 + (long)(int)uVar2 * 8 + 0x20);
            *puVar14 = uVar11;
            thunk_FUN_028d9024(puVar14,uVar11);
          }
          else {
            System_Collections_Generic_List_object___AddWithResize_35b37f0
                      (lVar9,uVar11,
                       *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
          }
        }
        break;
      default:
        uVar11 = System_Int32__ToString_4eb01e8(&iStack_44,0);
        uVar11 = _GameCore_Scripts_Controllers_LegoController_HolderSpawner__CreateNewHolder_29725fc
                           (param_1,plVar12,uVar11);
        lVar9 = *(long *)(param_1 + 0x60);
        if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar13 = *(long *)(lVar9 + 0x10);
        lVar15 = *(long *)puVar6;
        *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
        if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar2 = *(uint *)(lVar9 + 0x18);
        if (uVar2 < *(uint *)(lVar13 + 0x18)) {
          *(uint *)(lVar9 + 0x18) = uVar2 + 1;
          puVar14 = (undefined8 *)(lVar13 + (long)(int)uVar2 * 8 + 0x20);
          *puVar14 = uVar11;
          thunk_FUN_028d9024(puVar14);
        }
        else {
          System_Collections_Generic_List_object___AddWithResize_35b37f0
                    (lVar9,uVar11,*(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70)
                    );
        }
      }
      iStack_44 = iStack_44 + 1;
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_70,*(undefined8 *)puVar4);
    _GameCore_Scripts_Controllers_LegoController_HolderSpawner__TrySpawnQueuedShrinkingHolder_2972a0c
              (param_1);
  }
  return;
}

