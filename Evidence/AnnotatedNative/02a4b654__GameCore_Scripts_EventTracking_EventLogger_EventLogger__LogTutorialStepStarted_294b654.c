/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogTutorialStepStarted
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTutorialStepStarted (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, _GameCore_Modules_Tutorials_Scripts_Interfaces_ITutorial_o* tutorial, System_Enum_o* step, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogTutorialStepStarted
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTutorialStepStarted
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this,
   _GameCore_Modules_Tutorials_Scripts_Interfaces_ITutorial_o* tutorial, System_Enum_o* step, const
   MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogTutorialStepStarted_294b654
               (undefined8 param_1,undefined8 param_2,long *param_3)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_34;
  
  puVar1 = PTR_DAT_06073c58;
  if ((bRam000000000646da91 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_06073c08);
    FUN_028c25b8(PTR_DAT_06073c68);
    FUN_028c25b8(PTR_DAT_06073c70);
    FUN_028c25b8(PTR_DAT_06074e30 /* "stepIndex" */);
    FUN_028c25b8(PTR_DAT_06074e38 /* "stepName" */);
    FUN_028c25b8(PTR_DAT_0606ed18 /* "_" */);
    FUN_028c25b8(PTR_DAT_06074e40 /* "TutorialStepStarted" */);
    FUN_028c25b8(PTR_DAT_06074e48 /* "tutorialName" */);
    FUN_028c25b8(PTR_DAT_06074418 /* "step" */);
    FUN_028c25b8(PTR_DAT_06074e50 /* "StepStarted" */);
    bRam000000000646da91 = 1;
  }
  if (**(char **)(*(long *)puVar1 + 0xb8) != '\0') {
    return;
  }
  plVar2 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,3);
  lVar3 = _GameCore_Modules_Tutorials_Scripts_Interfaces_ITutorialAdditions__LogKey_29b7c80
                    (param_2,0);
  if (plVar2 == (long *)0x0) goto LAB_02a4ba60;
  if ((lVar3 != 0) &&
     (lVar4 = thunk_FUN_0287a254(lVar3,*(undefined8 *)(*plVar2 + 0x40)), lVar4 == 0)) {
LAB_02a4ba64:
    uVar5 = thunk_FUN_02887bb8();
                    /* try { // try from 02a4ba68 to 02b4ba9b has its CatchHandler @ 02a4b9bc */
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
      if (lVar3 == 0) goto LAB_02a4ba64;
      lVar3 = *(long *)puVar1;
    }
    if (1 < *(uint *)(plVar2 + 3)) {
      plVar2[5] = lVar3;
      thunk_FUN_028d9024();
      puVar1 = PTR_DAT_06074e50 /* "StepStarted" */;
      if (*(long *)PTR_DAT_06074e50 /* "StepStarted" */ == 0) {
        lVar3 = 0;
      }
      else {
        lVar3 = thunk_FUN_0287a254(*(long *)PTR_DAT_06074e50 /* "StepStarted" */,*(undefined8 *)(*plVar2 + 0x40));
        if (lVar3 == 0) goto LAB_02a4ba64;
        lVar3 = *(long *)puVar1;
      }
      if (2 < *(uint *)(plVar2 + 3)) {
        plVar2[6] = lVar3;
        thunk_FUN_028d9024();
        if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                          (plVar2,0);
        plVar2 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_06073c68,1);
        if (param_3 != (long *)0x0) {
          uVar6 = (**(code **)(*param_3 + 0x168))(param_3,*(undefined8 *)(*param_3 + 0x170));
          lVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073c70);
          Firebase_Analytics_Parameter___ctor_2ecd908(lVar3,*(undefined8 *)PTR_DAT_06074418 /* "step" */,uVar6,0)
          ;
          if (plVar2 != (long *)0x0) {
            if ((lVar3 != 0) &&
               (lVar4 = thunk_FUN_0287a254(lVar3,*(undefined8 *)(*plVar2 + 0x40)), lVar4 == 0))
            goto LAB_02a4ba64;
            if ((int)plVar2[3] != 0) {
              plVar2[4] = lVar3;
              uVar6 = thunk_FUN_028d9024(plVar2 + 4,lVar3);
              _GameCore_Scripts_EventTracking_EventLogger_EventLogger__FirebaseLog_292e6f0
                        (uVar6,uVar5,plVar2);
              lVar3 = FUN_028c269c(*(undefined8 *)PTR_DAT_06073c08,3);
              uVar5 = _GameCore_Modules_Tutorials_Scripts_Interfaces_ITutorialAdditions__LogKey_29b7c80
                                (param_2,0);
              uStack_50 = 0;
              uStack_48 = 0;
              _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                        (&uStack_50,*(undefined8 *)PTR_DAT_06074e48 /* "tutorialName" */,uVar5,0);
              if (lVar3 == 0) goto LAB_02a4ba60;
              if (*(int *)(lVar3 + 0x18) != 0) {
                *(undefined8 *)(lVar3 + 0x28) = uStack_48;
                *(undefined8 *)(lVar3 + 0x20) = uStack_50;
                thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x20),0);
                uVar5 = (**(code **)(*param_3 + 0x168))(param_3,*(undefined8 *)(*param_3 + 0x170));
                uStack_60 = 0;
                uStack_58 = 0;
                _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                          (&uStack_60,*(undefined8 *)PTR_DAT_06074e38 /* "stepName" */,uVar5,0);
                if (1 < *(uint *)(lVar3 + 0x18)) {
                  *(undefined8 *)(lVar3 + 0x38) = uStack_58;
                  *(undefined8 *)(lVar3 + 0x30) = uStack_60;
                  thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x30),0);
                  puVar1 = PTR_DAT_0606e950;
                    /* try { // try from 02a4b9bc to 02b4ba23 has its CatchHandler @ 02a4b9bc
                       catch() { ... } // from try @ 02a4b9bc with catch @ 02a4b9bc
                       catch() { ... } // from try @ 02a4ba68 with catch @ 02a4b9bc
                       catch() { ... } // from try @ 02a4baa0 with catch @ 02a4b9bc
                       catch() { ... } // from try @ 02a4bae4 with catch @ 02a4b9bc */
                  if (*(long *)(*param_3 + 0x40) != *(long *)(*(long *)PTR_DAT_0606e950 + 0x40)) {
                    /* WARNING: Subroutine does not return */
                    FUN_028c2bcc(param_3);
                  }
                  puVar7 = (undefined4 *)thunk_FUN_0287a4a4();
                  uStack_34 = *puVar7;
                  uVar5 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_34);
                  uStack_70 = 0;
                  uStack_68 = 0;
                  _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                            (&uStack_70,*(undefined8 *)PTR_DAT_06074e30 /* "stepIndex" */,uVar5,0);
                  if (2 < *(uint *)(lVar3 + 0x18)) {
                    *(undefined8 *)(lVar3 + 0x48) = uStack_68;
                    *(undefined8 *)(lVar3 + 0x40) = uStack_70;
                    /* try { // try from 02a4ba24 to 02b4ba43 has its CatchHandler @ 02a4baa0 */
                    thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x40),0);
                    _GameCore_Scripts_EventTracking_Services_EventTrackingService__LogCustomEvent_2956968
                              (9,*(undefined8 *)PTR_DAT_06074e40 /* "TutorialStepStarted" */,lVar3,0);
                    return;
                  }
                }
              }
            }
            goto LAB_02a4ba5c;
          }
        }
LAB_02a4ba60:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02a4ba60 to 02b4ba67 has its CatchHandler @ 02a4baa4 */
        FUN_028c284c();
      }
    }
  }
LAB_02a4ba5c:
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

