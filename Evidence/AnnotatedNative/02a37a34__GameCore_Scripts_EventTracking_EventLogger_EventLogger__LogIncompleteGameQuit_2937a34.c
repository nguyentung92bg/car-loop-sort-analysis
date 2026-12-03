/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogIncompleteGameQuit
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogIncompleteGameQuit (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t lifeCount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogIncompleteGameQuit
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogIncompleteGameQuit
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, int32_t lifeCount, const
   MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogIncompleteGameQuit_2937a34
               (undefined8 param_1,undefined4 param_2)

{
  undefined *puVar1;
  uint uVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  uint uStack_44;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_06073c58;
  if ((bRam000000000646d9a7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d9b0);
    FUN_028c25b8(PTR_DAT_06073130);
    FUN_028c25b8(PTR_DAT_06072c18);
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06074080 /* "ingame_quit" */);
    FUN_028c25b8(PTR_DAT_06073d98 /* "coin" */);
    FUN_028c25b8(PTR_DAT_06073e90 /* " - originalLevelId" */);
    FUN_028c25b8(PTR_DAT_06073ea0 /* " - " */);
    FUN_028c25b8(PTR_DAT_06073da0 /* "heart" */);
    FUN_028c25b8(PTR_DAT_06074088 /* "ingame_quit > " */);
    FUN_028c25b8(PTR_DAT_06074008 /* "level_type" */);
    bRam000000000646d9a7 = 1;
  }
  if (**(char **)(*(long *)puVar1 + 0xb8) != '\0') {
    return;
  }
  uVar2 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58();
  lVar4 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0
                    (param_1);
  uVar5 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelType_29302f4();
  puVar1 = PTR_DAT_06073130;
                    /* catch() { ... } // from try @ 02a367c0 with catch @ 02a37b54 */
  lVar10 = *(long *)PTR_DAT_06073130;
  if (*(int *)(lVar10 + 0xe0) == 0) {
    FUN_028c272c(lVar10);
    lVar10 = *(long *)puVar1;
  }
  uVar11 = **(undefined8 **)(lVar10 + 0xb8);
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = UnityEngine_Object__op_Implicit_586c418(uVar11,0);
  if ((uVar6 & 1) == 0) {
    return;
  }
  lVar10 = ElephantSDK_Params__New_2dd9498(0);
  if (lVar10 == 0) {
LAB_02a37e8c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  ElephantSDK_Params__Set_2dd97e4(lVar10,*(undefined8 *)PTR_DAT_06074008 /* "level_type" */,uVar5,0);
  uStack_40 = 0;
  uStack_38 = 0;
  _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID___ctor_2bb3080(&uStack_40,0,0,0);
  if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__GetInventoryItemAmount_2b9e370
                    (uStack_40,uStack_38,0);
  ElephantSDK_Params__Set_2dd94e8(lVar10,*(undefined8 *)PTR_DAT_06073d98 /* "coin" */,uVar3,0);
  uVar5 = ElephantSDK_Params__Set_2dd94e8(lVar10,*(undefined8 *)PTR_DAT_06073da0 /* "heart" */,param_2,0);
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AddLifeStateParams_2937e90(uVar5,lVar10);
  if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
    FUN_028c272c();
  }
  ElephantSDK_Elephant__Event_2dd961c(*(undefined8 *)PTR_DAT_06074080 /* "ingame_quit" */,uVar2,lVar10,lVar4,0);
  plVar7 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,6);
  puVar1 = PTR_DAT_06074088 /* "ingame_quit > " */;
  if (plVar7 == (long *)0x0) goto LAB_02a37e8c;
  if (*(long *)PTR_DAT_06074088 /* "ingame_quit > " */ == 0) {
    lVar8 = 0;
  }
  else {
    lVar8 = thunk_FUN_0287a254(*(long *)PTR_DAT_06074088 /* "ingame_quit > " */,*(undefined8 *)(*plVar7 + 0x40));
    if (lVar8 == 0) goto LAB_02a37e80;
    lVar8 = *(long *)puVar1;
  }
  if ((int)plVar7[3] != 0) {
    plVar7[4] = lVar8;
    thunk_FUN_028d9024();
    uStack_44 = uVar2;
    lVar8 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_44);
    if ((lVar8 != 0) &&
       (lVar9 = thunk_FUN_0287a254(lVar8,*(undefined8 *)(*plVar7 + 0x40)), lVar9 == 0)) {
LAB_02a37e80:
      uVar5 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar5,0);
    }
    if (1 < *(uint *)(plVar7 + 3)) {
      plVar7[5] = lVar8;
      thunk_FUN_028d9024(plVar7 + 5,lVar8);
      puVar1 = PTR_DAT_06073ea0 /* " - " */;
      if (*(long *)PTR_DAT_06073ea0 /* " - " */ == 0) {
        lVar8 = 0;
      }
      else {
        lVar8 = thunk_FUN_0287a254(*(long *)PTR_DAT_06073ea0 /* " - " */,*(undefined8 *)(*plVar7 + 0x40));
        if (lVar8 == 0) goto LAB_02a37e80;
        lVar8 = *(long *)puVar1;
      }
      if (2 < *(uint *)(plVar7 + 3)) {
        plVar7[6] = lVar8;
        thunk_FUN_028d9024();
        lVar8 = thunk_FUN_0287a254(lVar10,*(undefined8 *)(*plVar7 + 0x40));
        if (lVar8 == 0) goto LAB_02a37e80;
        if (3 < *(uint *)(plVar7 + 3)) {
          plVar7[7] = lVar10;
          thunk_FUN_028d9024(plVar7 + 7,lVar10);
          puVar1 = PTR_DAT_06073e90 /* " - originalLevelId" */;
          if (*(long *)PTR_DAT_06073e90 /* " - originalLevelId" */ == 0) {
            lVar10 = 0;
          }
          else {
            lVar10 = thunk_FUN_0287a254(*(long *)PTR_DAT_06073e90 /* " - originalLevelId" */,*(undefined8 *)(*plVar7 + 0x40));
            if (lVar10 == 0) goto LAB_02a37e80;
            lVar10 = *(long *)puVar1;
          }
          if (4 < *(uint *)(plVar7 + 3)) {
            plVar7[8] = lVar10;
            thunk_FUN_028d9024();
            if ((lVar4 != 0) &&
               (lVar10 = thunk_FUN_0287a254(lVar4,*(undefined8 *)(*plVar7 + 0x40)), lVar10 == 0))
            goto LAB_02a37e80;
            if (5 < *(uint *)(plVar7 + 3)) {
              plVar7[9] = lVar4;
              thunk_FUN_028d9024(plVar7 + 9,lVar4);
              if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                                (plVar7,0);
              if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
                FUN_028c272c(*(long *)PTR_DAT_0606d9b0);
              }
              UnityEngine_Debug__Log_5835098(uVar5,0);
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

