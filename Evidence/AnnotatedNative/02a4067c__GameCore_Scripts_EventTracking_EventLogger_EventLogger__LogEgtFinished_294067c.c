/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogEgtFinished
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogEgtFinished (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogEgtFinished
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogEgtFinished
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogEgtFinished_294067c
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  undefined8 uVar12;
  long *plVar13;
  undefined8 *puVar14;
  int iVar15;
  long lVar16;
  int iVar17;
  undefined4 uStack_64;
  
  if ((bRam000000000646d9ff & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_060745c8);
    FUN_028c25b8(PTR_DAT_060745d0);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_0606e348);
    FUN_028c25b8(PTR_DAT_0606e350 /* "{" */);
    FUN_028c25b8(PTR_DAT_06074650 /* "egt_finished" */);
    FUN_028c25b8(PTR_DAT_0606e358 /* "}" */);
    FUN_028c25b8(PTR_DAT_06074658 /* "rank" */);
    FUN_028c25b8(PTR_DAT_06074660 /* "bucket_id" */);
    FUN_028c25b8(PTR_DAT_0606e368 /* "," */);
    FUN_028c25b8(PTR_DAT_06074668 /* "bucket_scores" */);
    bRam000000000646d9ff = 1;
  }
  lVar6 = ElephantSDK_Params__New_2dd9498(0);
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AddEgtId_2940b1c(param_1,lVar6);
  if (cRam000000000646da9e == '\0') {
    FUN_028c25b8(PTR_DAT_060724a0);
    cRam000000000646da9e = '\x01';
  }
  if ((**(long **)(*(long *)PTR_DAT_060724a0 + 0xb8) == 0) ||
     (lVar7 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__GetRacers_2b7d9f8
                        (**(long **)(*(long *)PTR_DAT_060724a0 + 0xb8),0), puVar5 = PTR_DAT_060745d0
     , puVar4 = PTR_DAT_060711c8, puVar3 = PTR_DAT_0606e950, puVar2 = PTR_DAT_0606e368 /* "," */,
     puVar1 = PTR_DAT_0606da70, lVar7 == 0)) goto LAB_02a40b0c;
  lVar16 = **(long **)(*(long *)PTR_DAT_0606e348 + 0xb8);
  if (*(int *)(lVar7 + 0x18) < 1) {
    iVar15 = 0;
  }
  else {
    iVar17 = 0;
    iVar15 = 0;
    do {
      lVar8 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar7,iVar17,*(undefined8 *)puVar5);
      if (lVar8 == 0) goto LAB_02a40b0c;
      uVar9 = _GameCore_Modules_Race_Scripts_Racer__get_IsMainRacer_29b8404(lVar8,0);
      if ((uVar9 & 1) != 0) {
        iVar15 = iVar17 + 1;
      }
      plVar10 = (long *)FUN_028c269c(*(undefined8 *)puVar1,3);
      if (plVar10 == (long *)0x0) goto LAB_02a40b0c;
      if ((lVar16 != 0) &&
         (lVar11 = thunk_FUN_0287a254(lVar16,*(undefined8 *)(*plVar10 + 0x40)), lVar11 == 0))
      goto LAB_02a40b10;
      if ((int)plVar10[3] == 0) goto LAB_02a40b08;
      plVar10[4] = lVar16;
      thunk_FUN_028d9024(plVar10 + 4,lVar16);
      plVar13 = (long *)puVar2;
      if (iVar17 == 0) {
        plVar13 = *(long **)(*(long *)PTR_DAT_0606e348 + 0xb8);
      }
      lVar16 = *plVar13;
      if ((lVar16 != 0) &&
         (lVar11 = thunk_FUN_0287a254(lVar16,*(undefined8 *)(*plVar10 + 0x40)), lVar11 == 0))
      goto LAB_02a40b10;
      if (*(uint *)(plVar10 + 3) < 2) goto LAB_02a40b08;
      plVar10[5] = lVar16;
      thunk_FUN_028d9024(plVar10 + 5,lVar16);
      uStack_64 = *(undefined4 *)(lVar8 + 0x38);
      lVar16 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&uStack_64);
      if ((lVar16 != 0) &&
         (lVar8 = thunk_FUN_0287a254(lVar16,*(undefined8 *)(*plVar10 + 0x40)), lVar8 == 0))
      goto LAB_02a40b10;
      if (*(uint *)(plVar10 + 3) < 3) goto LAB_02a40b08;
      plVar10[6] = lVar16;
      thunk_FUN_028d9024(plVar10 + 6,lVar16);
      if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar16 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                         (plVar10,0);
      iVar17 = iVar17 + 1;
    } while (iVar17 < *(int *)(lVar7 + 0x18));
  }
  plVar10 = (long *)FUN_028c269c(*(undefined8 *)puVar1,3);
  puVar1 = PTR_DAT_0606e350 /* "{" */;
  if (plVar10 == (long *)0x0) goto LAB_02a40b0c;
  if (*(long *)PTR_DAT_0606e350 /* "{" */ == 0) {
    lVar8 = 0;
  }
  else {
    lVar8 = thunk_FUN_0287a254(*(long *)PTR_DAT_0606e350 /* "{" */,*(undefined8 *)(*plVar10 + 0x40));
    if (lVar8 == 0) goto LAB_02a40b10;
    lVar8 = *(long *)puVar1;
  }
  if ((int)plVar10[3] != 0) {
    plVar10[4] = lVar8;
    thunk_FUN_028d9024();
    if ((lVar16 != 0) &&
       (lVar8 = thunk_FUN_0287a254(lVar16,*(undefined8 *)(*plVar10 + 0x40)), lVar8 == 0)) {
LAB_02a40b10:
      uVar12 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar12,0);
    }
    puVar1 = PTR_DAT_0606e358 /* "}" */;
    if (1 < *(uint *)(plVar10 + 3)) {
      plVar10[5] = lVar16;
      thunk_FUN_028d9024(plVar10 + 5,lVar16);
      lVar16 = *(long *)puVar1;
      if (lVar16 == 0) {
        lVar16 = 0;
      }
      else {
        lVar16 = thunk_FUN_0287a254(lVar16,*(undefined8 *)(*plVar10 + 0x40));
        if (lVar16 == 0) goto LAB_02a40b10;
        lVar16 = *(long *)puVar1;
      }
      if (2 < *(uint *)(plVar10 + 3)) {
        plVar10[6] = lVar16;
        thunk_FUN_028d9024();
        if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar12 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                           (plVar10,0);
        puVar1 = PTR_DAT_06074660 /* "bucket_id" */;
        if (lVar6 == 0) {
LAB_02a40b0c:
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        ElephantSDK_Params__Set_2dd97e4(lVar6,*(undefined8 *)PTR_DAT_06074668 /* "bucket_scores" */,uVar12,0);
        uVar12 = *(undefined8 *)puVar1;
        if (*(int *)(lVar7 + 0x18) < 1) {
          puVar14 = *(undefined8 **)(*(long *)PTR_DAT_0606e348 + 0xb8);
        }
        else {
          lVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                            (lVar7,0,*(undefined8 *)puVar5);
          if (lVar7 == 0) goto LAB_02a40b0c;
          puVar14 = (undefined8 *)(lVar7 + 0x20);
        }
        puVar2 = PTR_DAT_06074658 /* "rank" */;
        puVar1 = PTR_DAT_06074650 /* "egt_finished" */;
        ElephantSDK_Params__Set_2dd97e4(lVar6,uVar12,*puVar14,0);
        ElephantSDK_Params__Set_2dd94e8(lVar6,*(undefined8 *)puVar2,iVar15,0);
        _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogWithInventoryParams_2938e8c
                  (param_1,*(undefined8 *)puVar1,lVar6,0);
        return;
      }
    }
  }
LAB_02a40b08:
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

