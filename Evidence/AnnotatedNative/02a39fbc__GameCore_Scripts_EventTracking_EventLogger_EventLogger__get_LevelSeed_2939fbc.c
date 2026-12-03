/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$get_LevelSeed
System_String_o* _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelSeed (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$get_LevelSeed
   System_String_o* _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelSeed
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method); */

undefined8 _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelSeed_2939fbc(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined4 uStack_24;
  
  puVar2 = PTR_DAT_060710f8;
  if ((bRam000000000646d9c3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_060741a0);
    FUN_028c25b8(PTR_DAT_0606e3c0);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_060710f8);
    FUN_028c25b8(PTR_DAT_0606e348);
    FUN_028c25b8(PTR_DAT_0606ed18 /* "_" */);
    bRam000000000646d9c3 = 1;
  }
  puVar3 = PTR_DAT_060741a0;
  lVar8 = **(long **)(*(long *)puVar2 + 0xb8);
  if (((lVar8 != 0) && (lVar8 = *(long *)(lVar8 + 0x70), lVar8 != 0)) &&
     (lVar8 = System_Lazy_object___get_Value_34b5d60(lVar8,*(undefined8 *)PTR_DAT_060741a0),
     lVar8 != 0)) {
    uVar4 = _Project_Scripts_Level_Modifier_LevelModifier__get_IsActive_28c789c(lVar8,0);
    if ((uVar4 & 1) == 0) {
      return **(undefined8 **)(*(long *)PTR_DAT_0606e348 + 0xb8);
    }
    plVar5 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
    puVar1 = PTR_DAT_0606ed18 /* "_" */;
    if (plVar5 == (long *)0x0) goto LAB_02a3a1b0;
    if (*(long *)PTR_DAT_0606ed18 /* "_" */ == 0) {
      lVar8 = 0;
    }
    else {
      lVar8 = thunk_FUN_0287a254(*(long *)PTR_DAT_0606ed18 /* "_" */,*(undefined8 *)(*plVar5 + 0x40));
      if (lVar8 == 0) goto LAB_02a3a1b8;
      lVar8 = *(long *)puVar1;
    }
    if ((int)plVar5[3] != 0) {
      plVar5[4] = lVar8;
      thunk_FUN_028d9024();
      lVar8 = **(long **)(*(long *)puVar2 + 0xb8);
      if (((lVar8 == 0) || (lVar8 = *(long *)(lVar8 + 0x70), lVar8 == 0)) ||
         (lVar8 = System_Lazy_object___get_Value_34b5d60(lVar8,*(undefined8 *)puVar3), lVar8 == 0))
      goto LAB_02a3a1b0;
      uStack_24 = System_Nullable_int___get_Value_37d56b4
                            (lVar8 + 0x10,*(undefined8 *)PTR_DAT_0606e3c0);
      lVar8 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_24);
      if ((lVar8 != 0) &&
         (lVar6 = thunk_FUN_0287a254(lVar8,*(undefined8 *)(*plVar5 + 0x40)), lVar6 == 0)) {
LAB_02a3a1b8:
        uVar7 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar7,0);
      }
      if (1 < *(uint *)(plVar5 + 3)) {
        plVar5[5] = lVar8;
        thunk_FUN_028d9024(plVar5 + 5,lVar8);
        if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                          (plVar5,0);
        return uVar7;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
LAB_02a3a1b0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

