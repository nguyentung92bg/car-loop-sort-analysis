/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogTutorialCompleted
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTutorialCompleted (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, _GameCore_Modules_Tutorials_Scripts_Interfaces_ITutorial_o* tutorial, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogTutorialCompleted
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTutorialCompleted
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this,
   _GameCore_Modules_Tutorials_Scripts_Interfaces_ITutorial_o* tutorial, const MethodInfo* method);
    */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTutorialCompleted_294ba74
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_06073c58;
  if ((bRam000000000646da92 & 1) == 0) {
                    /* try { // try from 02a4ba9c to 02b4ba9f has its CatchHandler @ 02a4baa4 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a4ba24 with catch @ 02a4baa0
                       try { // try from 02a4baa0 to 02b4babb has its CatchHandler @ 02a4b9bc */
    FUN_028c25b8(PTR_DAT_06073ca8);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a4ba60 with catch @ 02a4baa4
                       catch(type#1 @ 05c8cf78) { ... } // from try @ 02a4ba9c with catch @ 02a4baa4
                        */
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* try { // try from 02a4babc to 02b4babf has its CatchHandler @ 02a4bacc */
    FUN_028c25b8(PTR_DAT_0606da70);
                    /* catch() { ... } // from try @ 02a4babc with catch @ 02a4bacc */
    FUN_028c25b8(PTR_DAT_06073c08);
                    /* try { // try from 02a4bad8 to 02b4bae3 has its CatchHandler @ 02a4baf8 */
    FUN_028c25b8(PTR_DAT_06074e58 /* "TutorialCompleted" */);
                    /* try { // try from 02a4bae4 to 02b4baef has its CatchHandler @ 02a4b9bc */
    FUN_028c25b8(PTR_DAT_0606ed18 /* "_" */);
                    /* try { // try from 02a4baf0 to 02b4baf7 has its CatchHandler @ 02a4baf8 */
    FUN_028c25b8(PTR_DAT_06074e48 /* "tutorialName" */);
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02a4bad8 with catch @ 02a4baf8
                       catch(type#2 @ 00000000) { ... } // from try @ 02a4baf0 with catch @ 02a4baf8
                        */
                    /* try { // try from 02a4bafc to 02b4bba3 has its CatchHandler @ 02a4bafc
                       catch() { ... } // from try @ 02a4bafc with catch @ 02a4bafc
                       catch() { ... } // from try @ 02a4bbdc with catch @ 02a4bafc
                       catch() { ... } // from try @ 02a4bc18 with catch @ 02a4bafc
                       catch() { ... } // from try @ 02a4bc40 with catch @ 02a4bafc
                       catch() { ... } // from try @ 02a4bc84 with catch @ 02a4bafc */
    FUN_028c25b8(PTR_DAT_06074e60 /* "Completed" */);
    bRam000000000646da92 = 1;
  }
  if (**(char **)(*(long *)puVar1 + 0xb8) != '\0') {
    return;
  }
  plVar2 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,3);
  lVar3 = _GameCore_Modules_Tutorials_Scripts_Interfaces_ITutorialAdditions__LogKey_29b7c80
                    (param_2,0);
  if (plVar2 == (long *)0x0) {
LAB_02a4bd28:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((lVar3 != 0) &&
     (lVar4 = thunk_FUN_0287a254(lVar3,*(undefined8 *)(*plVar2 + 0x40)), lVar4 == 0)) {
LAB_02a4bd1c:
    uVar5 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar5,0);
  }
  if ((int)plVar2[3] != 0) {
    plVar2[4] = lVar3;
    thunk_FUN_028d9024(plVar2 + 4,lVar3);
    puVar1 = PTR_DAT_0606ed18 /* "_" */;
    if (*(long *)PTR_DAT_0606ed18 /* "_" */ == 0) {
      lVar3 = 0;
    }
    else {
      lVar3 = thunk_FUN_0287a254(*(long *)PTR_DAT_0606ed18 /* "_" */,*(undefined8 *)(*plVar2 + 0x40));
      if (lVar3 == 0) goto LAB_02a4bd1c;
      lVar3 = *(long *)puVar1;
    }
                    /* try { // try from 02a4bba4 to 02b4bbc3 has its CatchHandler @ 02a4bc24 */
    if (1 < *(uint *)(plVar2 + 3)) {
      plVar2[5] = lVar3;
      thunk_FUN_028d9024();
      puVar1 = PTR_DAT_06074e60 /* "Completed" */;
      if (*(long *)PTR_DAT_06074e60 /* "Completed" */ == 0) {
        lVar3 = 0;
      }
      else {
        lVar3 = thunk_FUN_0287a254(*(long *)PTR_DAT_06074e60 /* "Completed" */,*(undefined8 *)(*plVar2 + 0x40));
                    /* try { // try from 02a4bbd8 to 02b4bbdb has its CatchHandler @ 02a4bc1c */
        if (lVar3 == 0) goto LAB_02a4bd1c;
                    /* try { // try from 02a4bbdc to 02b4bc13 has its CatchHandler @ 02a4bafc */
        lVar3 = *(long *)puVar1;
      }
      if (2 < *(uint *)(plVar2 + 3)) {
        plVar2[6] = lVar3;
        thunk_FUN_028d9024();
        if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
                    /* try { // try from 02a4bc14 to 02b4bc17 has its CatchHandler @ 02a4bc20 */
          FUN_028c272c();
        }
                    /* try { // try from 02a4bc18 to 02b4bc3b has its CatchHandler @ 02a4bafc */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a4bbd8 with catch @ 02a4bc1c
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a4bc14 with catch @ 02a4bc20
                        */
        uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                          (plVar2,0);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a4bba4 with catch @ 02a4bc24
                        */
        lVar4 = *(long *)PTR_DAT_06073ca8;
        lVar3 = *(long *)(lVar4 + 0x38);
        if (lVar3 == 0) {
                    /* try { // try from 02a4bc3c to 02b4bc3f has its CatchHandler @ 02a4bc6c */
                    /* try { // try from 02a4bc40 to 02b4bc77 has its CatchHandler @ 02a4bafc */
          FUN_028afdac(lVar4);
          lVar3 = *(long *)(lVar4 + 0x38);
        }
        lVar3 = *(long *)(lVar3 + 0x10);
        if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
          lVar3 = FUN_028afd50();
        }
        if (*(int *)(lVar3 + 0xe0) == 0) {
          FUN_028c272c();
        }
        lVar3 = *(long *)(*(long *)(lVar4 + 0x38) + 0x10);
                    /* catch() { ... } // from try @ 02a4bc3c with catch @ 02a4bc6c */
        if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
          lVar3 = FUN_028afd50();
        }
                    /* try { // try from 02a4bc78 to 02b4bc83 has its CatchHandler @ 02a4bc98 */
                    /* try { // try from 02a4bc84 to 02b4bc8f has its CatchHandler @ 02a4bafc */
        _GameCore_Scripts_EventTracking_EventLogger_EventLogger__FirebaseLog_292e6f0
                  (lVar3,uVar5,**(undefined8 **)(lVar3 + 0xb8));
                    /* try { // try from 02a4bc90 to 02b4bc97 has its CatchHandler @ 02a4bc98 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02a4bc78 with catch @ 02a4bc98
                       catch(type#2 @ 00000000) { ... } // from try @ 02a4bc90 with catch @ 02a4bc98
                        */
        lVar3 = FUN_028c269c(*(undefined8 *)PTR_DAT_06073c08,1);
        uVar5 = _GameCore_Modules_Tutorials_Scripts_Interfaces_ITutorialAdditions__LogKey_29b7c80
                          (param_2,0);
        uStack_30 = 0;
        uStack_28 = 0;
        _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                  (&uStack_30,*(undefined8 *)PTR_DAT_06074e48 /* "tutorialName" */,uVar5,0);
        if (lVar3 == 0) goto LAB_02a4bd28;
        if (*(int *)(lVar3 + 0x18) != 0) {
          *(undefined8 *)(lVar3 + 0x28) = uStack_28;
          *(undefined8 *)(lVar3 + 0x20) = uStack_30;
          thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x20),0);
          _GameCore_Scripts_EventTracking_Services_EventTrackingService__LogCustomEvent_2956968
                    (9,*(undefined8 *)PTR_DAT_06074e58 /* "TutorialCompleted" */,lVar3,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

