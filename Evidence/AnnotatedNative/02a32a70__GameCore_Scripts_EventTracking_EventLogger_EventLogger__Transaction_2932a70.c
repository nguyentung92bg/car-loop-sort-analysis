/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$Transaction
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__Transaction (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t type, int64_t amount, int64_t finalAmount, int32_t source, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$Transaction
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__Transaction
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t type, int64_t amount,
   int64_t finalAmount, int32_t source, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__Transaction_2932a70
               (undefined8 param_1,int param_2,ulong param_3,ulong param_4,undefined4 param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  float fVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  long *plVar15;
  long lVar16;
  undefined8 uVar17;
  undefined4 uVar18;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  if ((bRam000000000646d99c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073e60);
    FUN_028c25b8(PTR_DAT_06072c18);
    FUN_028c25b8(PTR_DAT_06073d90);
    bRam000000000646d99c = 1;
  }
  puVar4 = PTR_DAT_06073e60;
  puVar3 = PTR_DAT_06073d90;
  puVar2 = PTR_DAT_06073c58;
  puVar1 = PTR_DAT_06072c18;
  if (param_2 != 1) {
    uVar7 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58();
    uStack_68 = *(undefined8 *)puVar3;
    uVar17 = System_Enum__ToString_4ee9418(&uStack_68,0);
    uStack_80 = *(undefined8 *)puVar4;
    uStack_78 = 0xffffffffffffffff;
    uStack_70 = CONCAT44(uStack_70._4_4_,param_5);
    uVar14 = System_Enum__ToString_4ee9418(&uStack_80,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    ElephantSDK_Elephant__Transaction_2de2c78(uVar17,uVar7,param_3,param_4,uVar14,0);
    return;
  }
  if ((bRam000000000646d9a8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606dd80,param_3 & 0xffffffff,param_4 & 0xffffffff);
    FUN_028c25b8(PTR_DAT_06073e60);
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_0606d9b0);
    FUN_028c25b8(PTR_DAT_06073130);
    FUN_028c25b8(PTR_DAT_06072c18);
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06072e88);
    FUN_028c25b8(PTR_DAT_06073e68 /* "free_heart_amount" */);
    FUN_028c25b8(PTR_DAT_06073e70 /* "max_count" */);
    FUN_028c25b8(PTR_DAT_06073e78 /* "life_refill_time" */);
    FUN_028c25b8(PTR_DAT_06073e80 /* "change_source" */);
    FUN_028c25b8(PTR_DAT_06073e88 /* "final_count" */);
    FUN_028c25b8(PTR_DAT_06073e90 /* " - originalLevelId" */);
    FUN_028c25b8(PTR_DAT_06073e98 /* "inf_life_finish_time" */);
    FUN_028c25b8(PTR_DAT_06073ea0 /* " - " */);
    FUN_028c25b8(PTR_DAT_06073ea8 /* "next_life_renew_time" */);
    FUN_028c25b8(PTR_DAT_06073eb0 /* "is_inf_life" */);
    FUN_028c25b8(PTR_DAT_06073eb8 /* "heart_changed" */);
    FUN_028c25b8(PTR_DAT_06073ec0 /* "change_count" */);
    FUN_028c25b8(PTR_DAT_06073ec8 /* "heart_changed > " */);
    bRam000000000646d9a8 = 1;
  }
  uStack_70 = 0;
  uStack_68 = 0;
  if (**(char **)(*(long *)puVar2 + 0xb8) != '\0') {
    return;
  }
  uVar7 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58();
  lVar10 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                     (param_1);
  puVar1 = PTR_DAT_06073130;
  lVar16 = *(long *)PTR_DAT_06073130;
  if (*(int *)(lVar16 + 0xe0) == 0) {
    FUN_028c272c(lVar16);
    lVar16 = *(long *)puVar1;
  }
  uVar17 = **(undefined8 **)(lVar16 + 0xb8);
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar11 = UnityEngine_Object__op_Implicit_586c418(uVar17,0);
  if ((uVar11 & 1) == 0) {
    return;
  }
  if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar16 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588(0);
  if ((lVar16 == 0) ||
     (lVar12 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                         (lVar16,0), lVar12 == 0)) {
LAB_02a332d8:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uStack_70 = CONCAT44(*(undefined4 *)(lVar12 + 0x34),(undefined4)uStack_70);
  if (**(long **)(*(long *)PTR_DAT_06072e88 + 0xb8) == 0) goto LAB_02a332d8;
  uStack_68 = _GameCore_Scripts_Controllers_TimeController__get_CurrentTime_2965830
                        (**(long **)(*(long *)PTR_DAT_06072e88 + 0xb8),0);
  uVar6 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_IsInfinityLifeActive_2b9e630
                    (lVar16,0);
  uStack_70 = CONCAT71(uStack_70._1_7_,uVar6) & 0xffffffffffffff01;
  lVar12 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                     (lVar16,0);
  if (lVar12 == 0) goto LAB_02a332d8;
  uVar18 = *(undefined4 *)(lVar12 + 0x30);
  iVar8 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__CalculateTotalSecondsForFullLife_2bae698
                    (lVar16,0);
  lVar12 = ElephantSDK_Params__New_2dd9498(0);
  if (*(int *)(*(long *)PTR_DAT_0606dd80 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_0606dd80);
  }
  uVar17 = System_Boolean__ToString_4e2cf1c(&uStack_70,0);
  if (lVar12 == 0) goto LAB_02a332d8;
  lVar12 = ElephantSDK_Params__Set_2dd97e4(lVar12,*(undefined8 *)PTR_DAT_06073eb0 /* "is_inf_life" */,uVar17,0);
  uStack_88 = *(undefined8 *)PTR_DAT_06073e60;
  uStack_78 = CONCAT44(uStack_78._4_4_,param_5);
  uStack_80 = 0xffffffffffffffff;
  uVar17 = System_Enum__ToString_4ee9418(&uStack_88,0);
  if (((lVar12 == 0) ||
      (lVar12 = ElephantSDK_Params__Set_2dd97e4(lVar12,*(undefined8 *)PTR_DAT_06073e80 /* "change_source" */,uVar17,0),
      lVar12 == 0)) ||
     (lVar12 = ElephantSDK_Params__Set_2dd94e8
                         (lVar12,*(undefined8 *)PTR_DAT_06073ec0 /* "change_count" */,param_3 & 0xffffffff,0),
     lVar12 == 0)) goto LAB_02a332d8;
  lVar12 = ElephantSDK_Params__Set_2dd94e8
                     (lVar12,*(undefined8 *)PTR_DAT_06073e88 /* "final_count" */,param_4 & 0xffffffff,0);
  lVar13 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                     (lVar16,0);
  if ((lVar13 == 0) || (lVar12 == 0)) goto LAB_02a332d8;
  lVar12 = ElephantSDK_Params__Set_2dd94e8
                     (lVar12,*(undefined8 *)PTR_DAT_06073e70 /* "max_count" */,*(undefined4 *)(lVar13 + 0x2c),0);
  uVar9 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_ConsumableUserLifeCount_2ba018c
                    (lVar16,0);
  if (lVar12 == 0) goto LAB_02a332d8;
  lVar16 = ElephantSDK_Params__Set_2dd94e8(lVar12,*(undefined8 *)PTR_DAT_06073e68 /* "free_heart_amount" */,uVar9,0);
  lVar12 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger___LogLifeChanged_g__GetTargetTime_33_0_293800c
                     (uVar18,&uStack_70);
  if (lVar16 == 0) goto LAB_02a332d8;
  lVar16 = ElephantSDK_Params__Set_2ddc84c((double)lVar12,lVar16,*(undefined8 *)PTR_DAT_06073ea8 /* "next_life_renew_time" */,0);
  lVar12 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger___LogLifeChanged_g__GetTargetTime_33_0_293800c
                     ((float)iVar8,&uStack_70);
  if (lVar16 == 0) goto LAB_02a332d8;
  lVar16 = ElephantSDK_Params__Set_2ddc84c((double)lVar12,lVar16,*(undefined8 *)PTR_DAT_06073e78 /* "life_refill_time" */,0);
  uVar17 = *(undefined8 *)PTR_DAT_06073e98 /* "inf_life_finish_time" */;
  if ((uStack_70 & 1) == 0) {
    lVar12 = *(long *)PTR_DAT_060711c8;
    iVar8 = *(int *)(lVar12 + 0xe0);
    uVar14 = uStack_68;
  }
  else {
    fVar5 = uStack_70._4_4_;
    if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar14 = System_DateTime__AddSeconds_4e923f8((double)fVar5,&uStack_68,0);
    lVar12 = *(long *)PTR_DAT_060711c8;
    iVar8 = *(int *)(lVar12 + 0xe0);
  }
  if (iVar8 == 0) {
    FUN_028c272c(lVar12);
  }
  lVar12 = _GameCore_Scripts_Utilities_Extensions_Extensions__ToUnixTimeMilliseconds_2d09300
                     (uVar14,0);
  if (lVar16 == 0) goto LAB_02a332d8;
  lVar16 = ElephantSDK_Params__Set_2ddc84c((double)lVar12,lVar16,uVar17,0);
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AppendInventoryParams_29306dc
            (param_1,lVar16);
  if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
    FUN_028c272c();
  }
  ElephantSDK_Elephant__Event_2dd961c(*(undefined8 *)PTR_DAT_06073eb8 /* "heart_changed" */,uVar7,lVar16,lVar10,0);
  plVar15 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,6);
  puVar1 = PTR_DAT_06073ec8 /* "heart_changed > " */;
  if (plVar15 == (long *)0x0) goto LAB_02a332d8;
  if (*(long *)PTR_DAT_06073ec8 /* "heart_changed > " */ == 0) {
    lVar12 = 0;
  }
  else {
    lVar12 = thunk_FUN_0287a254(*(long *)PTR_DAT_06073ec8 /* "heart_changed > " */,*(undefined8 *)(*plVar15 + 0x40));
    if (lVar12 == 0) goto LAB_02a332e0;
    lVar12 = *(long *)puVar1;
  }
  if ((int)plVar15[3] != 0) {
    plVar15[4] = lVar12;
    thunk_FUN_028d9024();
    uStack_88 = CONCAT44(uStack_88._4_4_,uVar7);
    lVar12 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_88);
    if ((lVar12 != 0) &&
       (lVar13 = thunk_FUN_0287a254(lVar12,*(undefined8 *)(*plVar15 + 0x40)), lVar13 == 0)) {
LAB_02a332e0:
      uVar17 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar17,0);
    }
    if (1 < *(uint *)(plVar15 + 3)) {
      plVar15[5] = lVar12;
      thunk_FUN_028d9024(plVar15 + 5,lVar12);
      puVar1 = PTR_DAT_06073ea0 /* " - " */;
      if (*(long *)PTR_DAT_06073ea0 /* " - " */ == 0) {
        lVar12 = 0;
      }
      else {
        lVar12 = thunk_FUN_0287a254(*(long *)PTR_DAT_06073ea0 /* " - " */,*(undefined8 *)(*plVar15 + 0x40));
        if (lVar12 == 0) goto LAB_02a332e0;
        lVar12 = *(long *)puVar1;
      }
      if (2 < *(uint *)(plVar15 + 3)) {
        plVar15[6] = lVar12;
        thunk_FUN_028d9024();
        if ((lVar16 != 0) &&
           (lVar12 = thunk_FUN_0287a254(lVar16,*(undefined8 *)(*plVar15 + 0x40)), lVar12 == 0))
        goto LAB_02a332e0;
        if (3 < *(uint *)(plVar15 + 3)) {
          plVar15[7] = lVar16;
          thunk_FUN_028d9024(plVar15 + 7,lVar16);
          puVar1 = PTR_DAT_06073e90 /* " - originalLevelId" */;
          if (*(long *)PTR_DAT_06073e90 /* " - originalLevelId" */ == 0) {
            lVar16 = 0;
          }
          else {
            lVar16 = thunk_FUN_0287a254(*(long *)PTR_DAT_06073e90 /* " - originalLevelId" */,*(undefined8 *)(*plVar15 + 0x40));
            if (lVar16 == 0) goto LAB_02a332e0;
            lVar16 = *(long *)puVar1;
          }
          if (4 < *(uint *)(plVar15 + 3)) {
            plVar15[8] = lVar16;
            thunk_FUN_028d9024();
            if ((lVar10 != 0) &&
               (lVar16 = thunk_FUN_0287a254(lVar10,*(undefined8 *)(*plVar15 + 0x40)), lVar16 == 0))
            goto LAB_02a332e0;
            if (5 < *(uint *)(plVar15 + 3)) {
              plVar15[9] = lVar10;
              thunk_FUN_028d9024(plVar15 + 9,lVar10);
              if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uVar17 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                                 (plVar15,0);
              if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
                FUN_028c272c(*(long *)PTR_DAT_0606d9b0);
              }
              UnityEngine_Debug__Log_5835098(uVar17,0);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

