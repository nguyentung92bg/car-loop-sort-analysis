/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$MigrateConfig
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__MigrateConfig (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config_o* oldConfig, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$MigrateConfig
   void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__MigrateConfig
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this,
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config_o* oldConfig, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__MigrateConfig_2ab8374
               (long *param_1,long param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  ulong uVar14;
  int iVar15;
  int iStack_6c;
  long lStack_68;
  
  puVar3 = PTR_DAT_06074780;
  if ((bRam000000000646e701 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074780);
    FUN_028c25b8(PTR_DAT_0607c8a0);
    FUN_028c25b8(PTR_DAT_0607a2b8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607c850);
    FUN_028c25b8(PTR_DAT_0607c840);
    FUN_028c25b8(PTR_DAT_0607c908);
    FUN_028c25b8(PTR_DAT_0607c808);
    FUN_028c25b8(PTR_DAT_0607c860);
    FUN_028c25b8(PTR_DAT_0607c910);
    FUN_028c25b8(PTR_DAT_0607c918);
    FUN_028c25b8(PTR_DAT_06076ba8);
    FUN_028c25b8(PTR_DAT_0607c7f8);
    FUN_028c25b8(PTR_DAT_0607c920);
    FUN_028c25b8(PTR_DAT_0607c928);
    bRam000000000646e701 = 1;
  }
  lStack_68 = 0;
  lVar10 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                     (param_1,*(undefined8 *)puVar3);
  puVar8 = PTR_DAT_0607c920;
  puVar7 = PTR_DAT_0607c8a0;
  puVar6 = PTR_DAT_0607c860;
  puVar5 = PTR_DAT_0607c850;
  puVar4 = PTR_DAT_0607c840;
  if (lVar10 != 0) {
    iVar15 = 0;
    while (*(long *)(lVar10 + 0x50) != 0) {
      if (*(int *)(*(long *)(lVar10 + 0x50) + 0x18) <= iVar15) {
LAB_02bb859c:
        lVar10 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                           (param_1,*(undefined8 *)puVar3);
        puVar7 = PTR_DAT_0607c928;
        if ((((lVar10 != 0) && (*(long *)(lVar10 + 0x50) != 0)) && (param_2 != 0)) &&
           (lVar11 = *(long *)(param_2 + 0x50), lVar11 != 0)) {
          iVar15 = *(int *)(*(long *)(lVar10 + 0x50) + 0x18);
          goto LAB_02bb85cc;
        }
        break;
      }
      if ((param_2 == 0) || (*(long *)(param_2 + 0x50) == 0)) break;
      if (*(int *)(*(long *)(param_2 + 0x50) + 0x18) <= iVar15) goto LAB_02bb859c;
      lVar10 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                         (param_1,*(undefined8 *)puVar3);
      if ((lVar10 == 0) || (*(long *)(lVar10 + 0x50) == 0)) break;
      lVar10 = System_Collections_Generic_List_object___get_Item_35b3520
                         (*(long *)(lVar10 + 0x50),iVar15,*(undefined8 *)puVar6);
      if (*(long *)(param_2 + 0x50) == 0) break;
      lVar11 = System_Collections_Generic_List_object___get_Item_35b3520
                         (*(long *)(param_2 + 0x50),iVar15,*(undefined8 *)puVar6);
      lVar12 = _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_RewardClaimList_2ab75d4
                         (param_1);
      if (((lVar12 == 0) ||
          (System_Collections_Generic_Dictionary_int__object___TryGetValue_46cb764
                     (lVar12,iVar15,&lStack_68,*(undefined8 *)puVar7), lVar11 == 0)) ||
         (lVar10 == 0)) break;
      *(undefined4 *)(lVar10 + 0x10) = *(undefined4 *)(lVar11 + 0x10);
      if (lStack_68 != 0) {
        if (*(char *)(lStack_68 + 0x10) != '\0') {
          *(undefined8 *)(lVar10 + 0x18) = *(undefined8 *)(lVar11 + 0x18);
          thunk_FUN_028d9024();
          if (lStack_68 == 0) goto LAB_02bb8584;
        }
        if (*(char *)(lStack_68 + 0x11) != '\0') {
          *(undefined8 *)(lVar10 + 0x20) = *(undefined8 *)(lVar11 + 0x20);
          thunk_FUN_028d9024((undefined8 *)(lVar10 + 0x20));
        }
      }
LAB_02bb8584:
      iVar15 = iVar15 + 1;
      lVar10 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                         (param_1,*(undefined8 *)puVar3);
      if (lVar10 == 0) break;
    }
  }
LAB_02bb88b0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
LAB_02bb85cc:
  iVar1 = *(int *)(lVar11 + 0x18);
  lVar10 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                     (param_1,*(undefined8 *)puVar3);
  if (iVar1 <= iVar15) {
    if (lVar10 != 0) {
      *(undefined4 *)(lVar10 + 0x68) = *(undefined4 *)(param_2 + 0x68);
      lVar10 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                         (param_1,*(undefined8 *)puVar3);
      if (lVar10 != 0) {
        *(undefined4 *)(lVar10 + 0x6c) = *(undefined4 *)(param_2 + 0x6c);
        lVar10 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                           (param_1,*(undefined8 *)puVar3);
        if (lVar10 != 0) {
          *(undefined4 *)(lVar10 + 0x70) = *(undefined4 *)(param_2 + 0x70);
          lVar10 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                             (param_1,*(undefined8 *)puVar3);
          if (lVar10 != 0) {
            *(undefined4 *)(lVar10 + 0x74) = *(undefined4 *)(param_2 + 0x74);
            lVar10 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                               (param_1,*(undefined8 *)puVar3);
            if (lVar10 != 0) {
              iVar15 = 0;
              goto LAB_02bb86dc;
            }
          }
        }
      }
    }
    goto LAB_02bb88b0;
  }
  if ((lVar10 == 0) || (*(long *)(param_2 + 0x50) == 0)) goto LAB_02bb88b0;
  lVar10 = *(long *)(lVar10 + 0x50);
  uVar13 = System_Collections_Generic_List_object___get_Item_35b3520
                     (*(long *)(param_2 + 0x50),iVar15,*(undefined8 *)puVar6);
  if (lVar10 == 0) goto LAB_02bb88b0;
  lVar11 = *(long *)(lVar10 + 0x10);
  lVar12 = *(long *)puVar5;
  *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
  if (lVar11 == 0) goto LAB_02bb88b0;
  uVar9 = *(uint *)(lVar10 + 0x18);
  if (uVar9 < *(uint *)(lVar11 + 0x18)) {
    *(uint *)(lVar10 + 0x18) = uVar9 + 1;
    *(undefined8 *)(lVar11 + (long)(int)uVar9 * 8 + 0x20) = uVar13;
    thunk_FUN_028d9024();
  }
  else {
    System_Collections_Generic_List_object___AddWithResize_35b37f0
              (lVar10,uVar13,*(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70));
  }
  lVar11 = *(long *)(param_2 + 0x50);
  iVar15 = iVar15 + 1;
  if (lVar11 == 0) goto LAB_02bb88b0;
  goto LAB_02bb85cc;
LAB_02bb86dc:
  if (*(long *)(lVar10 + 0x60) == 0) goto LAB_02bb88b0;
  if (*(int *)(*(long *)(lVar10 + 0x60) + 0x18) <= iVar15) {
    uVar9 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
    if ((uVar9 & 0xfffffffe) == 2) {
      _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__RemoveRegisteredProducts_2ab5ab0
                (param_2);
      lVar10 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                         (param_1,*(undefined8 *)puVar3);
      if (lVar10 == 0) goto LAB_02bb88b0;
      _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__InitializeProducts_2ab5944();
    }
    _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__CheckInventoryItemAvailabilities_2ab88bc
              (param_1);
    return;
  }
  lVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar7);
  System_Object___ctor_4ef61b4(lVar10,0);
  lVar11 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                     (param_1,*(undefined8 *)puVar3);
  if (((lVar11 == 0) || (*(long *)(lVar11 + 0x60) == 0)) ||
     ((lVar11 = System_Collections_Generic_List_object___get_Item_35b3520
                          (*(long *)(lVar11 + 0x60),iVar15,*(undefined8 *)PTR_DAT_0607c910),
      lVar11 == 0 || (lVar10 == 0)))) goto LAB_02bb88b0;
  *(undefined4 *)(lVar10 + 0x10) = *(undefined4 *)(lVar11 + 0x1c);
  lVar11 = *(long *)(param_2 + 0x60);
  uVar13 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607c7f8);
  System_Predicate_object____ctor_3873ed0(uVar13,lVar10,*(undefined8 *)puVar8,0);
  if (lVar11 == 0) goto LAB_02bb88b0;
  lVar11 = System_Collections_Generic_List_object___Find_35b3e58
                     (lVar11,uVar13,*(undefined8 *)puVar4);
  if (lVar11 != 0) {
    if ((bRam000000000646e6ec & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06074720);
      bRam000000000646e6ec = 1;
    }
    if ((param_1[4] != 0) && (iVar1 = *(int *)(param_1[4] + 0x5c), iVar1 != 0)) {
      iStack_6c = iVar1;
      uVar13 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_06076ba8,&iStack_6c);
      uVar2 = *(undefined4 *)(lVar10 + 0x10);
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_060711c8);
      }
      uVar14 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                         (uVar13,uVar2,*(undefined8 *)PTR_DAT_0607a2b8);
      if ((uVar14 & 1) != 0) {
        lVar10 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                           (param_1,*(undefined8 *)puVar3);
        if ((lVar10 == 0) || (*(long *)(lVar10 + 0x60) == 0)) goto LAB_02bb88b0;
        System_Collections_Generic_List_object___set_Item_35b3574
                  (*(long *)(lVar10 + 0x60),iVar15,lVar11,*(undefined8 *)PTR_DAT_0607c918);
      }
    }
  }
  iVar15 = iVar15 + 1;
  lVar10 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                     (param_1,*(undefined8 *)puVar3);
  if (lVar10 == 0) goto LAB_02bb88b0;
  goto LAB_02bb86dc;
}

