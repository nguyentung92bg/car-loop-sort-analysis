/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$CollectRewards
void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__CollectRewards (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x032553c0) */
/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$CollectRewards
   void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__CollectRewards
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__CollectRewards_2b07f70
               (undefined8 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  uint uVar7;
  int iVar8;
  long *plVar9;
  long *plVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  int *piVar18;
  ulong uVar19;
  undefined1 auVar20 [16];
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  
  puVar4 = PTR_DAT_06072810;
                    /* catch() { ... } // from try @ 02c07f28 with catch @ 02c07f70
                       catch() { ... } // from try @ 02c07f60 with catch @ 02c07f70 */
  puVar3 = PTR_DAT_06072808;
                    /* try { // try from 02c07f74 to 02d07f77 has its CatchHandler @ 02c07f80 */
                    /* try { // try from 02c07f78 to 02d07f83 has its CatchHandler @ 02c07e84 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02c07f74 with catch @ 02c07f80
                        */
  if ((bRam000000000646e970 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607dbd0);
    FUN_028c25b8(PTR_DAT_06072a10);
    FUN_028c25b8(PTR_DAT_06074470);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_0607bc20);
    FUN_028c25b8(PTR_DAT_06072808);
    FUN_028c25b8(PTR_DAT_0607dd40);
    FUN_028c25b8(PTR_DAT_06072810);
    FUN_028c25b8(PTR_DAT_0606f378);
    FUN_028c25b8(PTR_DAT_06073898);
    bRam000000000646e970 = 1;
  }
  plVar9 = (long *)thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Collections_Generic_List_object____ctor_35b2fbc(plVar9,*(undefined8 *)puVar3);
  plVar10 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StageData_2b05870
                              (param_1);
  puVar3 = PTR_DAT_06074470;
  if (plVar10 != (long *)0x0) {
    lVar15 = *plVar10;
    uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
    if (uVar17 != 0) {
      piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      do {
        if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_06074470) {
          puVar11 = (undefined8 *)(lVar15 + (long)(*piVar18 + 2) * 0x10 + 0x138);
          goto LAB_02c080a0;
        }
        uVar17 = uVar17 - 1;
        piVar18 = piVar18 + 4;
      } while (uVar17 != 0);
    }
    puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_06074470,2);
LAB_02c080a0:
    uVar7 = (*(code *)*puVar11)(plVar10,puVar11[1]);
    plVar10 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StageData_2b05870
                                (param_1);
    puVar4 = PTR_DAT_060743f8;
    if (plVar10 != (long *)0x0) {
      lVar15 = *plVar10;
      uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar17 != 0) {
        piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
        do {
          if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_060743f8) {
            puVar11 = (undefined8 *)(lVar15 + (long)*piVar18 * 0x10 + 0x138);
            goto LAB_02c08114;
          }
          uVar17 = uVar17 - 1;
          piVar18 = piVar18 + 4;
        } while (uVar17 != 0);
      }
      puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)PTR_DAT_060743f8,0);
LAB_02c08114:
      iVar8 = (*(code *)*puVar11)(plVar10,puVar11[1]);
      plVar10 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StageData_2b05870
                                  (param_1);
      if (plVar10 != (long *)0x0) {
        lVar15 = *plVar10;
        uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
        uVar7 = iVar8 + (uVar7 & 1);
        if (uVar17 != 0) {
          piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
          do {
            if (*(long *)(piVar18 + -2) == *(long *)puVar4) {
              puVar11 = (undefined8 *)(lVar15 + (long)(*piVar18 + 2) * 0x10 + 0x138);
              goto LAB_02c0818c;
            }
            uVar17 = uVar17 - 1;
            piVar18 = piVar18 + 4;
          } while (uVar17 != 0);
        }
        puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar4,2);
