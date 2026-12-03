/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogTutorialActivatedManually
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTutorialActivatedManually (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, System_String_o* tutorial, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogTutorialActivatedManually
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTutorialActivatedManually
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, System_String_o* tutorial,
   const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTutorialActivatedManually_294bd48
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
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
  plVar2 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,3);
  if (plVar2 == (long *)0x0) {
LAB_02a4bfe0:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((param_2 != 0) &&
     (lVar3 = thunk_FUN_0287a254(param_2,*(undefined8 *)(*plVar2 + 0x40)), lVar3 == 0)) {
LAB_02a4bfd4:
    uVar4 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar4,0);
  }
  if ((int)plVar2[3] != 0) {
    plVar2[4] = param_2;
    thunk_FUN_028d9024(plVar2 + 4,param_2);
    puVar1 = PTR_DAT_0606ed18 /* "_" */;
    if (*(long *)PTR_DAT_0606ed18 /* "_" */ == 0) {
      lVar3 = 0;
    }
    else {
      lVar3 = thunk_FUN_0287a254(*(long *)PTR_DAT_0606ed18 /* "_" */,*(undefined8 *)(*plVar2 + 0x40));
      if (lVar3 == 0) goto LAB_02a4bfd4;
      lVar3 = *(long *)puVar1;
    }
    if (1 < *(uint *)(plVar2 + 3)) {
      plVar2[5] = lVar3;
      thunk_FUN_028d9024();
      puVar1 = PTR_DAT_06074e70 /* "ActivatedManually" */;
      if (*(long *)PTR_DAT_06074e70 /* "ActivatedManually" */ == 0) {
        lVar3 = 0;
      }
      else {
        lVar3 = thunk_FUN_0287a254(*(long *)PTR_DAT_06074e70 /* "ActivatedManually" */,*(undefined8 *)(*plVar2 + 0x40));
        if (lVar3 == 0) goto LAB_02a4bfd4;
        lVar3 = *(long *)puVar1;
      }
      if (2 < *(uint *)(plVar2 + 3)) {
        plVar2[6] = lVar3;
        thunk_FUN_028d9024();
        if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                          (plVar2,0);
        lVar5 = *(long *)PTR_DAT_06073ca8;
        lVar3 = *(long *)(lVar5 + 0x38);
        if (lVar3 == 0) {
          FUN_028afdac(lVar5);
          lVar3 = *(long *)(lVar5 + 0x38);
        }
        lVar3 = *(long *)(lVar3 + 0x10);
        if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
          lVar3 = FUN_028afd50();
        }
        if (*(int *)(lVar3 + 0xe0) == 0) {
          FUN_028c272c();
        }
        lVar3 = *(long *)(*(long *)(lVar5 + 0x38) + 0x10);
        if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
          lVar3 = FUN_028afd50();
        }
        _GameCore_Scripts_EventTracking_EventLogger_EventLogger__FirebaseLog_292e6f0
                  (lVar3,uVar4,**(undefined8 **)(lVar3 + 0xb8));
        lVar3 = FUN_028c269c(*(undefined8 *)PTR_DAT_06073c08,1);
        uStack_30 = 0;
        uStack_28 = 0;
        _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                  (&uStack_30,*(undefined8 *)PTR_DAT_06074e48 /* "tutorialName" */,param_2,0);
        if (lVar3 == 0) goto LAB_02a4bfe0;
        if (*(int *)(lVar3 + 0x18) != 0) {
          *(undefined8 *)(lVar3 + 0x28) = uStack_28;
          *(undefined8 *)(lVar3 + 0x20) = uStack_30;
          thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x20),0);
          _GameCore_Scripts_EventTracking_Services_EventTrackingService__LogCustomEvent_2956968
                    (9,*(undefined8 *)PTR_DAT_06074e68 /* "TutorialActivatedManually" */,lVar3,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

