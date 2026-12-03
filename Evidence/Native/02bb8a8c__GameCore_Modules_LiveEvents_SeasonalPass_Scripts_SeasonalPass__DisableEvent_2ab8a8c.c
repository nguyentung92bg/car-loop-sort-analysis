/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$DisableEvent
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__DisableEvent (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02bb8f2c) */
/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.SeasonalPass$$DisableEvent
   void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__DisableEvent
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__DisableEvent_2ab8a8c
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  int iVar9;
  ulong uVar10;
  int *piVar11;
  long lVar12;
  undefined1 auVar13 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  
  puVar1 = PTR_DAT_06074780;
  if ((bRam000000000646e702 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c930);
    FUN_028c25b8(PTR_DAT_06074780);
    FUN_028c25b8(PTR_DAT_06074720);
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646e702 = 1;
  }
  puVar2 = PTR_DAT_060713c8;
  lVar4 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                    (param_1,*(undefined8 *)puVar1);
  if (lVar4 != 0) {
    _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__RemoveRegisteredProducts_2ab5ab0();
  }
  puVar1 = PTR_DAT_0607c930;
  if (**(long **)(*(long *)puVar2 + 0xb8) == 0) {
LAB_02bb8b8c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogSeasonalPassDeactivated_2942350
            (**(long **)(*(long *)puVar2 + 0xb8),0);
  _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___DisableEvent_45c3a2c
            (param_1,*(undefined8 *)puVar1);
  lVar12 = param_1[4];
                    /* try { // try from 02bb8b30 to 02cb8b33 has its CatchHandler @ 02bb9268 */
  lVar4 = lVar12;
  if ((bRam000000000646e6ec & 1) == 0) {
                    /* try { // try from 02bb8b40 to 02cb8b43 has its CatchHandler @ 02bb9264 */
                    /* try { // try from 02bb8b44 to 02cb8b4f has its CatchHandler @ 02bb9260 */
    FUN_028c25b8(PTR_DAT_06074720);
    bRam000000000646e6ec = 1;
                    /* try { // try from 02bb8b54 to 02cb8b5f has its CatchHandler @ 02bb925c */
    lVar4 = param_1[4];
  }
  if (lVar4 == 0) {
    if (lVar12 != 0) {
      *(undefined4 *)(lVar12 + 0x68) = 0;
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    goto LAB_02bb8b8c;
  }
  if (lVar12 == 0) goto LAB_02bb8b8c;
                    /* try { // try from 02bb8b60 to 02cb8b6b has its CatchHandler @ 02bb9258 */
  *(undefined4 *)(lVar12 + 0x68) = *(undefined4 *)(lVar4 + 0x5c);
  if (*(int *)(lVar4 + 0x5c) == 0) {
    *(undefined4 *)(lVar4 + 0x6c) = 0;
  }
  if ((bRam000000000646e703 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072a10);
    FUN_028c25b8(PTR_DAT_0607c810);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06072940);
    FUN_028c25b8(PTR_DAT_060778c0);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_06076ba8);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_0607a4c8);
    bRam000000000646e703 = 1;
  }
  if ((bRam000000000646e6ec & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074720);
    bRam000000000646e6ec = 1;
  }
  iVar9 = 0;
  if (param_1[4] != 0) {
    iVar9 = *(int *)(param_1[4] + 0x5c);
  }
  if (iVar9 == 0) {
    return;
  }
  _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__set_PassTypeSynced_2ab7324
            (param_1,0);
  if ((bRam000000000646e6ec & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074720);
    bRam000000000646e6ec = 1;
  }
  if (((param_1[4] == 0) || (*(int *)(param_1[4] + 0x5c) == 0)) &&
     (uVar3 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0)),
     (uVar3 & 0xfffffffe) == 2)) {
    _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__SetRewardClaimData_2ab8fe4
              (param_1,0,2);
    plVar5 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                               (param_1);
    puVar1 = PTR_DAT_0607c810;
    if (plVar5 == (long *)0x0) goto LAB_02bb8fe0;
    lVar4 = *plVar5;
    uVar10 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar10 != 0) {
      piVar11 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_0607c810) {
          puVar6 = (undefined8 *)(lVar4 + (long)(*piVar11 + 5) * 0x10 + 0x138);
          goto LAB_02bb8d3c;
        }
        uVar10 = uVar10 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar10 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_0607c810,5);
