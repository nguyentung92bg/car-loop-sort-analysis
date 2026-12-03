/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$FlushCapacityDrop
void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__FlushCapacityDrop (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a38f18) */
/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$FlushCapacityDrop
   void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__FlushCapacityDrop
   (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, const MethodInfo*
   method); */

void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__FlushCapacityDrop_297bfe8
               (long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined4 uVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  ulong uVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 uStack_54;
  
  if ((bRam000000000646dc48 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646dc48 = 1;
  }
  if (*(char *)(param_1 + 0x244) != '\0') {
    uVar10 = *(undefined4 *)(param_1 + 0x248);
    *(undefined8 *)(param_1 + 0x244) = 0;
    iVar2 = *(int *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x240) = uVar10;
    iVar1 = iVar2;
    if (iVar2 < 2) {
      iVar1 = 1;
    }
    iVar3 = 0;
    if (iVar1 != 0) {
      iVar3 = *(int *)(param_1 + 0x230) / iVar1;
    }
    uVar4 = *(int *)(param_1 + 0x22c) - iVar3;
    if ((0 < (int)((uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU)) * iVar2)) &&
       (uVar14 = _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__get_IsLoggingEnabled_297a230
                           (param_1), puVar5 = PTR_DAT_06073c58, (uVar14 & 1) != 0)) {
      iVar2 = *(int *)(param_1 + 0x20);
      lVar15 = **(long **)(*(long *)PTR_DAT_060713c8 + 0xb8);
      iVar1 = iVar2;
      if (iVar2 < 2) {
        iVar1 = 1;
      }
      if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      iVar3 = 0;
      if (iVar1 != 0) {
        iVar3 = *(int *)(param_1 + 0x230) / iVar1;
      }
      uVar4 = *(int *)(param_1 + 0x22c) - iVar3;
      iVar2 = (uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU)) * iVar2;
      if ((bRam000000000646da4a & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06073c58,uVar10,iVar2,0);
        FUN_028c25b8(PTR_DAT_06074a10);
        FUN_028c25b8(PTR_DAT_06074a18);
        FUN_028c25b8(PTR_DAT_06074a20);
        FUN_028c25b8(PTR_DAT_06073d40);
        bRam000000000646da4a = 1;
      }
      if (**(char **)(*(long *)puVar5 + 0xb8) != '\0') {
        return;
      }
      lVar12 = ElephantSDK_Params__New_2dd9498(0);
      uVar13 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelDifficulty_2930544
                         ();
      if (((lVar12 == 0) ||
          (lVar12 = ElephantSDK_Params__Set_2dd97e4(lVar12,*(undefined8 *)PTR_DAT_06073d40,uVar13,0)
          , lVar12 == 0)) ||
         (lVar12 = ElephantSDK_Params__Set_2dd94e8(lVar12,*(undefined8 *)PTR_DAT_06074a10,uVar10,0),
         lVar12 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar12 = ElephantSDK_Params__Set_2dd94e8(lVar12,*(undefined8 *)PTR_DAT_06074a18,iVar2,0);
      uVar13 = *(undefined8 *)PTR_DAT_06074a20;
      if ((bRam000000000646d9b3 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06073130);
        FUN_028c25b8(PTR_DAT_06072c18);
        FUN_028c25b8(PTR_DAT_06073898);
        FUN_028c25b8(PTR_DAT_0606da48);
        FUN_028c25b8(PTR_DAT_0606d8f8);
        bRam000000000646d9b3 = 1;
      }
      puVar7 = PTR_DAT_06073130;
      _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AppendInventoryParams_29306dc
                (lVar15,lVar12);
      uVar10 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58();
      puVar5 = PTR_DAT_0606d8f8;
      lVar11 = *(long *)puVar7;
      if (*(int *)(lVar11 + 0xe0) == 0) {
        FUN_028c272c();
        lVar11 = *(long *)puVar7;
      }
      uVar17 = **(undefined8 **)(lVar11 + 0xb8);
      if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar5);
      }
      uVar14 = UnityEngine_Object__op_Implicit_586c418(uVar17,0);
      puVar5 = PTR_DAT_06072c18;
      if ((uVar14 & 1) == 0) {
        return;
      }
      uVar17 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                         (lVar15);
      if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar5);
      }
      puVar5 = PTR_DAT_06072c18;
      if ((bRam00000000064701cf & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06072c18);
        bRam00000000064701cf = 1;
      }
      if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
        FUN_028c272c();
      }
      puVar9 = PTR_DAT_0608d638;
      puVar8 = PTR_DAT_0608d630;
      puVar7 = PTR_DAT_06073130;
      puVar5 = PTR_DAT_0606e950;
      if ((bRam00000000064701dc & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606d9b0);
        FUN_028c25b8(PTR_DAT_06073130);
        FUN_028c25b8(PTR_DAT_0608d640);
        FUN_028c25b8(PTR_DAT_06072c18);
        FUN_028c25b8(PTR_DAT_0606e950);
        FUN_028c25b8(PTR_DAT_0606d8f8);
        FUN_028c25b8(PTR_DAT_0608d630);
        FUN_028c25b8(PTR_DAT_0608d530);
        FUN_028c25b8(PTR_DAT_0608d648);
        FUN_028c25b8(PTR_DAT_0608d638);
        bRam00000000064701dc = 1;
      }
      puVar6 = PTR_DAT_0606d8f8;
      uStack_54 = uVar10;
      uVar16 = thunk_FUN_02879f80(*(undefined8 *)puVar5,&uStack_54);
      uVar16 = System_String__Format_4d38604(*(undefined8 *)puVar8,uVar13,uVar16,lVar12,0);
      ElephantSDK_ElephantLog__Log_2e6d43c(*(undefined8 *)puVar9,uVar16,0);
      lVar15 = *(long *)puVar7;
      if (*(int *)(lVar15 + 0xe0) == 0) {
        FUN_028c272c();
        lVar15 = *(long *)puVar7;
      }
      uVar16 = **(undefined8 **)(lVar15 + 0xb8);
      if (*(int *)(*(long *)puVar6 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar6);
      }
      uVar14 = UnityEngine_Object__op_Equality_58695f4(uVar16,0,0);
      puVar5 = PTR_DAT_0608d530;
      if ((uVar14 & 1) != 0) {
        if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
          FUN_028c272c();
        }
        UnityEngine_Debug__LogWarning_5835c10(*(undefined8 *)puVar5,0);
        return;
      }
      lVar15 = ElephantSDK_EventData__CreateEventData_2ddab10();
      if (lVar15 != 0) {
        *(undefined8 *)(lVar15 + 0x110) = uVar13;
        thunk_FUN_028d9024(lVar15 + 0x110,uVar13);
        *(undefined4 *)(lVar15 + 0x118) = uVar10;
        lVar11 = RollicGames_Utils_LtvManager__GetInstance_2e93868(0);
        if (lVar11 != 0) {
          *(undefined4 *)(lVar15 + 0x130) = *(undefined4 *)(lVar11 + 0x10);
          uVar14 = System_String__IsNullOrEmpty_4d38190(uVar17,0);
          if ((uVar14 & 1) != 0) {
            lVar11 = ElephantSDK_MonitoringUtils__GetInstance_2e7be64(0);
            if ((lVar11 == 0) || (*(long *)(lVar11 + 0x20) == 0)) goto LAB_02ee0684;
            uVar17 = *(undefined8 *)(*(long *)(lVar11 + 0x20) + 0x18);
          }
          *(undefined8 *)(lVar15 + 0x120) = uVar17;
          thunk_FUN_028d9024(lVar15 + 0x120,uVar17);
          *(undefined8 *)(lVar15 + 0x128) = 0;
          lVar11 = ElephantSDK_UserStateManager__GetInstance_2e7e0fc(0);
          if (lVar11 != 0) {
            uVar13 = ElephantSDK_UserStateManager__GetUserStateJson_2e7e1f8(lVar11,0);
            *(undefined8 *)(lVar15 + 0x2c0) = uVar13;
            thunk_FUN_028d9024(lVar15 + 0x2c0);
            if (lVar12 != 0) {
              if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
                FUN_028c272c();
              }
              ElephantSDK_Elephant__MapParams_2de354c(lVar12,lVar15);
            }
            uVar13 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608d640);
            ElephantSDK_ElephantRequest___ctor_2ddaa78
                      (uVar13,*(undefined8 *)PTR_DAT_0608d648,lVar15);
            lVar15 = *(long *)puVar7;
            if (*(int *)(lVar15 + 0xe0) == 0) {
              FUN_028c272c();
              lVar15 = *(long *)puVar7;
            }
            if (**(long **)(lVar15 + 0xb8) != 0) {
              ElephantSDK_ElephantCore__AddToQueue_2de2ed4(**(long **)(lVar15 + 0xb8),uVar13);
              return;
            }
          }
        }
      }
LAB_02ee0684:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}