LAB_02c0818c:
        uVar17 = (*(code *)*puVar11)(plVar10,puVar11[1]);
        puVar6 = PTR_DAT_0607dbd0;
        puVar5 = PTR_DAT_0607bc20;
        puVar4 = PTR_DAT_0606f378;
        uVar19 = uVar17 >> 0x20;
        if ((int)(uVar17 >> 0x20) < (int)uVar7) {
          do {
            plVar10 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StageData_2b05870
                                        (param_1);
            if (plVar10 == (long *)0x0) goto LAB_02c082dc;
            lVar15 = *plVar10;
            uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
            if (uVar17 != 0) {
              piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
              do {
                if (*(long *)(piVar18 + -2) == *(long *)puVar3) {
                  puVar11 = (undefined8 *)(lVar15 + (long)(*piVar18 + 5) * 0x10 + 0x138);
                  goto LAB_02c0821c;
                }
                uVar17 = uVar17 - 1;
                piVar18 = piVar18 + 4;
              } while (uVar17 != 0);
            }
            puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar3,5);
LAB_02c0821c:
            lVar15 = (*(code *)*puVar11)(plVar10,uVar19,puVar11[1]);
            if (((lVar15 == 0) || (*(long *)(lVar15 + 0x18) == 0)) || (plVar9 == (long *)0x0))
            goto LAB_02c082dc;
            System_Collections_Generic_List_object___AddRange_35b39fc
                      (plVar9,*(undefined8 *)(*(long *)(lVar15 + 0x18) + 0x18),*(undefined8 *)puVar5
                      );
            lVar15 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                               (param_1,*(undefined8 *)puVar6);
            if ((lVar15 == 0) || (*(long *)(lVar15 + 0x50) == 0)) goto LAB_02c082dc;
            uVar2 = *(undefined4 *)(*(long *)(lVar15 + 0x50) + 0x18);
            if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar1 = (int)uVar19 + 1;
            uVar19 = (ulong)uVar1;
            uVar17 = System_Math__Min_4eb3cd0(uVar19,uVar2,0);
            uVar12 = _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__LogStageCompleted_2b082e0
                               (uVar17,uVar17 & 0xffffffff);
            _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__LogStageRewardClaimed_2b0833c
                      (uVar12,uVar17 & 0xffffffff);
          } while (uVar1 != uVar7);
        }
        lVar15 = *(long *)PTR_DAT_06072a10;
        if (*(long *)(lVar15 + 0x38) == 0) {
          FUN_028c25b8(PTR_DAT_0606da20);
          FUN_028c25b8(PTR_DAT_0606e130);
          FUN_028c25b8(PTR_DAT_06096690);
          FUN_028c25b8(PTR_DAT_06096698);
          FUN_028c25b8(PTR_DAT_060966a0);
          FUN_028c25b8(PTR_DAT_06081320);
          if (*(long *)(lVar15 + 0x38) == 0) {
            FUN_028afdac(lVar15);
          }
        }
        lVar13 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060966a0);
        System_Collections_Generic_List_ValueTuple_ItemID__Int32Enum__int_____ctor_35295bc
                  (lVar13,*(undefined8 *)PTR_DAT_06096698);
        if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar14 = **(long **)(lVar15 + 0x38);
        if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
          lVar14 = FUN_028afd50(lVar14);
        }
        lVar16 = *plVar9;
        uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
        if (uVar17 != 0) {
          piVar18 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
          do {
            if (*(long *)(piVar18 + -2) == lVar14) {
              puVar11 = (undefined8 *)(lVar16 + (long)*piVar18 * 0x10 + 0x138);
              goto LAB_03255138;
            }
            uVar17 = uVar17 - 1;
            piVar18 = piVar18 + 4;
          } while (uVar17 != 0);
        }
        puVar11 = (undefined8 *)FUN_028afe54(plVar9,lVar14,0);
