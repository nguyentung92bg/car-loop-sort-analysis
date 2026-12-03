/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$get_LevelType
System_String_o* _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelType (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$get_LevelType
   System_String_o* _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelType
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method); */

undefined8 _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelType_29302f4(void)

{
  char cVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  int *piVar9;
  long lVar10;
  int iStack_28;
  int iStack_24;
  
  puVar2 = PTR_DAT_060710f8;
  if ((bRam000000000646d9c1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e950);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a30350 with catch @ 02a30330
                        */
    FUN_028c25b8(PTR_DAT_0606da70);
                    /* try { // try from 02a30340 to 02b3034f has its CatchHandler @ 02a30350 */
    FUN_028c25b8(PTR_DAT_060710f8);
    FUN_028c25b8(PTR_DAT_06073d68 /* "Unique" */);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a30340 with catch @ 02a30350
                       try { // try from 02a30350 to 02b30353 has its CatchHandler @ 02a30330 */
                    /* try { // try from 02a30354 to 02b3035f has its CatchHandler @ 02a30360 */
    FUN_028c25b8(PTR_DAT_06073d78 /* "EGT" */);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a30354 with catch @ 02a30360
                        */
    bRam000000000646d9c1 = 1;
  }
                    /* try { // try from 02a30364 to 02b30367 has its CatchHandler @ 02a30370 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a30364 with catch @ 02a30370
                        */
  if (**(long **)(*(long *)puVar2 + 0xb8) == 0) {
LAB_02a30530:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar3 = _GameCore_Scripts_Levels_LevelSystem__get_GrandModeCanBeActivated_2912b0c
                    (**(long **)(*(long *)puVar2 + 0xb8),0);
  if (**(long **)(*(long *)puVar2 + 0xb8) == 0) goto LAB_02a30530;
  iVar4 = _GameCore_Scripts_Levels_LevelSystem__get_EndgameTournamentIndex_29148c4
                    (**(long **)(*(long *)puVar2 + 0xb8),0);
  lVar10 = **(long **)(*(long *)puVar2 + 0xb8);
  if (lVar10 == 0) goto LAB_02a30530;
  cVar1 = *(char *)(lVar10 + 0x48);
  iVar4 = iVar4 + (uVar3 & 1);
  uVar5 = _GameCore_Scripts_Levels_LevelSystem__get_IsInLoop_2912aa0(lVar10,0);
  if (cVar1 == '\0') {
    if ((uVar5 & 1) == 0) goto LAB_02a30458;
    plVar6 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
    puVar2 = PTR_DAT_06073d78 /* "EGT" */;
    if (plVar6 == (long *)0x0) goto LAB_02a30530;
    if (*(long *)PTR_DAT_06073d78 /* "EGT" */ == 0) {
      lVar10 = 0;
    }
    else {
      lVar10 = thunk_FUN_0287a254(*(long *)PTR_DAT_06073d78 /* "EGT" */,*(undefined8 *)(*plVar6 + 0x40));
      if (lVar10 == 0) goto LAB_02a30538;
      lVar10 = *(long *)puVar2;
    }
    if ((int)plVar6[3] == 0) goto LAB_02a30534;
    plVar6[4] = lVar10;
    thunk_FUN_028d9024();
    piVar9 = &iStack_28;
    iStack_28 = iVar4;
  }
  else {
    if ((uVar5 & 1) != 0) {
LAB_02a30458:
      return *(undefined8 *)PTR_DAT_06073d68 /* "Unique" */;
    }
    plVar6 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
    puVar2 = PTR_DAT_06073d78 /* "EGT" */;
    if (plVar6 == (long *)0x0) goto LAB_02a30530;
    if (*(long *)PTR_DAT_06073d78 /* "EGT" */ == 0) {
      lVar10 = 0;
    }
    else {
      lVar10 = thunk_FUN_0287a254(*(long *)PTR_DAT_06073d78 /* "EGT" */,*(undefined8 *)(*plVar6 + 0x40));
      if (lVar10 == 0) goto LAB_02a30538;
      lVar10 = *(long *)puVar2;
    }
    if ((int)plVar6[3] == 0) goto LAB_02a30534;
    plVar6[4] = lVar10;
    thunk_FUN_028d9024();
    piVar9 = &iStack_24;
    iStack_24 = iVar4;
  }
  lVar10 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,piVar9);
  if ((lVar10 != 0) &&
     (lVar7 = thunk_FUN_0287a254(lVar10,*(undefined8 *)(*plVar6 + 0x40)), lVar7 == 0)) {
LAB_02a30538:
    uVar8 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar8,0);
  }
  if (1 < *(uint *)(plVar6 + 3)) {
    plVar6[5] = lVar10;
    thunk_FUN_028d9024(plVar6 + 5,lVar10);
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar8 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8(plVar6,0);
    return uVar8;
  }
LAB_02a30534:
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

