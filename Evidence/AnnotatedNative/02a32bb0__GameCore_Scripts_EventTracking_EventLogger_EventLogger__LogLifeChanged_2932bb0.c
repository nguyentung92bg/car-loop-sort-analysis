/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogLifeChanged
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogLifeChanged (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t changeCount, int32_t finalCount, int32_t source, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogLifeChanged
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogLifeChanged
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t changeCount, int32_t
   finalCount, int32_t source, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogLifeChanged_2932bb0
               (undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined *puVar1;
  float fVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  long *plVar12;
  long lVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  puVar1 = PTR_DAT_06073c58;
  if ((bRam000000000646d9a8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606dd80);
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
  if (**(char **)(*(long *)puVar1 + 0xb8) != '\0') {
    return;
  }
  uVar4 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58();
  lVar7 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                    (param_1);
  puVar1 = PTR_DAT_06073130;
  lVar13 = *(long *)PTR_DAT_06073130;
  if (*(int *)(lVar13 + 0xe0) == 0) {
    FUN_028c272c(lVar13);
    lVar13 = *(long *)puVar1;
  }
  uVar14 = **(undefined8 **)(lVar13 + 0xb8);
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar8 = UnityEngine_Object__op_Implicit_586c418(uVar14,0);
  if ((uVar8 & 1) == 0) {
    return;
  }
  if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar13 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588(0);
  if ((lVar13 == 0) ||
     (lVar9 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                        (lVar13,0), lVar9 == 0)) {
LAB_02a332d8:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uStack_70 = CONCAT44(*(undefined4 *)(lVar9 + 0x34),(undefined4)uStack_70);
  if (**(long **)(*(long *)PTR_DAT_06072e88 + 0xb8) == 0) goto LAB_02a332d8;
  uStack_68 = _GameCore_Scripts_Controllers_TimeController__get_CurrentTime_2965830
                        (**(long **)(*(long *)PTR_DAT_06072e88 + 0xb8),0);
  uVar3 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_IsInfinityLifeActive_2b9e630
                    (lVar13,0);
  uStack_70 = CONCAT71(uStack_70._1_7_,uVar3) & 0xffffffffffffff01;
  lVar9 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                    (lVar13,0);
  if (lVar9 == 0) goto LAB_02a332d8;
  uVar15 = *(undefined4 *)(lVar9 + 0x30);
  iVar5 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__CalculateTotalSecondsForFullLife_2bae698
                    (lVar13,0);
  lVar9 = ElephantSDK_Params__New_2dd9498(0);
  if (*(int *)(*(long *)PTR_DAT_0606dd80 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_0606dd80);
  }
  uVar14 = System_Boolean__ToString_4e2cf1c(&uStack_70,0);
  if (lVar9 == 0) goto LAB_02a332d8;
  lVar9 = ElephantSDK_Params__Set_2dd97e4(lVar9,*(undefined8 *)PTR_DAT_06073eb0 /* "is_inf_life" */,uVar14,0);
  uStack_88 = *(undefined8 *)PTR_DAT_06073e60;
  uStack_80 = 0xffffffffffffffff;
  uStack_78 = param_4;
  uVar14 = System_Enum__ToString_4ee9418(&uStack_88,0);
  if (((lVar9 == 0) ||
      (lVar9 = ElephantSDK_Params__Set_2dd97e4(lVar9,*(undefined8 *)PTR_DAT_06073e80 /* "change_source" */,uVar14,0),
      lVar9 == 0)) ||
     (lVar9 = ElephantSDK_Params__Set_2dd94e8(lVar9,*(undefined8 *)PTR_DAT_06073ec0 /* "change_count" */,param_2,0),
     lVar9 == 0)) goto LAB_02a332d8;
  lVar9 = ElephantSDK_Params__Set_2dd94e8(lVar9,*(undefined8 *)PTR_DAT_06073e88 /* "final_count" */,param_3,0);
  lVar10 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                     (lVar13,0);
  if ((lVar10 == 0) || (lVar9 == 0)) goto LAB_02a332d8;
  lVar9 = ElephantSDK_Params__Set_2dd94e8
                    (lVar9,*(undefined8 *)PTR_DAT_06073e70 /* "max_count" */,*(undefined4 *)(lVar10 + 0x2c),0);
  uVar6 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_ConsumableUserLifeCount_2ba018c
                    (lVar13,0);
  if (lVar9 == 0) goto LAB_02a332d8;
  lVar13 = ElephantSDK_Params__Set_2dd94e8(lVar9,*(undefined8 *)PTR_DAT_06073e68 /* "free_heart_amount" */,uVar6,0);
  lVar9 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger___LogLifeChanged_g__GetTargetTime_33_0_293800c
                    (uVar15,&uStack_70);
  if (lVar13 == 0) goto LAB_02a332d8;
  lVar13 = ElephantSDK_Params__Set_2ddc84c((double)lVar9,lVar13,*(undefined8 *)PTR_DAT_06073ea8 /* "next_life_renew_time" */,0);
  lVar9 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger___LogLifeChanged_g__GetTargetTime_33_0_293800c
                    ((float)iVar5,&uStack_70);
  if (lVar13 == 0) goto LAB_02a332d8;
  lVar13 = ElephantSDK_Params__Set_2ddc84c((double)lVar9,lVar13,*(undefined8 *)PTR_DAT_06073e78 /* "life_refill_time" */,0);
  uVar14 = *(undefined8 *)PTR_DAT_06073e98 /* "inf_life_finish_time" */;
  if ((uStack_70 & 1) == 0) {
    lVar9 = *(long *)PTR_DAT_060711c8;
    iVar5 = *(int *)(lVar9 + 0xe0);
    uVar11 = uStack_68;
  }
  else {
    fVar2 = uStack_70._4_4_;
    if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar11 = System_DateTime__AddSeconds_4e923f8((double)fVar2,&uStack_68,0);
    lVar9 = *(long *)PTR_DAT_060711c8;
    iVar5 = *(int *)(lVar9 + 0xe0);
  }
  if (iVar5 == 0) {
    FUN_028c272c(lVar9);
  }
  lVar9 = _GameCore_Scripts_Utilities_Extensions_Extensions__ToUnixTimeMilliseconds_2d09300
                    (uVar11,0);
  if (lVar13 == 0) goto LAB_02a332d8;
  lVar13 = ElephantSDK_Params__Set_2ddc84c((double)lVar9,lVar13,uVar14,0);
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AppendInventoryParams_29306dc
            (param_1,lVar13);
  if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
    FUN_028c272c();
  }
  ElephantSDK_Elephant__Event_2dd961c(*(undefined8 *)PTR_DAT_06073eb8 /* "heart_changed" */,uVar4,lVar13,lVar7,0);
  plVar12 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,6);
  puVar1 = PTR_DAT_06073ec8 /* "heart_changed > " */;
  if (plVar12 == (long *)0x0) goto LAB_02a332d8;
  if (*(long *)PTR_DAT_06073ec8 /* "heart_changed > " */ == 0) {
    lVar9 = 0;
  }
  else {
    lVar9 = thunk_FUN_0287a254(*(long *)PTR_DAT_06073ec8 /* "heart_changed > " */,*(undefined8 *)(*plVar12 + 0x40));
    if (lVar9 == 0) goto LAB_02a332e0;
    lVar9 = *(long *)puVar1;
  }
  if ((int)plVar12[3] != 0) {
    plVar12[4] = lVar9;
    thunk_FUN_028d9024();
    uStack_88 = CONCAT44(uStack_88._4_4_,uVar4);
    lVar9 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_88);
    if ((lVar9 != 0) &&
       (lVar10 = thunk_FUN_0287a254(lVar9,*(undefined8 *)(*plVar12 + 0x40)), lVar10 == 0)) {
LAB_02a332e0:
      uVar14 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar14,0);
    }
    if (1 < *(uint *)(plVar12 + 3)) {
      plVar12[5] = lVar9;
      thunk_FUN_028d9024(plVar12 + 5,lVar9);
      puVar1 = PTR_DAT_06073ea0 /* " - " */;
      if (*(long *)PTR_DAT_06073ea0 /* " - " */ == 0) {
        lVar9 = 0;
      }
      else {
        lVar9 = thunk_FUN_0287a254(*(long *)PTR_DAT_06073ea0 /* " - " */,*(undefined8 *)(*plVar12 + 0x40));
        if (lVar9 == 0) goto LAB_02a332e0;
        lVar9 = *(long *)puVar1;
      }
      if (2 < *(uint *)(plVar12 + 3)) {
        plVar12[6] = lVar9;
        thunk_FUN_028d9024();
        if ((lVar13 != 0) &&
           (lVar9 = thunk_FUN_0287a254(lVar13,*(undefined8 *)(*plVar12 + 0x40)), lVar9 == 0))
        goto LAB_02a332e0;
        if (3 < *(uint *)(plVar12 + 3)) {
          plVar12[7] = lVar13;
          thunk_FUN_028d9024(plVar12 + 7,lVar13);
          puVar1 = PTR_DAT_06073e90 /* " - originalLevelId" */;
          if (*(long *)PTR_DAT_06073e90 /* " - originalLevelId" */ == 0) {
            lVar13 = 0;
          }
          else {
            lVar13 = thunk_FUN_0287a254(*(long *)PTR_DAT_06073e90 /* " - originalLevelId" */,*(undefined8 *)(*plVar12 + 0x40));
            if (lVar13 == 0) goto LAB_02a332e0;
            lVar13 = *(long *)puVar1;
          }
          if (4 < *(uint *)(plVar12 + 3)) {
            plVar12[8] = lVar13;
            thunk_FUN_028d9024();
            if ((lVar7 != 0) &&
               (lVar13 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar12 + 0x40)), lVar13 == 0))
            goto LAB_02a332e0;
            if (5 < *(uint *)(plVar12 + 3)) {
              plVar12[9] = lVar7;
              thunk_FUN_028d9024(plVar12 + 9,lVar7);
              if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uVar14 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                                 (plVar12,0);
              if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
                FUN_028c272c(*(long *)PTR_DAT_0606d9b0);
              }
              UnityEngine_Debug__Log_5835098(uVar14,0);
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

