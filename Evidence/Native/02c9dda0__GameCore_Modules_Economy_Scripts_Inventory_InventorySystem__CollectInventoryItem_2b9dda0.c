/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$CollectInventoryItem
void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__CollectInventoryItem (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, int32_t itemConsumeType, int32_t value, int32_t source, bool silent, bool forceIncrease, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.InventorySystem$$CollectInventoryItem
   void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__CollectInventoryItem
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, int32_t itemConsumeType, int32_t
   value, int32_t source, bool silent, bool forceIncrease, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__CollectInventoryItem_2b9dda0
               (double param_1,undefined8 param_2,int param_3,int param_4,undefined4 param_5,
               uint param_6,uint param_7)

{
  float fVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  undefined8 uVar11;
  long *plVar12;
  undefined8 *puVar13;
  int *piVar14;
  float fVar15;
  float fVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  undefined1 auVar20 [16];
  double dStack_e8;
  undefined8 uStack_e0;
  long *plStack_d8;
  undefined1 auStack_d0 [16];
  double dStack_c0;
  undefined8 uStack_b8;
  long *plStack_b0;
  undefined8 uStack_a8;
  
  puVar3 = PTR_DAT_06072490;
  if ((bRam000000000646ef1b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646ef1b = 1;
  }
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar8 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__InfoAvailable_2ba6564
                    (param_1,param_2);
  if ((uVar8 & 1) == 0) {
    return;
  }
  if (param_3 != 0) {
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c();
    }
    puVar3 = PTR_DAT_06072490;
    fVar15 = (float)param_4;
    if ((bRam000000000646ef1f & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060724b0,param_2,param_5);
      FUN_028c25b8(PTR_DAT_06072470);
      FUN_028c25b8(PTR_DAT_06072478);
      FUN_028c25b8(PTR_DAT_06080dd0);
      FUN_028c25b8(PTR_DAT_06072490);
      FUN_028c25b8(PTR_DAT_06075d30);
      FUN_028c25b8(PTR_DAT_06072498);
      FUN_028c25b8(PTR_DAT_06070fe0);
      FUN_028c25b8(PTR_DAT_060713c8);
      bRam000000000646ef1f = 1;
    }
    dStack_c0 = 0.0;
    uStack_b8 = 0;
    plStack_b0 = (long *)0x0;
    auStack_d0._0_8_ = 0;
    auStack_d0._8_8_ = 0;
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar8 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__InfoAvailable_2ba6564
                      (param_1,param_2);
    if ((uVar8 & 1) != 0) {
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (cRam000000000646d87e == '\0') {
        FUN_028c25b8(PTR_DAT_06072490);
        cRam000000000646d87e = '\x01';
      }
      lVar10 = *(long *)puVar3;
      if (*(int *)(lVar10 + 0xe0) == 0) {
        FUN_028c272c();
        lVar10 = *(long *)puVar3;
      }
      lVar10 = *(long *)(*(long *)(lVar10 + 0xb8) + 0x20);
      if ((lVar10 == 0) || (lVar10 = *(long *)(lVar10 + 0x18), lVar10 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&dStack_e8,lVar10,*(undefined8 *)PTR_DAT_06072498);
      puVar5 = PTR_DAT_06080dd0;
      puVar4 = PTR_DAT_06075d30;
      puVar2 = PTR_DAT_06072470;
      dVar19 = (double)param_4;
      uStack_b8 = uStack_e0;
      dStack_c0 = dStack_e8;
      iVar6 = -0x80000000;
      if ((float)(int)fVar15 != INFINITY) {
        iVar6 = (int)fVar15;
      }
      plStack_b0 = plStack_d8;
      while( true ) {
        uVar8 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                          (&dStack_c0,*(undefined8 *)puVar2);
        plVar9 = plStack_b0;
        if ((uVar8 & 1) == 0) break;
        if (plStack_b0 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        auVar20 = (**(code **)(*plStack_b0 + 0x188))(plStack_b0,*(undefined8 *)(*plStack_b0 + 400));
        dStack_e8 = param_1;
        uStack_e0 = param_2;
        auStack_d0 = auVar20;
        uVar11 = thunk_FUN_02879f80(*(undefined8 *)puVar4,&dStack_e8);
        uVar8 = _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID__Equals_2bb3090
                          (auStack_d0,uVar11,0);
        if ((uVar8 & 1) != 0) {
          plVar12 = (long *)thunk_FUN_0287a254(plVar9,*(undefined8 *)puVar5);
          if (plVar12 != (long *)0x0) {
            lVar10 = *plVar12;
            uVar8 = (ulong)*(ushort *)(lVar10 + 0x12e);
            if (uVar8 != 0) {
              piVar14 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
              do {
                if (*(long *)(piVar14 + -2) == *(long *)puVar5) {
                  puVar13 = (undefined8 *)(lVar10 + (long)*piVar14 * 0x10 + 0x138);
                  goto LAB_02ca71e4;
                }
                uVar8 = uVar8 - 1;
                piVar14 = piVar14 + 4;
              } while (uVar8 != 0);
            }
            puVar13 = (undefined8 *)FUN_028afe54(plVar12,*(long *)puVar5,0);
LAB_02ca71e4:
            fVar16 = (float)(*(code *)*puVar13)(plVar12,puVar13[1]);
            lVar10 = *plVar12;
            uVar8 = (ulong)*(ushort *)(lVar10 + 0x12e);
            if (uVar8 != 0) {
              piVar14 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
              do {
                if (*(long *)(piVar14 + -2) == *(long *)puVar5) {
                  puVar13 = (undefined8 *)(lVar10 + (long)(*piVar14 + 1) * 0x10 + 0x138);
                  goto LAB_02ca7244;
                }
                uVar8 = uVar8 - 1;
                piVar14 = piVar14 + 4;
              } while (uVar8 != 0);
            }
            puVar13 = (undefined8 *)FUN_028afe54(plVar12,*(long *)puVar5,1);
LAB_02ca7244:
            fVar1 = fVar16 + fVar15;
            if (fVar16 + fVar15 <= 1.0) {
              fVar1 = 1.0;
            }
            (*(code *)*puVar13)(fVar1,plVar12,puVar13[1]);
            if ((param_6 & 1) == 0) {
              lVar10 = *(long *)PTR_DAT_06070fe0;
              if (*(int *)(lVar10 + 0xe0) == 0) {
                FUN_028c272c();
                lVar10 = *(long *)PTR_DAT_06070fe0;
              }
              lVar10 = *(long *)(*(long *)(lVar10 + 0xb8) + 0x58);
              if (lVar10 != 0) {
                if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
                (**(code **)(lVar10 + 0x18))
                          (0,*(undefined8 *)(lVar10 + 0x40),param_1,param_2,
                           *(undefined8 *)(lVar10 + 0x28));
              }
            }
            else {
              if (cRam000000000646d32c == '\0') {
                FUN_028c25b8(PTR_DAT_0606f378);
                cRam000000000646d32c = '\x01';
              }
              if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
                FUN_028c272c();
              }
              if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                FUN_028c272c();
              }
              _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__AddSilentItem_2ba7534
                        (param_1,param_2,1,iVar6);
            }
            if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
              FUN_028c272c();
            }
            _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SetInventoryItemAmountType_2ba78e8
                      (plVar9,1,param_6 & 1);
            if (cRam000000000646d650 == '\0') {
              FUN_028c25b8(PTR_DAT_0606f378);
              cRam000000000646d650 = '\x01';
            }
            if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
              FUN_028c272c();
            }
            dVar17 = (double)FUN_05c86cb0(dVar19,&dStack_e8);
            if (0.0 <= fVar15) {
              dVar18 = (double)(long)(dVar19 + 0.5);
              if (dVar17 == 0.5) {
                dVar17 = 1.0;
                goto LAB_02ca73b8;
              }
            }
            else {
              dVar18 = (double)(long)(dVar19 + -0.5);
              if (dVar17 == -0.5) {
                dVar17 = -1.0;
LAB_02ca73b8:
                dVar18 = dStack_e8;
                if (((long)dStack_e8 & 1U) != 0) {
                  dVar18 = dStack_e8 + dVar17;
                }
              }
            }
            iVar7 = -0x80000000;
            if (dVar18 != INFINITY) {
              iVar7 = (int)dVar18;
            }
            _GameCore_Modules_Economy_Scripts_Tracking_GameEconomyTracking__UpdateInventoryItemChangeData_2b9db80
                      (param_1,param_2,1,iVar7,param_5);
            if (SUB84(param_1,0) == 1) {
              if (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogLifeChanged_2932bb0
                        (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8),0,(int)plVar9[4],param_5,0);
            }
          }
        }
      }
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&dStack_c0,*(undefined8 *)PTR_DAT_060724b0);
    }
    return;
  }
  if (param_4 < 1) {
    return;
  }
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar3 = PTR_DAT_06072490;
  if ((bRam000000000646ef1d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490,param_2,param_4,param_5);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646ef1d = 1;
  }
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar8 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__InfoAvailable_2ba6564
                    (param_1,param_2);
  if ((uVar8 & 1) != 0) {
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c();
    }
    iVar6 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemAmount_2b9e370
                      (param_1,param_2);
    if ((param_7 & 1) == 0) {
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c();
      }
      plVar9 = (long *)_GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInfo_2ba24c8
                                 (param_1,param_2);
      if (plVar9 == (long *)0x0) goto LAB_02ca6f60;
      iVar7 = (**(code **)(*plVar9 + 0x188))(plVar9,*(undefined8 *)(*plVar9 + 400));
      if (iVar6 + param_4 <= iVar7) {
        iVar7 = iVar6 + param_4;
      }
      param_4 = iVar7 - iVar6;
      if (param_4 < 1) {
        return;
      }
    }
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c();
    }
    plVar9 = (long *)_GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemData_2ba6630
                               (param_1,param_2);
    if (plVar9 != (long *)0x0) {
      (**(code **)(*plVar9 + 0x198))(plVar9,param_4,param_5,*(undefined8 *)(*plVar9 + 0x1a0));
      _GameCore_Modules_Economy_Scripts_Tracking_GameEconomyTracking__UpdateInventoryItemChangeData_2b9db80
                (param_1,param_2,0,param_4,param_5);
      if (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8) == 0) {
LAB_02ca6f60:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      _GameCore_Scripts_EventTracking_EventLogger_EventLogger__Transaction_2932a70
                (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8),(ulong)param_1 & 0xffffffff,
                 (long)param_4,(long)(int)plVar9[4],param_5,0);
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SaveInventoryItems_2ba6258();
      puVar2 = PTR_DAT_06070fe0;
      if ((param_6 & 1) != 0) {
        if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
          FUN_028c272c();
        }
        puVar2 = PTR_DAT_06080e10;
        puVar3 = PTR_DAT_06072490;
        if ((bRam000000000646ef38 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06081280,param_2,0);
          FUN_028c25b8(PTR_DAT_06081288);
          FUN_028c25b8(PTR_DAT_06081290);
          FUN_028c25b8(PTR_DAT_06072490);
          FUN_028c25b8(PTR_DAT_06080e10);
          bRam000000000646ef38 = 1;
        }
        System_ValueTuple_ItemID__Int32Enum____ctor_3e089a4
                  (&stack0xffffffffffffff88,param_1,param_2,0,*(undefined8 *)puVar2);
        lVar10 = *(long *)puVar3;
        if (*(int *)(lVar10 + 0xe0) == 0) {
          FUN_028c272c();
          lVar10 = *(long *)puVar3;
        }
        lVar10 = *(long *)(*(long *)(lVar10 + 0xb8) + 0x28);
        uStack_a8 = 0;
        plStack_b0 = (long *)0x0;
        if (lVar10 != 0) {
          uVar8 = System_Collections_Generic_Dictionary_ValueTuple_ItemID__Int32Enum___int___TryAdd_466f4b4
                            (lVar10,&stack0xffffffffffffffa0,param_4,*(undefined8 *)PTR_DAT_06081280
                            );
          if ((uVar8 & 1) == 0) {
            lVar10 = *(long *)puVar3;
            if (*(int *)(lVar10 + 0xe0) == 0) {
              FUN_028c272c();
              lVar10 = *(long *)puVar3;
            }
            lVar10 = *(long *)(*(long *)(lVar10 + 0xb8) + 0x28);
            uStack_a8 = 0;
            plStack_b0 = (long *)0x0;
            auStack_d0._8_8_ = 0;
            auStack_d0._0_8_ = 0;
            dStack_c0 = 0.0;
            if (lVar10 == 0) goto LAB_02ca76e8;
            iVar6 = System_Collections_Generic_Dictionary_ValueTuple_ItemID__Int32Enum___int___get_Item_466d450
                              (lVar10,&stack0xffffffffffffffa0,*(undefined8 *)PTR_DAT_06081288);
            System_Collections_Generic_Dictionary_ValueTuple_ItemID__Int32Enum___int___set_Item_466d504
                      (lVar10,&stack0xffffffffffffffa0,iVar6 + param_4,
                       *(undefined8 *)PTR_DAT_06081290);
          }
          return;
        }
LAB_02ca76e8:
        uStack_a8 = 0;
        plStack_b0 = (long *)0x0;
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar10 = *(long *)PTR_DAT_06070fe0;
      if (*(int *)(lVar10 + 0xe0) == 0) {
        FUN_028c272c();
        lVar10 = *(long *)puVar2;
      }
      lVar10 = *(long *)(*(long *)(lVar10 + 0xb8) + 0x60);
      if (lVar10 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02ca6f44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(lVar10 + 0x18))
                  (*(undefined8 *)(lVar10 + 0x40),param_1,param_2,*(undefined8 *)(lVar10 + 0x28));
        return;
      }
    }
  }
  return;
}