LAB_03255138:
        plVar9 = (long *)(*(code *)*puVar11)(plVar9,puVar11[1]);
        puVar5 = PTR_DAT_06096690;
        puVar4 = PTR_DAT_06081320;
        puVar3 = PTR_DAT_0606e130;
        if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        do {
          lVar14 = *plVar9;
          uVar17 = (ulong)*(ushort *)(lVar14 + 0x12e);
          if (uVar17 != 0) {
            piVar18 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
            do {
              if (*(long *)(piVar18 + -2) == *(long *)puVar3) {
                puVar11 = (undefined8 *)(lVar14 + (long)*piVar18 * 0x10 + 0x138);
                goto LAB_032551b4;
              }
              uVar17 = uVar17 - 1;
              piVar18 = piVar18 + 4;
            } while (uVar17 != 0);
          }
          puVar11 = (undefined8 *)FUN_028afe54(plVar9,*(long *)puVar3,0);
LAB_032551b4:
          uVar17 = (*(code *)*puVar11)(plVar9,puVar11[1]);
          if ((uVar17 & 1) == 0) {
            if (plVar9 == (long *)0x0) goto LAB_03255370;
            lVar15 = *plVar9;
            uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
            if (uVar17 == 0) goto LAB_03255348;
            piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
            goto LAB_03255330;
          }
          lVar14 = *(long *)(*(long *)(lVar15 + 0x38) + 0x10);
          if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
            lVar14 = FUN_028afd50(lVar14);
          }
          lVar16 = *plVar9;
          uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
          if (uVar17 != 0) {
            piVar18 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
            do {
              if (*(long *)(piVar18 + -2) == lVar14) {
                puVar11 = (undefined8 *)(lVar16 + (long)*piVar18 * 0x10 + 0x138);
                goto LAB_03255228;
              }
              uVar17 = uVar17 - 1;
              piVar18 = piVar18 + 4;
            } while (uVar17 != 0);
          }
          puVar11 = (undefined8 *)FUN_028afe54(plVar9,lVar14,0);
LAB_03255228:
          lVar14 = (*(code *)*puVar11)(plVar9,puVar11[1]);
          if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          auVar20 = _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem__get_ID_2b9d9d8
                              (lVar14,0);
          uStack_b8 = 0;
          uStack_b0 = 0;
          uStack_a8 = 0;
          System_ValueTuple_ItemID__Int32Enum__int____ctor_3e26e34
                    (&uStack_b8,auVar20._0_8_,auVar20._8_8_,*(undefined4 *)(lVar14 + 0x14),
                     *(undefined4 *)(lVar14 + 0x18),*(undefined8 *)puVar4);
          if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar16 = *(long *)puVar5;
          uStack_98 = uStack_b0;
          uStack_a0 = uStack_b8;
          uStack_90 = uStack_a8;
          lVar14 = *(long *)(lVar13 + 0x10);
          *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
          if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar7 = *(uint *)(lVar13 + 0x18);
          if (uVar7 < *(uint *)(lVar14 + 0x18)) {
            *(uint *)(lVar13 + 0x18) = uVar7 + 1;
            lVar14 = lVar14 + (long)(int)uVar7 * 0x18;
            *(undefined8 *)(lVar14 + 0x30) = uStack_a8;
            *(undefined8 *)(lVar14 + 0x28) = uStack_b0;
            *(undefined8 *)(lVar14 + 0x20) = uStack_b8;
            thunk_FUN_028d9024(lVar14 + 0x28,0);
          }
          else {
            uStack_78 = uStack_b0;
            uStack_80 = uStack_b8;
            uStack_70 = uStack_a8;
            System_Collections_Generic_List_ValueTuple_ItemID__Int32Enum__int____AddWithResize_3529edc
                      (lVar13,&uStack_80,
                       *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
          }
        } while( true );
      }
    }
  }
LAB_02c082dc:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
  while( true ) {
    uVar17 = uVar17 - 1;
    piVar18 = piVar18 + 4;
    if (uVar17 == 0) break;
LAB_03255330:
    if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_0606da20) {
      puVar11 = (undefined8 *)(lVar15 + (long)*piVar18 * 0x10 + 0x138);
      goto LAB_03255364;
    }
  }
LAB_03255348:
  puVar11 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_0606da20,0);
LAB_03255364:
  (*(code *)*puVar11)(plVar9,puVar11[1]);
LAB_03255370:
  _GameCore_Modules_Economy_Scripts_GameEconomy__CollectItems_2b9d26c(lVar13,500,1,0,0);
  return;
}