LAB_02bb8d3c:
    lVar4 = (*(code *)*puVar6)(plVar5,0,puVar6[1]);
    if (lVar4 == 0) goto LAB_02bb8fe0;
    if (*(long *)(lVar4 + 0x20) != 0) {
      lVar4 = *(long *)(*(long *)(lVar4 + 0x20) + 0x18);
      if (lVar4 == 0) goto LAB_02bb8fe0;
      if (0 < *(int *)(lVar4 + 0x18)) {
        plVar5 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                                   (param_1);
        if (plVar5 == (long *)0x0) goto LAB_02bb8fe0;
        lVar4 = *plVar5;
        uVar10 = (ulong)*(ushort *)(lVar4 + 0x12e);
        if (uVar10 != 0) {
          piVar11 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == *(long *)puVar1) {
              puVar6 = (undefined8 *)(lVar4 + (long)(*piVar11 + 5) * 0x10 + 0x138);
              goto LAB_02bb8dcc;
            }
            uVar10 = uVar10 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar10 != 0);
        }
        puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar1,5);
LAB_02bb8dcc:
        lVar4 = (*(code *)*puVar6)(plVar5,0,puVar6[1]);
        if ((lVar4 == 0) || (*(long *)(lVar4 + 0x20) == 0)) goto LAB_02bb8fe0;
        _GameCore_Modules_Economy_Scripts_GameEconomy__CollectItems_object__315501c
                  (*(undefined8 *)(*(long *)(lVar4 + 0x20) + 0x18),0x1f7,0,0,
                   *(undefined8 *)PTR_DAT_06072a10);
      }
    }
  }
  _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__set_PassType_2ab71fc(param_1,0);
  puVar1 = PTR_DAT_060727c8;
  if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d884 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646d884 = '\x01';
  }
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar1;
  }
  if (**(long **)(lVar4 + 0xb8) != 0) {
    lVar4 = System_Lazy_object___get_Value_34b5d60
                      (**(long **)(lVar4 + 0xb8),*(undefined8 *)PTR_DAT_06072940);
    if ((bRam000000000646e6ec & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06074720);
      bRam000000000646e6ec = 1;
    }
    if (param_1[4] == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(undefined4 *)(param_1[4] + 0x5c);
    }
    uStack_48 = 0;
    System_Nullable_int____ctor_37d569c(&uStack_48,uVar8,*(undefined8 *)PTR_DAT_0606d978);
    if (lVar4 != 0) {
      auVar13 = _Project_Scripts_Backend_Services_ProfileService__UpdateProfile_2cbfdc0
                          (lVar4,0,0,0,uStack_48,0,0);
      Cysharp_Threading_Tasks_UniTaskExtensions__Forget_bool__329d098
                (auVar13._0_8_,auVar13._8_8_,*(undefined8 *)PTR_DAT_0607a4c8);
      if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar4 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588(0)
      ;
      if (lVar4 != 0) {
        _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__SetMaxLifeCount_2bae264
                  (lVar4,5,0x1f7,0);
        if ((bRam000000000646e6ec & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06074720);
          bRam000000000646e6ec = 1;
        }
        uStack_38 = 0;
        if (param_1[4] != 0) {
          uStack_38 = *(undefined4 *)(param_1[4] + 0x5c);
        }
        uStack_48 = *(undefined8 *)PTR_DAT_06076ba8;
        uStack_40 = 0xffffffffffffffff;
        uVar7 = System_Enum__ToString_4ee9418(&uStack_48,0);
        _Project_Scripts_Data_LocalData__SetFrame_2c9f54c(uVar7,0);
        puVar1 = PTR_DAT_06070fe0;
        lVar4 = *(long *)PTR_DAT_06070fe0;
        if (*(int *)(lVar4 + 0xe0) == 0) {
          FUN_028c272c();
          lVar4 = *(long *)puVar1;
        }
        lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0xd8);
        if (lVar4 == 0) {
          return;
        }
        (**(code **)(lVar4 + 0x18))(*(undefined8 *)(lVar4 + 0x40),0,*(undefined8 *)(lVar4 + 0x28));
        return;
      }
    }
  }
LAB_02bb8fe0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

