/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$GetPremiumPassRewards
System_Collections_Generic_List_InventoryItem__o* _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__GetPremiumPassRewards (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$GetPremiumPassRewards
   System_Collections_Generic_List_InventoryItem__o*
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__GetPremiumPassRewards
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__GetPremiumPassRewards_2aba144
               (undefined8 param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  undefined4 uVar7;
  long lVar8;
  long *plVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  int *piVar18;
  int iVar19;
  undefined8 uStack_68;
  
  puVar3 = PTR_DAT_0607b3b8;
  puVar2 = PTR_DAT_0607b3b0;
  if ((bRam000000000646e710 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074780);
    FUN_028c25b8(PTR_DAT_060727f8);
    FUN_028c25b8(PTR_DAT_06077ff0);
    FUN_028c25b8(PTR_DAT_0607c810);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_060723e0);
    FUN_028c25b8(PTR_DAT_0607b3a0);
    FUN_028c25b8(PTR_DAT_06072800);
    FUN_028c25b8(PTR_DAT_0607b3b0);
    FUN_028c25b8(PTR_DAT_06072808);
    FUN_028c25b8(PTR_DAT_060778c0);
    FUN_028c25b8(PTR_DAT_0607c860);
    FUN_028c25b8(PTR_DAT_06072810);
    FUN_028c25b8(PTR_DAT_0607b3b8);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    bRam000000000646e710 = 1;
  }
  lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Collections_Generic_List_object____ctor_35b2fbc(lVar8,*(undefined8 *)puVar2);
  plVar9 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                             (param_1);
  puVar5 = PTR_DAT_0607c860;
  puVar4 = PTR_DAT_0607c810;
  puVar3 = PTR_DAT_060743f8;
  puVar2 = PTR_DAT_0606d978;
  if (plVar9 != (long *)0x0) {
    iVar19 = 0;
    do {
      lVar15 = *plVar9;
      lVar12 = *(long *)puVar3;
      uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar17 != 0) {
        piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
        do {
          if (*(long *)(piVar18 + -2) == lVar12) {
            puVar10 = (undefined8 *)(lVar15 + (long)*piVar18 * 0x10 + 0x138);
            goto LAB_02bba2f0;
          }
          uVar17 = uVar17 - 1;
          piVar18 = piVar18 + 4;
        } while (uVar17 != 0);
      }
      puVar10 = (undefined8 *)FUN_028afe54(plVar9,lVar12,0);
LAB_02bba2f0:
      iVar6 = (*(code *)*puVar10)(plVar9,puVar10[1]);
      if (iVar6 <= iVar19) {
LAB_02bba468:
        lVar12 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060727f8);
        _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack___ctor_2b97324(lVar12,0);
        lVar15 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072810);
        System_Collections_Generic_List_object____ctor_35b2fbc
                  (lVar15,*(undefined8 *)PTR_DAT_06072808);
        lVar11 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                           (param_1,*(undefined8 *)PTR_DAT_06074780);
        plVar9 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                                   (param_1);
        if (plVar9 != (long *)0x0) {
          lVar16 = *plVar9;
          lVar14 = *(long *)puVar3;
          uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
          if (uVar17 == 0) goto LAB_02bba500;
          piVar18 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
          goto LAB_02bba4e8;
        }
        break;
      }
      plVar9 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                                 (param_1);
      if (plVar9 == (long *)0x0) break;
      lVar12 = *plVar9;
      uVar17 = (ulong)*(ushort *)(lVar12 + 0x12e);
      if (uVar17 != 0) {
        piVar18 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
        do {
          if (*(long *)(piVar18 + -2) == *(long *)puVar4) {
            puVar10 = (undefined8 *)(lVar12 + (long)*piVar18 * 0x10 + 0x138);
            goto LAB_02bba360;
          }
          uVar17 = uVar17 - 1;
          piVar18 = piVar18 + 4;
        } while (uVar17 != 0);
      }
      puVar10 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar4,0);
