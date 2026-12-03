/* IL2CPP: _GameCore.Modules.Economy.Scripts.GameEconomy$$Collect
void _GameCore_Modules_Economy_Scripts_GameEconomy__Collect (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, int32_t itemConsumeType, int32_t amount, int32_t source, bool silent, bool forceIncrease, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GameEconomy$$Collect
   void _GameCore_Modules_Economy_Scripts_GameEconomy__Collect
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID_o id, int32_t itemConsumeType, int32_t
   amount, int32_t source, bool silent, bool forceIncrease, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GameEconomy__Collect_2b9d6ec
               (double param_1,undefined8 param_2,int param_3,int param_4,undefined4 param_5,
               uint param_6,ulong param_7)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  long *plVar12;
  undefined4 *puVar13;
  ulong uVar14;
  long *plVar15;
  undefined8 *puVar16;
  long lVar17;
  long lVar18;
  int *piVar19;
  undefined8 uVar20;
  float fVar21;
  float fVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  undefined1 auVar26 [16];
  double dStack_e8;
  undefined8 uStack_e0;
  long *plStack_d8;
  undefined1 auStack_d0 [16];
  double dStack_c0;
  double dStack_b8;
  long *plStack_b0;
  undefined8 uStack_a8;
  
  if ((bRam000000000646eec0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ecf0);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06072778);
    FUN_028c25b8(PTR_DAT_0607efe8);
    FUN_028c25b8(PTR_DAT_06072818);
    FUN_028c25b8(PTR_DAT_06072460);
    FUN_028c25b8(PTR_DAT_0606ecf8);
                    /* try { // try from 02c9d77c to 02d9d783 has its CatchHandler @ 02c9d7c0 */
    bRam000000000646eec0 = 1;
  }
  iVar9 = SUB84(param_1,0);
  if (param_3 == 2) {
    if (iVar9 == 0xb) {
      lVar11 = _Project_Scripts_Data_LocalData__get_UserBadgesData_2c9eef8(0);
      if (lVar11 == 0) goto LAB_02c9d970;
      _Project_Scripts_Data_UserBadgesData__ClaimBadge_2ca1150(lVar11,param_2,1,0);
    }
    else {
                    /* try { // try from 02c9d794 to 02d9d79f has its CatchHandler @ 02c9d7bc */
      if (iVar9 != 9) {
        return;
      }
      lVar11 = _Project_Scripts_Data_LocalData__get_AvatarsData_2c9ec34(0);
      if (lVar11 == 0) goto LAB_02c9d970;
                    /* try { // try from 02c9d7b4 to 02d9d7b7 has its CatchHandler @ 02c9d7dc */
                    /* try { // try from 02c9d7b8 to 02d9d7bb has its CatchHandler @ 02c9d7d0 */
                    /* catch() { ... } // from try @ 02c9d794 with catch @ 02c9d7bc
                       try { // try from 02c9d7bc to 02d9d7f3 has its CatchHandler @ 02c9d4a0 */
      _Project_Scripts_Data_AvatarsData__ClaimAvatar_2c97b68(lVar11,param_2,0,1,1,0);
                    /* catch() { ... } // from try @ 02c9d77c with catch @ 02c9d7c0 */
    }
    param_3 = 2;
LAB_02c9d938:
    if ((bRam000000000646eee2 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06072490,param_2,param_3,param_4);
      FUN_028c25b8(PTR_DAT_06080e38);
      FUN_028c25b8(PTR_DAT_06070fe0);
      bRam000000000646eee2 = 1;
    }
    plStack_b0 = (long *)0x0;
    auStack_d0._8_8_ = 0;
    auStack_d0._0_8_ = 0;
    dStack_b8 = 0.0;
    dStack_c0 = 0.0;
    if (param_3 == 1) {
      if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar8 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemTimer_2ba1afc
                        (param_1,param_2);
    }
    else if (param_3 == 0) {
      if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar8 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemAmount_2b9e370
                        (param_1,param_2);
    }
    else {
      uVar8 = 0;
    }
    lVar11 = _GameCore_Modules_Economy_Scripts_Tracking_GameEconomyTracking__get_ChangeData_2ba1990
                       ();
    if (lVar11 != 0) {
      *(undefined4 *)(lVar11 + 0x10) = param_5;
      _GameCore_Modules_Economy_Scripts_Tracking_InventoryItemChangeInfo___ctor_2ba1cd0
                (auStack_d0,param_1,param_2,param_3,param_4,uVar8,param_5);
      lVar11 = _GameCore_Modules_Economy_Scripts_Tracking_GameEconomyTracking__get_ChangeData_2ba1990
                         ();
      if (lVar11 != 0) {
        lVar11 = *(long *)(lVar11 + 0x18);
        dStack_e8 = dStack_b8;
        uStack_e0 = plStack_b0;
        if (lVar11 != 0) {
          lVar17 = *(long *)(lVar11 + 0x10);
          lVar18 = *(long *)PTR_DAT_06080e38;
          *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
          puVar4 = PTR_DAT_06070fe0;
          if (lVar17 != 0) {
            uVar2 = *(uint *)(lVar11 + 0x18);
            if (uVar2 < *(uint *)(lVar17 + 0x18)) {
              *(uint *)(lVar11 + 0x18) = uVar2 + 1;
              lVar17 = lVar17 + (long)(int)uVar2 * 0x28;
              *(long **)(lVar17 + 0x40) = plStack_b0;
              *(undefined8 *)(lVar17 + 0x28) = auStack_d0._8_8_;
              *(undefined8 *)(lVar17 + 0x20) = auStack_d0._0_8_;
              *(double *)(lVar17 + 0x38) = dStack_b8;
              *(double *)(lVar17 + 0x30) = dStack_c0;
              thunk_FUN_028d9024(lVar17 + 0x28,0);
            }
            else {
              System_Collections_Generic_List_InventoryItemChangeInfo___AddWithResize_359c164
                        (lVar11,&stack0xffffffffffffff90,
                         *(undefined8 *)(*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70));
            }
            lVar11 = *(long *)puVar4;
            if (*(int *)(lVar11 + 0xe0) == 0) {
              FUN_028c272c();
              lVar11 = *(long *)puVar4;
            }
            lVar11 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x68);
            if (lVar11 != 0) {
              (**(code **)(lVar11 + 0x18))
                        (*(undefined8 *)(lVar11 + 0x40),&stack0xffffffffffffff90,
                         *(undefined8 *)(lVar11 + 0x28));
            }
            return;
          }
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* catch() { ... } // from try @ 02c9d528 with catch @ 02c9d7c4 */
                    /* catch() { ... } // from try @ 02c9d530 with catch @ 02c9d7c8 */
  if (iVar9 == 10) {
                    /* catch() { ... } // from try @ 02c9d504 with catch @ 02c9d7cc */
                    /* catch() { ... } // from try @ 02c9d7b8 with catch @ 02c9d7d0 */
                    /* catch() { ... } // from try @ 02c9d62c with catch @ 02c9d7d4 */
                    /* catch() { ... } // from try @ 02c9d550 with catch @ 02c9d7d8 */
                    /* catch() { ... } // from try @ 02c9d6cc with catch @ 02c9d7dc
                       catch() { ... } // from try @ 02c9d7b4 with catch @ 02c9d7dc */
    if (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) != 0) {
      lVar11 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                         (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),
                          *(undefined8 *)PTR_DAT_06072778);
                    /* try { // try from 02c9d7f4 to 02d9d80b has its CatchHandler @ 02c9d8e8 */
                    /* try { // try from 02c9d80c to 02d9d8d7 has its CatchHandler @ 02c9d4a0 */
      uVar20 = *(undefined8 *)PTR_DAT_0607efe8;
      if (*(int *)(*(long *)PTR_DAT_0606ecf8 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_0606ecf8);
      }
      uVar20 = System_Type__GetTypeFromHandle_4ec1964(uVar20,0);
      if (*(int *)(*(long *)PTR_DAT_0606ecf0 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_0606ecf0);
      }
      plVar12 = (long *)System_Enum__Parse_4ee68e0(uVar20,param_2,0);
      if (plVar12 != (long *)0x0) {
        if (*(long *)(*plVar12 + 0x40) != *(long *)(*(long *)PTR_DAT_06072818 + 0x40)) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2bcc();
        }
        puVar13 = (undefined4 *)thunk_FUN_0287a4a4();
        if (0 < param_4) {
          if (lVar11 == 0) goto LAB_02c9d970;
          uVar8 = *puVar13;
          iVar9 = param_4;
          do {
            _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__OpenPack_2b320c4
                      (lVar11,uVar8,param_5,0);
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
        goto LAB_02c9d938;
      }
    }
LAB_02c9d970:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
                    /* try { // try from 02c9d8d8 to 02d9d8e7 has its CatchHandler @ 02c9d8e8 */
    FUN_028c272c();
  }
  puVar4 = PTR_DAT_06072490;
                    /* catch() { ... } // from try @ 02c9d7f4 with catch @ 02c9d8e8
                       catch() { ... } // from try @ 02c9d8d8 with catch @ 02c9d8e8 */
                    /* try { // try from 02c9d8ec to 02d9d8ef has its CatchHandler @ 02c9d8f8 */
                    /* try { // try from 02c9d8f0 to 02d9d8fb has its CatchHandler @ 02c9d4a0 */
                    /* catch() { ... } // from try @ 02c9d8ec with catch @ 02c9d8f8 */
  if ((bRam000000000646ef1b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    bRam000000000646ef1b = 1;
  }
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar14 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__InfoAvailable_2ba6564
                     (param_1,param_2);
  if ((uVar14 & 1) == 0) {
    return;
  }
  if (param_3 != 0) {
    if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
      FUN_028c272c();
    }
    puVar4 = PTR_DAT_06072490;
    fVar21 = (float)param_4;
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
    dStack_b8 = 0.0;
    plStack_b0 = (long *)0x0;
    auStack_d0._0_8_ = 0;
    auStack_d0._8_8_ = 0;
    if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar14 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__InfoAvailable_2ba6564
                       (param_1,param_2);
    if ((uVar14 & 1) != 0) {
      if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (cRam000000000646d87e == '\0') {
        FUN_028c25b8(PTR_DAT_06072490);
        cRam000000000646d87e = '\x01';
      }
      lVar11 = *(long *)puVar4;
      if (*(int *)(lVar11 + 0xe0) == 0) {
        FUN_028c272c();
        lVar11 = *(long *)puVar4;
      }
      lVar11 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x20);
      if ((lVar11 == 0) || (lVar11 = *(long *)(lVar11 + 0x18), lVar11 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&dStack_e8,lVar11,*(undefined8 *)PTR_DAT_06072498);
      puVar7 = PTR_DAT_06080dd0;
      puVar6 = PTR_DAT_06075d30;
      puVar5 = PTR_DAT_06072470;
      dVar25 = (double)param_4;
      dStack_b8 = (double)uStack_e0;
      dStack_c0 = dStack_e8;
      iVar10 = -0x80000000;
      if ((float)(int)fVar21 != INFINITY) {
        iVar10 = (int)fVar21;
      }
      plStack_b0 = plStack_d8;
      while( true ) {
        uVar14 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                           (&dStack_c0,*(undefined8 *)puVar5);
        plVar12 = plStack_b0;
        if ((uVar14 & 1) == 0) break;
        if (plStack_b0 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        auVar26 = (**(code **)(*plStack_b0 + 0x188))(plStack_b0,*(undefined8 *)(*plStack_b0 + 400));
        dStack_e8 = param_1;
        uStack_e0 = param_2;
        auStack_d0 = auVar26;
        uVar20 = thunk_FUN_02879f80(*(undefined8 *)puVar6,&dStack_e8);
        uVar14 = _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID__Equals_2bb3090
                           (auStack_d0,uVar20,0);
        if ((uVar14 & 1) != 0) {
          plVar15 = (long *)thunk_FUN_0287a254(plVar12,*(undefined8 *)puVar7);
          if (plVar15 != (long *)0x0) {
            lVar11 = *plVar15;
            uVar14 = (ulong)*(ushort *)(lVar11 + 0x12e);
            if (uVar14 != 0) {
              piVar19 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
              do {
                if (*(long *)(piVar19 + -2) == *(long *)puVar7) {
                  puVar16 = (undefined8 *)(lVar11 + (long)*piVar19 * 0x10 + 0x138);
                  goto LAB_02ca71e4;
                }
                uVar14 = uVar14 - 1;
                piVar19 = piVar19 + 4;
              } while (uVar14 != 0);
            }
            puVar16 = (undefined8 *)FUN_028afe54(plVar15,*(long *)puVar7,0);
LAB_02ca71e4:
            fVar22 = (float)(*(code *)*puVar16)(plVar15,puVar16[1]);
            lVar11 = *plVar15;
            uVar14 = (ulong)*(ushort *)(lVar11 + 0x12e);
            if (uVar14 != 0) {
              piVar19 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
              do {
                if (*(long *)(piVar19 + -2) == *(long *)puVar7) {
                  puVar16 = (undefined8 *)(lVar11 + (long)(*piVar19 + 1) * 0x10 + 0x138);
                  goto LAB_02ca7244;
                }
                uVar14 = uVar14 - 1;
                piVar19 = piVar19 + 4;
              } while (uVar14 != 0);
            }
            puVar16 = (undefined8 *)FUN_028afe54(plVar15,*(long *)puVar7,1);
LAB_02ca7244:
            fVar3 = fVar22 + fVar21;
            if (fVar22 + fVar21 <= 1.0) {
              fVar3 = 1.0;
            }
            (*(code *)*puVar16)(fVar3,plVar15,puVar16[1]);
            if ((param_6 & 1) == 0) {
              lVar11 = *(long *)PTR_DAT_06070fe0;
              if (*(int *)(lVar11 + 0xe0) == 0) {
                FUN_028c272c();
                lVar11 = *(long *)PTR_DAT_06070fe0;
              }
              lVar11 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x58);
              if (lVar11 != 0) {
                if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
                (**(code **)(lVar11 + 0x18))
                          (0,*(undefined8 *)(lVar11 + 0x40),param_1,param_2,
                           *(undefined8 *)(lVar11 + 0x28));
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
              if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
                FUN_028c272c();
              }
              _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__AddSilentItem_2ba7534
                        (param_1,param_2,1,iVar10);
            }
            if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
              FUN_028c272c();
            }
            _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SetInventoryItemAmountType_2ba78e8
                      (plVar12,1,param_6 & 1);
            if (cRam000000000646d650 == '\0') {
              FUN_028c25b8(PTR_DAT_0606f378);
              cRam000000000646d650 = '\x01';
            }
            if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
              FUN_028c272c();
            }
            dVar23 = (double)FUN_05c86cb0(dVar25,&dStack_e8);
            if (0.0 <= fVar21) {
              dVar24 = (double)(long)(dVar25 + 0.5);
              if (dVar23 == 0.5) {
                dVar23 = 1.0;
                goto LAB_02ca73b8;
              }
            }
            else {
              dVar24 = (double)(long)(dVar25 + -0.5);
              if (dVar23 == -0.5) {
                dVar23 = -1.0;
LAB_02ca73b8:
                dVar24 = dStack_e8;
                if (((long)dStack_e8 & 1U) != 0) {
                  dVar24 = dStack_e8 + dVar23;
                }
              }
            }
            iVar1 = -0x80000000;
            if (dVar24 != INFINITY) {
              iVar1 = (int)dVar24;
            }
            _GameCore_Modules_Economy_Scripts_Tracking_GameEconomyTracking__UpdateInventoryItemChangeData_2b9db80
                      (param_1,param_2,1,iVar1,param_5);
            if (iVar9 == 1) {
              if (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogLifeChanged_2932bb0
                        (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8),0,(int)plVar12[4],param_5,0);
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
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar4 = PTR_DAT_06072490;
  if ((bRam000000000646ef1d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490,param_2,param_4,param_5);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646ef1d = 1;
  }
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar14 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__InfoAvailable_2ba6564
                     (param_1,param_2);
  if ((uVar14 & 1) != 0) {
    if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
      FUN_028c272c();
    }
    iVar9 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemAmount_2b9e370
                      (param_1,param_2);
    if ((param_7 & 1) == 0) {
      if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
        FUN_028c272c();
      }
      plVar12 = (long *)_GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInfo_2ba24c8
                                  (param_1,param_2);
      if (plVar12 == (long *)0x0) goto LAB_02ca6f60;
      iVar10 = (**(code **)(*plVar12 + 0x188))(plVar12,*(undefined8 *)(*plVar12 + 400));
      if (iVar9 + param_4 <= iVar10) {
        iVar10 = iVar9 + param_4;
      }
      param_4 = iVar10 - iVar9;
      if (param_4 < 1) {
        return;
      }
    }
    if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
      FUN_028c272c();
    }
    plVar12 = (long *)_GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemData_2ba6630
                                (param_1,param_2);
    if (plVar12 != (long *)0x0) {
      (**(code **)(*plVar12 + 0x198))(plVar12,param_4,param_5,*(undefined8 *)(*plVar12 + 0x1a0));
      _GameCore_Modules_Economy_Scripts_Tracking_GameEconomyTracking__UpdateInventoryItemChangeData_2b9db80
                (param_1,param_2,0,param_4,param_5);
      if (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8) == 0) {
LAB_02ca6f60:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      _GameCore_Scripts_EventTracking_EventLogger_EventLogger__Transaction_2932a70
                (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8),(ulong)param_1 & 0xffffffff,
                 (long)param_4,(long)(int)plVar12[4],param_5,0);
      if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__SaveInventoryItems_2ba6258();
      puVar5 = PTR_DAT_06070fe0;
      if ((param_6 & 1) != 0) {
        if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
          FUN_028c272c();
        }
        puVar5 = PTR_DAT_06080e10;
        puVar4 = PTR_DAT_06072490;
        if ((bRam000000000646ef38 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06081280,param_2,0);
          FUN_028c25b8(PTR_DAT_06081288);
          FUN_028c25b8(PTR_DAT_06081290);
          FUN_028c25b8(PTR_DAT_06072490);
          FUN_028c25b8(PTR_DAT_06080e10);
          bRam000000000646ef38 = 1;
        }
        System_ValueTuple_ItemID__Int32Enum____ctor_3e089a4
                  (&stack0xffffffffffffff88,param_1,param_2,0,*(undefined8 *)puVar5);
        lVar11 = *(long *)puVar4;
        if (*(int *)(lVar11 + 0xe0) == 0) {
          FUN_028c272c();
          lVar11 = *(long *)puVar4;
        }
        lVar11 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x28);
        uStack_a8 = 0;
        plStack_b0 = (long *)0x0;
        if (lVar11 == 0) {
LAB_02ca76e8:
          uStack_a8 = 0;
          plStack_b0 = (long *)0x0;
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar14 = System_Collections_Generic_Dictionary_ValueTuple_ItemID__Int32Enum___int___TryAdd_466f4b4
                           (lVar11,&stack0xffffffffffffffa0,param_4,*(undefined8 *)PTR_DAT_06081280)
        ;
        if ((uVar14 & 1) == 0) {
          lVar11 = *(long *)puVar4;
          if (*(int *)(lVar11 + 0xe0) == 0) {
            FUN_028c272c();
            lVar11 = *(long *)puVar4;
          }
          lVar11 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x28);
          uStack_a8 = 0;
          plStack_b0 = (long *)0x0;
          auStack_d0._8_8_ = 0;
          auStack_d0._0_8_ = 0;
          dStack_c0 = 0.0;
          if (lVar11 == 0) goto LAB_02ca76e8;
          iVar9 = System_Collections_Generic_Dictionary_ValueTuple_ItemID__Int32Enum___int___get_Item_466d450
                            (lVar11,&stack0xffffffffffffffa0,*(undefined8 *)PTR_DAT_06081288);
          System_Collections_Generic_Dictionary_ValueTuple_ItemID__Int32Enum___int___set_Item_466d504
                    (lVar11,&stack0xffffffffffffffa0,iVar9 + param_4,*(undefined8 *)PTR_DAT_06081290
                    );
        }
        return;
      }
      lVar11 = *(long *)PTR_DAT_06070fe0;
      if (*(int *)(lVar11 + 0xe0) == 0) {
        FUN_028c272c();
        lVar11 = *(long *)puVar5;
      }
      lVar11 = *(long *)(*(long *)(lVar11 + 0xb8) + 0x60);
      if (lVar11 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02ca6f44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(lVar11 + 0x18))
                  (*(undefined8 *)(lVar11 + 0x40),param_1,param_2,*(undefined8 *)(lVar11 + 0x28));
        return;
      }
    }
  }
  return;
}

