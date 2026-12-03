/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$MigrateConfig
void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__MigrateConfig (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Config_o* oldConfig, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$MigrateConfig
   void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__MigrateConfig
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this,
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Config_o* oldConfig, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__MigrateConfig_2b06220
               (long *param_1,long *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  undefined8 *puVar10;
  long *plVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long lVar14;
  ulong uVar15;
  int *piVar16;
  
                    /* catch() { ... } // from try @ 02c05d60 with catch @ 02c06220
                       catch() { ... } // from try @ 02c061a0 with catch @ 02c06220 */
  puVar1 = PTR_DAT_0607dd20;
                    /* catch() { ... } // from try @ 02c06184 with catch @ 02c06224 */
                    /* catch() { ... } // from try @ 02c05dbc with catch @ 02c06228 */
                    /* catch() { ... } // from try @ 02c05ab8 with catch @ 02c0622c */
                    /* catch() { ... } // from try @ 02c05950 with catch @ 02c06230 */
                    /* catch() { ... } // from try @ 02c05924 with catch @ 02c06234 */
                    /* catch() { ... } // from try @ 02c05a3c with catch @ 02c06238
                       catch() { ... } // from try @ 02c05cd4 with catch @ 02c06238 */
                    /* catch() { ... } // from try @ 02c05cf8 with catch @ 02c0623c
                       catch() { ... } // from try @ 02c06180 with catch @ 02c0623c */
                    /* catch() { ... } // from try @ 02c058dc with catch @ 02c06240
                       catch() { ... } // from try @ 02c06178 with catch @ 02c06240 */
                    /* catch() { ... } // from try @ 02c0591c with catch @ 02c06244
                       catch() { ... } // from try @ 02c0617c with catch @ 02c06244 */
                    /* catch() { ... } // from try @ 02c05898 with catch @ 02c06248 */
  if ((bRam000000000646e963 & 1) == 0) {
                    /* catch() { ... } // from try @ 02c05998 with catch @ 02c0624c
                       catch() { ... } // from try @ 02c05b0c with catch @ 02c0624c
                       catch() { ... } // from try @ 02c05e4c with catch @ 02c0624c
                       catch() { ... } // from try @ 02c05ea4 with catch @ 02c0624c
                       catch() { ... } // from try @ 02c05f24 with catch @ 02c0624c
                       catch() { ... } // from try @ 02c05f5c with catch @ 02c0624c
                       catch() { ... } // from try @ 02c05f84 with catch @ 02c0624c
                       catch() { ... } // from try @ 02c06010 with catch @ 02c0624c
                       catch() { ... } // from try @ 02c0605c with catch @ 02c0624c */
    FUN_028c25b8(PTR_DAT_0607dbd0);
    FUN_028c25b8(PTR_DAT_0607aed8);
                    /* try { // try from 02c06264 to 02d0627b has its CatchHandler @ 02c0635c */
    FUN_028c25b8(PTR_DAT_0607dd28);
    FUN_028c25b8(PTR_DAT_060743f8);
                    /* try { // try from 02c0627c to 02d0634b has its CatchHandler @ 02c056d8 */
    FUN_028c25b8(PTR_DAT_0607dd30);
    FUN_028c25b8(PTR_DAT_0607dd38);
    FUN_028c25b8(PTR_DAT_0607dd20);
    bRam000000000646e963 = 1;
  }
  lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar9,0);
  iVar5 = (**(code **)(*param_1 + 0x278))(param_1,*(undefined8 *)(*param_1 + 0x280));
  if (param_2 != (long *)0x0) {
    lVar14 = *param_2;
    uVar15 = (ulong)*(ushort *)(lVar14 + 0x12e);
    if (uVar15 != 0) {
      piVar16 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      do {
        if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_0607dd28) {
          puVar10 = (undefined8 *)(lVar14 + (long)(*piVar16 + 3) * 0x10 + 0x138);
          goto LAB_02c06330;
        }
        uVar15 = uVar15 - 1;
        piVar16 = piVar16 + 4;
      } while (uVar15 != 0);
    }
    puVar10 = (undefined8 *)FUN_028afe54(param_2,*(long *)PTR_DAT_0607dd28,3);
LAB_02c06330:
    iVar6 = (*(code *)*puVar10)(param_2,puVar10[1]);
    plVar11 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StageData_2b05870
                                (param_1);
    if (plVar11 != (long *)0x0) {
                    /* try { // try from 02c0634c to 02d0635b has its CatchHandler @ 02c0635c */
      lVar14 = *plVar11;
                    /* catch() { ... } // from try @ 02c06264 with catch @ 02c0635c
                       catch() { ... } // from try @ 02c0634c with catch @ 02c0635c */
      uVar15 = (ulong)*(ushort *)(lVar14 + 0x12e);
                    /* try { // try from 02c06360 to 02d06363 has its CatchHandler @ 02c0636c */
                    /* try { // try from 02c06364 to 02d0636f has its CatchHandler @ 02c056d8 */
      if (uVar15 != 0) {
                    /* catch() { ... } // from try @ 02c06360 with catch @ 02c0636c */
        piVar16 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
        do {
          if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_060743f8) {
            puVar10 = (undefined8 *)(lVar14 + (long)*piVar16 * 0x10 + 0x138);
            goto LAB_02c063a4;
          }
          uVar15 = uVar15 - 1;
          piVar16 = piVar16 + 4;
        } while (uVar15 != 0);
      }
      puVar10 = (undefined8 *)FUN_028afe54(plVar11,*(long *)PTR_DAT_060743f8,0);
LAB_02c063a4:
      iVar7 = (*(code *)*puVar10)(plVar11,puVar10[1]);
      puVar1 = PTR_DAT_0607dbd0;
      if (lVar9 != 0) {
        if (iVar6 <= iVar5) {
          iVar7 = iVar7 + 1;
        }
        *(int *)(lVar9 + 0x10) = iVar7;
        puVar4 = PTR_DAT_0607dd38;
        puVar3 = PTR_DAT_0607dd30;
        puVar2 = PTR_DAT_0607aed8;
        uVar12 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                           (param_1,*(undefined8 *)puVar1);
        uVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
        System_Func_int__bool____ctor_4a584a8(uVar13,lVar9,*(undefined8 *)puVar4,0);
        _GameCore_Scripts_StageBasedCollections_StageBasedConfigExtensions__KeepCollectedStages_object__32171e4
                  (uVar12,param_2,uVar13,*(undefined8 *)puVar3);
        if ((bRam000000000646e973 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06074470);
          FUN_028c25b8(PTR_DAT_060743f8);
          FUN_028c25b8(PTR_DAT_0607dd40);
          FUN_028c25b8(PTR_DAT_0607dd00);
          bRam000000000646e973 = 1;
        }
        lVar9 = _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StageData_2b05870
                          (param_1);
        if (lVar9 == 0) {
          return;
        }
        plVar11 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StageData_2b05870
                                    (param_1);
        if (plVar11 != (long *)0x0) {
          lVar9 = *plVar11;
          uVar15 = (ulong)*(ushort *)(lVar9 + 0x12e);
          if (uVar15 != 0) {
            piVar16 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
            do {
              if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_060743f8) {
                puVar10 = (undefined8 *)(lVar9 + (long)*piVar16 * 0x10 + 0x138);
                goto LAB_02c06510;
              }
              uVar15 = uVar15 - 1;
              piVar16 = piVar16 + 4;
            } while (uVar15 != 0);
          }
          puVar10 = (undefined8 *)FUN_028afe54(plVar11,*(long *)PTR_DAT_060743f8,0);
LAB_02c06510:
          iVar5 = (*(code *)*puVar10)(plVar11,puVar10[1]);
          plVar11 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StageData_2b05870
                                      (param_1);
          puVar1 = PTR_DAT_06074470;
          if (plVar11 != (long *)0x0) {
            lVar9 = *plVar11;
            uVar15 = (ulong)*(ushort *)(lVar9 + 0x12e);
            if (uVar15 != 0) {
              piVar16 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
              do {
                if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_06074470) {
                  puVar10 = (undefined8 *)(lVar9 + (long)(*piVar16 + 2) * 0x10 + 0x138);
                  goto LAB_02c06588;
                }
                uVar15 = uVar15 - 1;
                piVar16 = piVar16 + 4;
              } while (uVar15 != 0);
            }
            puVar10 = (undefined8 *)FUN_028afe54(plVar11,*(long *)PTR_DAT_06074470,2);
LAB_02c06588:
            uVar8 = (*(code *)*puVar10)(plVar11,puVar10[1]);
            plVar11 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StageData_2b05870
                                        (param_1);
            puVar2 = PTR_DAT_0607dd00;
            if (plVar11 != (long *)0x0) {
              iVar5 = iVar5 + (uVar8 & 1);
              do {
                lVar14 = *plVar11;
                lVar9 = *(long *)puVar1;
                uVar15 = (ulong)*(ushort *)(lVar14 + 0x12e);
                if (uVar15 != 0) {
                  piVar16 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar16 + -2) == lVar9) {
                      puVar10 = (undefined8 *)(lVar14 + (long)*piVar16 * 0x10 + 0x138);
                      goto LAB_02c06604;
                    }
                    uVar15 = uVar15 - 1;
                    piVar16 = piVar16 + 4;
                  } while (uVar15 != 0);
                }
                puVar10 = (undefined8 *)FUN_028afe54(plVar11,lVar9,0);
LAB_02c06604:
                lVar9 = (*(code *)*puVar10)(plVar11,puVar10[1]);
                if ((lVar9 == 0) || (*(long *)(lVar9 + 0x50) == 0)) break;
                if (*(int *)(*(long *)(lVar9 + 0x50) + 0x18) <= iVar5) {
                  return;
                }
                plVar11 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StageData_2b05870
                                            (param_1);
                if (plVar11 == (long *)0x0) break;
                lVar14 = *plVar11;
                lVar9 = *(long *)puVar1;
                uVar15 = (ulong)*(ushort *)(lVar14 + 0x12e);
                if (uVar15 != 0) {
                  piVar16 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar16 + -2) == lVar9) {
                      puVar10 = (undefined8 *)(lVar14 + (long)*piVar16 * 0x10 + 0x138);
                      goto LAB_02c06684;
                    }
                    uVar15 = uVar15 - 1;
                    piVar16 = piVar16 + 4;
                  } while (uVar15 != 0);
                }
                puVar10 = (undefined8 *)FUN_028afe54(plVar11,lVar9,0);
LAB_02c06684:
                lVar9 = (*(code *)*puVar10)(plVar11,puVar10[1]);
                if ((((lVar9 == 0) || (*(long *)(lVar9 + 0x50) == 0)) ||
                    (lVar9 = System_Collections_Generic_List_object___get_Item_35b3520
                                       (*(long *)(lVar9 + 0x50),iVar5,*(undefined8 *)puVar2),
                    lVar9 == 0)) || (*(long *)(lVar9 + 0x18) == 0)) break;
                _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack__CheckItemAvailabilities_2ba2b4c
                          (*(long *)(lVar9 + 0x18),0);
                iVar5 = iVar5 + 1;
                plVar11 = (long *)_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__get_StageData_2b05870
                                            (param_1);
                if (plVar11 == (long *)0x0) break;
              } while( true );
            }
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

