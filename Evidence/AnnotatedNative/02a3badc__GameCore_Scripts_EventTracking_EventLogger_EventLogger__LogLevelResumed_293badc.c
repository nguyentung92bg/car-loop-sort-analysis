/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogLevelResumed
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogLevelResumed (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogLevelResumed
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogLevelResumed
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogLevelResumed_293badc(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uStack_80;
  undefined8 uStack_78;
  int iStack_64;
  undefined8 uStack_60;
  undefined8 uStack_58;
  int iStack_44;
  
  puVar2 = PTR_DAT_06073c58;
  if ((bRam000000000646d9c8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_06073c08);
    FUN_028c25b8(PTR_DAT_06073c68);
    FUN_028c25b8(PTR_DAT_06073c70);
    FUN_028c25b8(PTR_DAT_06073ed0 /* "originalLevel" */);
    FUN_028c25b8(PTR_DAT_06074220 /* "GameResumed" */);
    FUN_028c25b8(PTR_DAT_06073ef0 /* "level" */);
    bRam000000000646d9c8 = 1;
  }
  if (**(char **)(*(long *)puVar2 + 0xb8) != '\0') {
    return;
  }
  iVar5 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelIndex_292ff58();
  iVar6 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelIndex_292fff4();
  plVar7 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_06073c68,2);
  puVar2 = PTR_DAT_06073c70;
  lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073c70);
  puVar3 = PTR_DAT_06073ef0 /* "level" */;
  Firebase_Analytics_Parameter___ctor_2ecd94c(lVar8,*(undefined8 *)PTR_DAT_06073ef0 /* "level" */,(long)iVar5,0);
  if (plVar7 == (long *)0x0) {
LAB_02a3bd58:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((lVar8 != 0) &&
     (lVar9 = thunk_FUN_0287a254(lVar8,*(undefined8 *)(*plVar7 + 0x40)), lVar9 == 0)) {
LAB_02a3bd5c:
    uVar10 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar10,0);
  }
  if ((int)plVar7[3] != 0) {
    plVar7[4] = lVar8;
    thunk_FUN_028d9024(plVar7 + 4,lVar8);
    lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    puVar2 = PTR_DAT_06073ed0 /* "originalLevel" */;
    Firebase_Analytics_Parameter___ctor_2ecd94c(lVar8,*(undefined8 *)PTR_DAT_06073ed0 /* "originalLevel" */,(long)iVar6,0)
    ;
    if ((lVar8 != 0) &&
       (lVar9 = thunk_FUN_0287a254(lVar8,*(undefined8 *)(*plVar7 + 0x40)), lVar9 == 0))
    goto LAB_02a3bd5c;
    if (1 < *(uint *)(plVar7 + 3)) {
      plVar7[5] = lVar8;
      uVar10 = thunk_FUN_028d9024(plVar7 + 5,lVar8);
      puVar4 = PTR_DAT_06074220 /* "GameResumed" */;
      _GameCore_Scripts_EventTracking_EventLogger_EventLogger__FirebaseLog_292e6f0
                (uVar10,*(undefined8 *)PTR_DAT_06074220 /* "GameResumed" */,plVar7);
      lVar8 = FUN_028c269c(*(undefined8 *)PTR_DAT_06073c08,2);
      puVar1 = PTR_DAT_0606e950;
      iStack_44 = iVar5;
      uVar10 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&iStack_44);
      uStack_60 = 0;
      uStack_58 = 0;
      _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                (&uStack_60,*(undefined8 *)puVar3,uVar10,0);
      if (lVar8 == 0) goto LAB_02a3bd58;
      if (*(int *)(lVar8 + 0x18) != 0) {
        *(undefined8 *)(lVar8 + 0x28) = uStack_58;
        *(undefined8 *)(lVar8 + 0x20) = uStack_60;
        thunk_FUN_028d9024((undefined8 *)(lVar8 + 0x20),0);
        iStack_64 = iVar6;
        uVar10 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&iStack_64);
        uStack_80 = 0;
        uStack_78 = 0;
        _GameCore_Scripts_EventTracking_Services_Models_Parameter___ctor_295c1c0
                  (&uStack_80,*(undefined8 *)puVar2,uVar10,0);
        if (1 < *(uint *)(lVar8 + 0x18)) {
          *(undefined8 *)(lVar8 + 0x38) = uStack_78;
          *(undefined8 *)(lVar8 + 0x30) = uStack_80;
          thunk_FUN_028d9024((undefined8 *)(lVar8 + 0x30),0);
          _GameCore_Scripts_EventTracking_Services_EventTrackingService__LogProgressionEvent_29566dc
                    (*(undefined8 *)puVar4,lVar8,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

