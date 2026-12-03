/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$get_OriginalLevelID
System_String_o* _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$get_OriginalLevelID
   System_String_o* _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelID_29300c0(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  undefined4 uStack_24;
  
  puVar2 = PTR_DAT_06073d68 /* "Unique" */;
                    /* try { // try from 02a300c8 to 02b300db has its CatchHandler @ 02a300f0 */
                    /* try { // try from 02a300dc to 02b300f3 has its CatchHandler @ 02a30044 */
  if ((bRam000000000646d9c0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a3007c with catch @ 02a300f0
                       catch(type#1 @ 00000000) { ... } // from try @ 02a300c8 with catch @ 02a300f0
                        */
                    /* try { // try from 02a300f4 to 02b30123 has its CatchHandler @ 02a300f4
                       catch(type#1 @ 00000000) { ... } // from try @ 02a300f4 with catch @ 02a300f4
                       catch(type#1 @ 00000000) { ... } // from try @ 02a30130 with catch @ 02a300f4
                       catch(type#1 @ 00000000) { ... } // from try @ 02a30180 with catch @ 02a300f4
                        */
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_0606e348);
    FUN_028c25b8(PTR_DAT_06073d68 /* "Unique" */);
                    /* try { // try from 02a30124 to 02b3012f has its CatchHandler @ 02a30194 */
    FUN_028c25b8(PTR_DAT_06073d70 /* "Level-" */);
                    /* try { // try from 02a30130 to 02b3016b has its CatchHandler @ 02a300f4 */
    FUN_028c25b8(PTR_DAT_0606ed18 /* "_" */);
    bRam000000000646d9c0 = 1;
  }
  puVar1 = PTR_DAT_0606da70;
  uVar3 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelType_29302f4();
  uVar4 = System_String__op_Equality_4d37bc0(uVar3,*(undefined8 *)puVar2,0);
  if ((uVar4 & 1) == 0) {
                    /* try { // try from 02a30180 to 02b30197 has its CatchHandler @ 02a300f4 */
    lVar7 = System_String__Concat_4d2ec84(uVar3,*(undefined8 *)PTR_DAT_0606ed18 /* "_" */,0);
  }
  else {
                    /* try { // try from 02a3016c to 02b3017f has its CatchHandler @ 02a30194 */
    lVar7 = **(long **)(*(long *)PTR_DAT_0606e348 + 0xb8);
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a30124 with catch @ 02a30194
                       catch(type#1 @ 00000000) { ... } // from try @ 02a3016c with catch @ 02a30194
                        */
  plVar5 = (long *)FUN_028c269c(*(undefined8 *)puVar1,4);
  if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((lVar7 != 0) &&
     (lVar6 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar5 + 0x40)), lVar6 == 0))
  goto LAB_02a302e4;
  puVar2 = PTR_DAT_06073d70 /* "Level-" */;
  if ((int)plVar5[3] != 0) {
    plVar5[4] = lVar7;
    thunk_FUN_028d9024(plVar5 + 4,lVar7);
    lVar7 = *(long *)puVar2;
    if (lVar7 == 0) {
      lVar7 = 0;
    }
    else {
      lVar7 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar5 + 0x40));
      if (lVar7 == 0) goto LAB_02a302e4;
      lVar7 = *(long *)puVar2;
    }
    puVar2 = PTR_DAT_0606e950;
    if (1 < *(uint *)(plVar5 + 3)) {
      plVar5[5] = lVar7;
      thunk_FUN_028d9024();
      uStack_24 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelIndex_292fff4
                            ();
      lVar7 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_24);
      if ((lVar7 != 0) &&
         (lVar6 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar5 + 0x40)), lVar6 == 0)) {
LAB_02a302e4:
        uVar3 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar3,0);
      }
      if (2 < *(uint *)(plVar5 + 3)) {
        plVar5[6] = lVar7;
        thunk_FUN_028d9024(plVar5 + 6,lVar7);
        lVar7 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelSeed_2939fbc();
        if ((lVar7 != 0) &&
           (lVar6 = thunk_FUN_0287a254(lVar7,*(undefined8 *)(*plVar5 + 0x40)), lVar6 == 0))
        goto LAB_02a302e4;
        puVar2 = PTR_DAT_060711c8;
        if (3 < *(uint *)(plVar5 + 3)) {
                    /* try { // try from 02a302a8 to 02b302ab has its CatchHandler @ 02a302e0 */
          plVar5[7] = lVar7;
          thunk_FUN_028d9024(plVar5 + 7,lVar7);
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c();
          }
                    /* try { // try from 02a302cc to 02b302cf has its CatchHandler @ 02a302dc */
          _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8(plVar5,0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a302cc with catch @ 02a302dc
                        */
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a302a8 with catch @ 02a302e0
                        */
  FUN_028c2854();
}