LAB_02bba360:
      lVar12 = (*(code *)*puVar10)(plVar9,puVar10[1]);
      if (((lVar12 == 0) || (*(long *)(lVar12 + 0x50) == 0)) ||
         (lVar12 = System_Collections_Generic_List_object___get_Item_35b3520
                             (*(long *)(lVar12 + 0x50),iVar19,*(undefined8 *)puVar5), lVar12 == 0))
      break;
      iVar6 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Stage__get_StageType_2ab69c0();
      if (iVar6 == 1) goto LAB_02bba468;
      lVar15 = *(long *)(lVar12 + 0x20);
      if (lVar15 != 0) {
        if (lVar15 == 0) break;
        lVar15 = *(long *)(lVar15 + 0x18);
        if (lVar15 != 0) {
          if (lVar15 == 0) break;
          uStack_68 = 0;
          System_Nullable_int____ctor_37d569c
                    (&uStack_68,*(undefined4 *)(lVar15 + 0x18),*(undefined8 *)puVar2);
          if (((char)uStack_68 != '\0') && (0 < uStack_68._4_4_)) {
            if (lVar8 == 0) break;
            uVar13 = *(undefined8 *)(lVar12 + 0x20);
            lVar12 = *(long *)(lVar8 + 0x10);
            lVar15 = *(long *)PTR_DAT_0607b3a0;
            *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
            if (lVar12 == 0) break;
            uVar1 = *(uint *)(lVar8 + 0x18);
            if (uVar1 < *(uint *)(lVar12 + 0x18)) {
              *(uint *)(lVar8 + 0x18) = uVar1 + 1;
              *(undefined8 *)(lVar12 + (long)(int)uVar1 * 8 + 0x20) = uVar13;
              thunk_FUN_028d9024();
            }
            else {
              System_Collections_Generic_List_object___AddWithResize_35b37f0
                        (lVar8,uVar13,
                         *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
            }
          }
        }
      }
      iVar19 = iVar19 + 1;
      plVar9 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                                 (param_1);
      if (plVar9 == (long *)0x0) break;
    } while( true );
  }
  goto LAB_02bba690;
  while( true ) {
    uVar17 = uVar17 - 1;
    piVar18 = piVar18 + 4;
    if (uVar17 == 0) break;
LAB_02bba4e8:
    if (*(long *)(piVar18 + -2) == lVar14) {
      puVar10 = (undefined8 *)(lVar16 + (long)*piVar18 * 0x10 + 0x138);
      goto LAB_02bba51c;
    }
  }
LAB_02bba500:
  puVar10 = (undefined8 *)FUN_028afe54(plVar9,lVar14,0);
LAB_02bba51c:
  uVar7 = (*(code *)*puVar10)(plVar9,puVar10[1]);
  if (lVar11 != 0) {
    uVar7 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__GetCollectedCoinAmountFromBank_2ab578c
                      (lVar11,uVar7);
    uVar13 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060723e0);
    _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem___ctor_2b990e0
              (uVar13,0,0,uVar7,0);
    if (lVar15 != 0) {
      lVar11 = *(long *)(lVar15 + 0x10);
      lVar14 = *(long *)PTR_DAT_06072800;
      *(int *)(lVar15 + 0x1c) = *(int *)(lVar15 + 0x1c) + 1;
      if (lVar11 != 0) {
        uVar1 = *(uint *)(lVar15 + 0x18);
        if (uVar1 < *(uint *)(lVar11 + 0x18)) {
          *(uint *)(lVar15 + 0x18) = uVar1 + 1;
          puVar10 = (undefined8 *)(lVar11 + (long)(int)uVar1 * 8 + 0x20);
          *puVar10 = uVar13;
          thunk_FUN_028d9024(puVar10,uVar13);
        }
        else {
          System_Collections_Generic_List_object___AddWithResize_35b37f0
                    (lVar15,uVar13,
                     *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
        }
        if (lVar12 != 0) {
          *(long *)(lVar12 + 0x18) = lVar15;
          thunk_FUN_028d9024((long *)(lVar12 + 0x18),lVar15);
          if (lVar8 != 0) {
            lVar15 = *(long *)(lVar8 + 0x10);
            lVar11 = *(long *)PTR_DAT_0607b3a0;
            *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
            if (lVar15 != 0) {
              uVar1 = *(uint *)(lVar8 + 0x18);
              if (uVar1 < *(uint *)(lVar15 + 0x18)) {
                *(uint *)(lVar8 + 0x18) = uVar1 + 1;
                plVar9 = (long *)(lVar15 + (long)(int)uVar1 * 8 + 0x20);
                *plVar9 = lVar12;
                thunk_FUN_028d9024(plVar9,lVar12);
              }
              else {
                System_Collections_Generic_List_object___AddWithResize_35b37f0
                          (lVar8,lVar12,
                           *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
              }
              if (*(int *)(*(long *)PTR_DAT_06077ff0 + 0xe0) == 0) {
                FUN_028c272c();
              }
              _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_Extensions__MergeItems_2ba3738
                        (lVar8,0);
              return;
            }
          }
        }
      }
    }
  }
LAB_02bba690:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

