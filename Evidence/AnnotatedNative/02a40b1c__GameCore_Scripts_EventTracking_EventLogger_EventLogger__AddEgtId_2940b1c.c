/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$AddEgtId
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AddEgtId (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, ElephantSDK_Params_o* parameters, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$AddEgtId
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AddEgtId
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, ElephantSDK_Params_o*
   parameters, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AddEgtId_2940b1c
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_0606da70;
  if ((bRam000000000646d9fd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606dd60);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_06074670 /* "egt" */);
    FUN_028c25b8(PTR_DAT_0606ed18 /* "_" */);
    FUN_028c25b8(PTR_DAT_06074588 /* "egt_id" */);
    bRam000000000646d9fd = 1;
  }
  plVar2 = (long *)FUN_028c269c(*(undefined8 *)puVar1,3);
  puVar1 = PTR_DAT_06074670 /* "egt" */;
  if (plVar2 == (long *)0x0) goto LAB_02a40d14;
  if (*(long *)PTR_DAT_06074670 /* "egt" */ == 0) {
    lVar3 = 0;
  }
  else {
    lVar3 = thunk_FUN_0287a254(*(long *)PTR_DAT_06074670 /* "egt" */,*(undefined8 *)(*plVar2 + 0x40));
    if (lVar3 == 0) goto LAB_02a40d1c;
    lVar3 = *(long *)puVar1;
  }
  puVar1 = PTR_DAT_0606ed18 /* "_" */;
  if ((int)plVar2[3] != 0) {
    plVar2[4] = lVar3;
    thunk_FUN_028d9024();
    lVar3 = *(long *)puVar1;
    if (lVar3 == 0) {
      lVar3 = 0;
    }
    else {
      lVar3 = thunk_FUN_0287a254(lVar3,*(undefined8 *)(*plVar2 + 0x40));
      if (lVar3 == 0) goto LAB_02a40d1c;
      lVar3 = *(long *)puVar1;
    }
    if (1 < *(uint *)(plVar2 + 3)) {
      plVar2[5] = lVar3;
      thunk_FUN_028d9024();
      if (cRam000000000646da9e == '\0') {
        FUN_028c25b8(PTR_DAT_060724a0);
        cRam000000000646da9e = '\x01';
      }
      if ((**(long **)(*(long *)PTR_DAT_060724a0 + 0xb8) != 0) &&
         (lVar3 = _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__get_Data_2b7ba9c
                            (**(long **)(*(long *)PTR_DAT_060724a0 + 0xb8),0), lVar3 != 0)) {
        uStack_28 = *(undefined8 *)(lVar3 + 0x20);
        lVar3 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606dd60,&uStack_28);
        if ((lVar3 != 0) &&
           (lVar4 = thunk_FUN_0287a254(lVar3,*(undefined8 *)(*plVar2 + 0x40)), lVar4 == 0)) {
LAB_02a40d1c:
          uVar5 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
          FUN_028c271c(uVar5,0);
        }
        puVar1 = PTR_DAT_060711c8;
        if (*(uint *)(plVar2 + 3) < 3) goto LAB_02a40d18;
        plVar2[6] = lVar3;
        thunk_FUN_028d9024(plVar2 + 6,lVar3);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                          (plVar2,0);
        if (param_2 != 0) {
          ElephantSDK_Params__Set_2dd97e4(param_2,*(undefined8 *)PTR_DAT_06074588 /* "egt_id" */,uVar5,0);
          return;
        }
      }
LAB_02a40d14:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
LAB_02a40d18:
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

