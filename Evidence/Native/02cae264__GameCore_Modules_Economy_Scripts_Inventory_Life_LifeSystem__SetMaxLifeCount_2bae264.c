/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$SetMaxLifeCount
void _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__SetMaxLifeCount (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, int32_t value, int32_t currencyChangeSource, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$SetMaxLifeCount
   void _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__SetMaxLifeCount
   (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, int32_t value, int32_t
   currencyChangeSource, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__SetMaxLifeCount_2bae264
               (undefined8 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined *puVar2;
  float fVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  undefined4 uVar17;
  undefined1 auVar18 [16];
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  if ((bRam000000000646ef86 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646ef86 = 1;
  }
                    /* try { // try from 02cae2a0 to 02dae363 has its CatchHandler @ 02cae2a0
                       catch() { ... } // from try @ 02cae2a0 with catch @ 02cae2a0
                       catch() { ... } // from try @ 02cae838 with catch @ 02cae2a0
                       catch() { ... } // from try @ 02cae9d8 with catch @ 02cae2a0
                       catch() { ... } // from try @ 02caeaa8 with catch @ 02cae2a0
                       catch() { ... } // from try @ 02caeb8c with catch @ 02cae2a0 */
  lVar13 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                     (param_1);
  if (lVar13 == 0) {
LAB_02cae390:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  iVar6 = *(int *)(lVar13 + 0x2c);
  lVar13 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                     (param_1);
  if (lVar13 == 0) goto LAB_02cae390;
  *(int *)(lVar13 + 0x2c) = param_2;
  if (param_2 <= iVar6) {
    lVar13 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                       (param_1);
    if (lVar13 == 0) goto LAB_02cae390;
    if (*(int *)(lVar13 + 0x20) < param_2) {
      return;
    }
  }
  lVar13 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                     (param_1);
  if (lVar13 == 0) goto LAB_02cae390;
  iVar6 = *(int *)(lVar13 + 0x20);
  auVar18 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeID_2bade64();
  _GameCore_Modules_Economy_Scripts_GameEconomy__SetItemCount_2b9cefc
            (auVar18._0_8_,auVar18._8_8_,0,param_2,param_3);
  lVar13 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                     (param_1);
  if (lVar13 == 0) goto LAB_02cae390;
  *(undefined4 *)(lVar13 + 0x30) = 0;
  lVar13 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                     (param_1);
  if (lVar13 == 0) goto LAB_02cae390;
  if (*(int *)(lVar13 + 0x20) == iVar6) {
    return;
  }
  lVar15 = **(long **)(*(long *)PTR_DAT_060713c8 + 0xb8);
  lVar13 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                     (param_1);
  if (lVar13 == 0) goto LAB_02cae390;
  iVar1 = *(int *)(lVar13 + 0x20);
  lVar13 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                     (param_1);
  puVar2 = PTR_DAT_06073c58;
                    /* try { // try from 02cae364 to 02dae44f has its CatchHandler @ 02caea78 */
  if ((lVar13 == 0) || (lVar15 == 0)) goto LAB_02cae390;
  uVar7 = *(undefined4 *)(lVar13 + 0x20);
  iVar1 = iVar1 - iVar6;
  if ((bRam000000000646d9a8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606dd80,iVar1,uVar7,param_3,0);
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
    FUN_028c25b8(PTR_DAT_06073e68);
    FUN_028c25b8(PTR_DAT_06073e70);
    FUN_028c25b8(PTR_DAT_06073e78);
    FUN_028c25b8(PTR_DAT_06073e80);
    FUN_028c25b8(PTR_DAT_06073e88);
    FUN_028c25b8(PTR_DAT_06073e90);
    FUN_028c25b8(PTR_DAT_06073e98);
    FUN_028c25b8(PTR_DAT_06073ea0);
    FUN_028c25b8(PTR_DAT_06073ea8);
    FUN_028c25b8(PTR_DAT_06073eb0);
    FUN_028c25b8(PTR_DAT_06073eb8);
    FUN_028c25b8(PTR_DAT_06073ec0);
    FUN_028c25b8(PTR_DAT_06073ec8);
    bRam000000000646d9a8 = 1;
  }
  uStack_70 = 0;
  uStack_68 = 0;
  if (**(char **)(*(long *)puVar2 + 0xb8) != '\0') {
    return;
  }
  uVar5 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58();
  lVar13 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                     (lVar15);
  puVar2 = PTR_DAT_06073130;
  lVar14 = *(long *)PTR_DAT_06073130;
  if (*(int *)(lVar14 + 0xe0) == 0) {
    FUN_028c272c(lVar14);
    lVar14 = *(long *)puVar2;
  }
  uVar16 = **(undefined8 **)(lVar14 + 0xb8);
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar8 = UnityEngine_Object__op_Implicit_586c418(uVar16,0);
  if ((uVar8 & 1) == 0) {
    return;
  }
  if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar14 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588(0);
  if ((lVar14 == 0) ||
     (lVar9 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                        (lVar14,0), lVar9 == 0)) {
LAB_02a332d8:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uStack_70 = CONCAT44(*(undefined4 *)(lVar9 + 0x34),(undefined4)uStack_70);
  if (**(long **)(*(long *)PTR_DAT_06072e88 + 0xb8) == 0) goto LAB_02a332d8;
  uStack_68 = _GameCore_Scripts_Controllers_TimeController__get_CurrentTime_2965830
                        (**(long **)(*(long *)PTR_DAT_06072e88 + 0xb8),0);
  uVar4 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_IsInfinityLifeActive_2b9e630
                    (lVar14,0);
  uStack_70 = CONCAT71(uStack_70._1_7_,uVar4) & 0xffffffffffffff01;
  lVar9 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                    (lVar14,0);
  if (lVar9 == 0) goto LAB_02a332d8;
  uVar17 = *(undefined4 *)(lVar9 + 0x30);
  iVar6 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__CalculateTotalSecondsForFullLife_2bae698
                    (lVar14,0);
  lVar9 = ElephantSDK_Params__New_2dd9498(0);
  if (*(int *)(*(long *)PTR_DAT_0606dd80 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_0606dd80);
  }
  uVar16 = System_Boolean__ToString_4e2cf1c(&uStack_70,0);
  if (lVar9 == 0) goto LAB_02a332d8;
  lVar9 = ElephantSDK_Params__Set_2dd97e4(lVar9,*(undefined8 *)PTR_DAT_06073eb0,uVar16,0);
  uStack_88 = *(undefined8 *)PTR_DAT_06073e60;
  uStack_80 = 0xffffffffffffffff;
  uStack_78 = param_3;
  uVar16 = System_Enum__ToString_4ee9418(&uStack_88,0);
  if (((lVar9 == 0) ||
      (lVar9 = ElephantSDK_Params__Set_2dd97e4(lVar9,*(undefined8 *)PTR_DAT_06073e80,uVar16,0),
      lVar9 == 0)) ||
     (lVar9 = ElephantSDK_Params__Set_2dd94e8(lVar9,*(undefined8 *)PTR_DAT_06073ec0,iVar1,0),
     lVar9 == 0)) goto LAB_02a332d8;
  lVar9 = ElephantSDK_Params__Set_2dd94e8(lVar9,*(undefined8 *)PTR_DAT_06073e88,uVar7,0);
  lVar10 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                     (lVar14,0);
  if ((lVar10 == 0) || (lVar9 == 0)) goto LAB_02a332d8;
  lVar9 = ElephantSDK_Params__Set_2dd94e8
                    (lVar9,*(undefined8 *)PTR_DAT_06073e70,*(undefined4 *)(lVar10 + 0x2c),0);
  uVar7 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_ConsumableUserLifeCount_2ba018c
                    (lVar14,0);
  if (lVar9 == 0) goto LAB_02a332d8;
  lVar14 = ElephantSDK_Params__Set_2dd94e8(lVar9,*(undefined8 *)PTR_DAT_06073e68,uVar7,0);
  lVar9 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger___LogLifeChanged_g__GetTargetTime_33_0_293800c
                    (uVar17,&uStack_70);
  if (lVar14 == 0) goto LAB_02a332d8;
  lVar14 = ElephantSDK_Params__Set_2ddc84c((double)lVar9,lVar14,*(undefined8 *)PTR_DAT_06073ea8,0);
  lVar9 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger___LogLifeChanged_g__GetTargetTime_33_0_293800c
                    ((float)iVar6,&uStack_70);
  if (lVar14 == 0) goto LAB_02a332d8;
  lVar14 = ElephantSDK_Params__Set_2ddc84c((double)lVar9,lVar14,*(undefined8 *)PTR_DAT_06073e78,0);
  uVar16 = *(undefined8 *)PTR_DAT_06073e98;
  if ((uStack_70 & 1) == 0) {
    lVar9 = *(long *)PTR_DAT_060711c8;
    iVar6 = *(int *)(lVar9 + 0xe0);
    uVar11 = uStack_68;
  }
  else {
    fVar3 = uStack_70._4_4_;
    if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar11 = System_DateTime__AddSeconds_4e923f8((double)fVar3,&uStack_68,0);
    lVar9 = *(long *)PTR_DAT_060711c8;
    iVar6 = *(int *)(lVar9 + 0xe0);
  }
  if (iVar6 == 0) {
    FUN_028c272c(lVar9);
  }
  lVar9 = _GameCore_Scripts_Utilities_Extensions_Extensions__ToUnixTimeMilliseconds_2d09300
                    (uVar11,0);
  if (lVar14 == 0) goto LAB_02a332d8;
  lVar14 = ElephantSDK_Params__Set_2ddc84c((double)lVar9,lVar14,uVar16,0);
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AppendInventoryParams_29306dc
            (lVar15,lVar14);
  if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
    FUN_028c272c();
  }
  ElephantSDK_Elephant__Event_2dd961c(*(undefined8 *)PTR_DAT_06073eb8,uVar5,lVar14,lVar13,0);
  plVar12 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,6);
  puVar2 = PTR_DAT_06073ec8;
  if (plVar12 == (long *)0x0) goto LAB_02a332d8;
  if (*(long *)PTR_DAT_06073ec8 == 0) {
    lVar15 = 0;
  }
  else {
    lVar15 = thunk_FUN_0287a254(*(long *)PTR_DAT_06073ec8,*(undefined8 *)(*plVar12 + 0x40));
    if (lVar15 == 0) goto LAB_02a332e0;
    lVar15 = *(long *)puVar2;
  }
  if ((int)plVar12[3] != 0) {
    plVar12[4] = lVar15;
    thunk_FUN_028d9024();
    uStack_88 = CONCAT44(uStack_88._4_4_,uVar5);
    lVar15 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_88);
    if ((lVar15 != 0) &&
       (lVar9 = thunk_FUN_0287a254(lVar15,*(undefined8 *)(*plVar12 + 0x40)), lVar9 == 0)) {
LAB_02a332e0:
      uVar16 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar16,0);
    }
    if (1 < *(uint *)(plVar12 + 3)) {
      plVar12[5] = lVar15;
      thunk_FUN_028d9024(plVar12 + 5,lVar15);
      puVar2 = PTR_DAT_06073ea0;
      if (*(long *)PTR_DAT_06073ea0 == 0) {
        lVar15 = 0;
      }
      else {
        lVar15 = thunk_FUN_0287a254(*(long *)PTR_DAT_06073ea0,*(undefined8 *)(*plVar12 + 0x40));
        if (lVar15 == 0) goto LAB_02a332e0;
        lVar15 = *(long *)puVar2;
      }
      if (2 < *(uint *)(plVar12 + 3)) {
        plVar12[6] = lVar15;
        thunk_FUN_028d9024();
        if ((lVar14 != 0) &&
           (lVar15 = thunk_FUN_0287a254(lVar14,*(undefined8 *)(*plVar12 + 0x40)), lVar15 == 0))
        goto LAB_02a332e0;
        if (3 < *(uint *)(plVar12 + 3)) {
          plVar12[7] = lVar14;
          thunk_FUN_028d9024(plVar12 + 7,lVar14);
          puVar2 = PTR_DAT_06073e90;
          if (*(long *)PTR_DAT_06073e90 == 0) {
            lVar15 = 0;
          }
          else {
            lVar15 = thunk_FUN_0287a254(*(long *)PTR_DAT_06073e90,*(undefined8 *)(*plVar12 + 0x40));
            if (lVar15 == 0) goto LAB_02a332e0;
            lVar15 = *(long *)puVar2;
          }
          if (4 < *(uint *)(plVar12 + 3)) {
            plVar12[8] = lVar15;
            thunk_FUN_028d9024();
            if ((lVar13 != 0) &&
               (lVar15 = thunk_FUN_0287a254(lVar13,*(undefined8 *)(*plVar12 + 0x40)), lVar15 == 0))
            goto LAB_02a332e0;
            if (5 < *(uint *)(plVar12 + 3)) {
              plVar12[9] = lVar13;
              thunk_FUN_028d9024(plVar12 + 9,lVar13);
              if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uVar16 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                                 (plVar12,0);
              if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
                FUN_028c272c(*(long *)PTR_DAT_0606d9b0);
              }
              UnityEngine_Debug__Log_5835098(uVar16,0);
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

