/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$MigrateConfig
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__MigrateConfig (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, _GameCore_Modules_LiveEvents_CoinRush_Scripts_Config_o* oldConfig, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$MigrateConfig
   void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__MigrateConfig
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this,
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_Config_o* oldConfig, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__MigrateConfig_2b12850
               (undefined8 param_1,long param_2)

{
  ulong *puVar1;
  uint uVar2;
  char cVar3;
  bool bVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  ulong uVar12;
  undefined8 *puVar13;
  long *plVar14;
  long lVar15;
  int *piVar16;
  long lVar17;
  long *plVar18;
  
  puVar5 = PTR_DAT_0607dfb8;
  if ((bRam000000000646e9e2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607df98);
    FUN_028c25b8(PTR_DAT_0607aed8);
    FUN_028c25b8(PTR_DAT_0607dfc0);
    FUN_028c25b8(PTR_DAT_0607dfc8);
    FUN_028c25b8(PTR_DAT_0607dfb8);
    bRam000000000646e9e2 = 1;
  }
  lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Object___ctor_4ef61b4(lVar9,0);
  puVar8 = PTR_DAT_0607dfc8;
  puVar7 = PTR_DAT_0607dfc0;
  puVar6 = PTR_DAT_0607df98;
  puVar5 = PTR_DAT_0607aed8;
  if (lVar9 != 0) {
    plVar18 = (long *)(lVar9 + 0x10);
    *plVar18 = param_2;
    thunk_FUN_028d9024(plVar18,param_2);
    uVar10 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                       (param_1,*(undefined8 *)puVar6);
    lVar17 = *plVar18;
    uVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
    System_Func_int__bool____ctor_4a584a8(uVar11,lVar9,*(undefined8 *)puVar8,0);
    _GameCore_Scripts_StageBasedCollections_StageBasedConfigExtensions__KeepCollectedStages_object__32171e4
              (uVar10,lVar17,uVar11,*(undefined8 *)puVar7);
    uVar12 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_IsPurchased_2b125a8
                       (param_1);
    if ((uVar12 & 1) == 0) {
      if (*plVar18 != 0) {
        _GameCore_Modules_LiveEvents_CoinRush_Scripts_Config__RemoveRegisteredProduct_2b129dc();
        lVar9 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                          (param_1,*(undefined8 *)puVar6);
        puVar5 = PTR_DAT_060713f8;
        if (lVar9 != 0) {
          if ((bRam000000000646ea13 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_060713f8);
            bRam000000000646ea13 = 1;
          }
          lVar17 = **(long **)(*(long *)puVar5 + 0xb8);
          if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          plVar18 = *(long **)(lVar9 + 0x70);
          if ((bRam000000000646def4 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06077c38,plVar18,0);
            FUN_028c25b8(PTR_DAT_06077ae0);
            FUN_028c25b8(PTR_DAT_06077c40);
            bRam000000000646def4 = 1;
          }
          if (*(long *)(lVar17 + 0x68) != 0) {
            uVar12 = System_Collections_Generic_List_object___Contains_35b3b80
                               (*(long *)(lVar17 + 0x68),plVar18,*(undefined8 *)PTR_DAT_06077c40);
            if ((uVar12 & 1) != 0) {
              return;
            }
            lVar9 = *(long *)(lVar17 + 0x68);
            if (lVar9 != 0) {
              lVar17 = *(long *)(lVar9 + 0x10);
              lVar15 = *(long *)PTR_DAT_06077ae0;
              *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
              if (lVar17 != 0) {
                uVar2 = *(uint *)(lVar9 + 0x18);
                if (uVar2 < *(uint *)(lVar17 + 0x18)) {
                  *(uint *)(lVar9 + 0x18) = uVar2 + 1;
                  plVar14 = (long *)(lVar17 + (long)(int)uVar2 * 8 + 0x20);
                  *plVar14 = (long)plVar18;
                  thunk_FUN_028d9024(plVar14,plVar18);
                }
                else {
                  System_Collections_Generic_List_object___AddWithResize_35b37f0
                            (lVar9,plVar18,
                             *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
                }
                if (plVar18 != (long *)0x0) {
                  lVar9 = *plVar18;
                  uVar12 = (ulong)*(ushort *)(lVar9 + 0x12e);
                  if (uVar12 != 0) {
                    piVar16 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_06077c38) {
                        puVar13 = (undefined8 *)(lVar9 + (long)(*piVar16 + 9) * 0x10 + 0x138);
                        goto LAB_02ac5a00;
                      }
                      uVar12 = uVar12 - 1;
                      piVar16 = piVar16 + 4;
                    } while (uVar12 != 0);
                  }
                  puVar13 = (undefined8 *)FUN_028afe54(plVar18,*(long *)PTR_DAT_06077c38,9);
LAB_02ac5a00:
                    /* WARNING: Could not recover jumptable at 0x02ac5a14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*(code *)*puVar13)(plVar18,0,puVar13[1]);
                  return;
                }
              }
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
    }
    else {
      lVar9 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                        (param_1,*(undefined8 *)puVar6);
      if ((*plVar18 != 0) && (lVar9 != 0)) {
        puVar13 = (undefined8 *)(lVar9 + 0x70);
        *puVar13 = *(undefined8 *)(*plVar18 + 0x70);
        if (iRam0000000006698fc8 != 0) {
          puVar1 = (ulong *)(((ulong)puVar13 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
            if (bVar4) {
              *puVar1 = *puVar1 | 1L << ((ulong)puVar13 >> 0xc & 0x3f);
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

