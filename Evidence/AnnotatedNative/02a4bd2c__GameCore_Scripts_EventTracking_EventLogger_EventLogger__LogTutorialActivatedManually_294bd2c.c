/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogTutorialActivatedManually
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTutorialActivatedManually (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, _GameCore_Modules_Tutorials_Scripts_Interfaces_ITutorial_o* tutorial, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogTutorialActivatedManually
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTutorialActivatedManually
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this,
   _GameCore_Modules_Tutorials_Scripts_Interfaces_ITutorial_o* tutorial, const MethodInfo* method);
    */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTutorialActivatedManually_294bd2c
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  lVar2 = _GameCore_Modules_Tutorials_Scripts_Interfaces_ITutorialAdditions__LogKey_29b7c80
                    (param_2,0);
  puVar1 = PTR_DAT_06073c58;
  if ((bRam000000000646da93 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073ca8);
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_06073c08);
    FUN_028c25b8(PTR_DAT_06074e68 /* "TutorialActivatedManually" */);
    FUN_028c25b8(PTR_DAT_0606ed18 /* "_" */);
    FUN_028c25b8(PTR_DAT_06074e48 /* "tutorialName" */);
    FUN_028c25b8(PTR_DAT_06074e70 /* "ActivatedManually" */);
    bRam000000000646da93 = 1;
  }
  if (**(char **)(*(long *)puVar1 + 0xb8) != '\0') {
    return;
  }
  plVar3 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,3);
  if (plVar3 == (long *)0x0) {
LAB_02a4bfe0:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((lVar2 != 0) &&
     (lVar4 = thunk_FUN_0287a254(lVar2,*(undefined8 *)(*plVar3 + 0x40)), lVar4 == 0)) {
LAB_02a4bfd4:
    uVar5 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar5,0);
  }
  if ((int)plVar3[3] != 0) {
    plVar3[4] = lVar2;
    thunk_FUN_028d9024(plVar3 + 4,lVar2);
    puVar1 = PTR_DAT_0606ed18 /* "_" */;
    if (*(long *)PTR_DAT_0606ed18 /* "_" */ == 0) {
      lVar4 = 0;
    }
    else {
      lVar4 = thunk_FUN_0287a254(*(long *)PTR_DAT_0606ed18 /* "_" */,*(undefined8 *)(*plVar3 + 0x40));
      if (lVar4 == 0) goto LAB_02a4bfd4;
      lVar4 = *(long *)puVar1;
    }
    if (1 < *(uint *)(plVar3 + 3)) {
      plVar3[5] = lVar4;
      thunk_FUN_028d9024();
      puVar1 = PTR_DAT_06074e70 /* "ActivatedManually" */;
      if (*(long *)PTR_DAT_06074e70 /* "ActivatedManually" */ == 0) {
        lVar4 = 0;
      }
      else {
        lVar4 = thunk_FUN_0287a254(*(long *)PTR_DAT_06074e70 /* "ActivatedManually" */,*(undefined8 *)(*plVar3 + 0x40));
        if (lVar4 == 0) goto LAB_02a4bfd4;
        lVar4 = *(long *)puVar1;
      }
      if (2 < *(uint *)(plVar3 + 3)) {
        plVar3[6] = lVar4;
        thunk_FUN_028d9024();
        if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                          (plVar3,0);
        lVar6 = *(long *)PTR_DAT_06073ca8;
        lVar4 = *(long *)(lVar6 + 0x38);
        if (lVar4 == 0) {
          FUN_028afdac(lVar6);
          lVar4 = *(long *)(lVar6 + 0x38);
        }
        lVar4 = *(long *)(lVar4 + 0x10);
        if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
          lVar4 = FUN_028afd50();
        }
        if (*(int *)(lVar4 + 0xe0) == 0) {
          FUN_028c272c();
        }
        lVar4 = *(long *)(*(long *)(lVar6 + 0x38) + 0x10);
        if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
          lVar4 = FUN_028afd50();
        }
        _GameCore_Scripts_EventTracking_EventLogger_EventLogger__FirebaseLog_292e6f0
                  (lVar4,uVar5,**(undefined8 **)(lVar4 + 0xb8));
        lVar4 = FUN_028c269c(*(undefined8 *)PTR_DAT_06073c08,1);
        uStack_30 = 0;
        uStack_28 = 0;
        _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                  (&uStack_30,*(undefined8 *)PTR_DAT_06074e48 /* "tutorialName" */,lVar2,0);
        if (lVar4 == 0) goto LAB_02a4bfe0;
        if (*(int *)(lVar4 + 0x18) != 0) {
          *(undefined8 *)(lVar4 + 0x28) = uStack_28;
          *(undefined8 *)(lVar4 + 0x20) = uStack_30;
          thunk_FUN_028d9024((undefined8 *)(lVar4 + 0x20),0);
          _GameCore_Scripts_EventTracking_Services_EventTrackingService__LogCustomEvent_2956968
                    (9,*(undefined8 *)PTR_DAT_06074e68 /* "TutorialActivatedManually" */,lVar4,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

