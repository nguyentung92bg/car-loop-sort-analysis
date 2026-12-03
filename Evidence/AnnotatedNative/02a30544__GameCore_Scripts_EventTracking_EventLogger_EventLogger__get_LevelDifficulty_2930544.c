/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$get_LevelDifficulty
System_String_o* _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelDifficulty (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$get_LevelDifficulty
   System_String_o* _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelDifficulty
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method); */

undefined8
_GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_LevelDifficulty_2930544(void)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_14;
  
                    /* catch() { ... } // from try @ 02a30aac with catch @ 02a30544 */
  puVar1 = PTR_DAT_06073370;
  if ((bRam000000000646d9c2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071148);
    FUN_028c25b8(PTR_DAT_06073d80);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06073370);
    FUN_028c25b8(PTR_DAT_060710f8);
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_06073d88 /* "Tutorial" */);
    bRam000000000646d9c2 = 1;
  }
  lVar2 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
  uStack_14 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger__get_OriginalLevelIndex_292fff4
                        ();
  uVar3 = System_Int32__ToString_4eb01e8(&uStack_14,0);
  puVar1 = PTR_DAT_0606d8f8;
  if (lVar2 != 0) {
    uVar3 = _GameCore_Modules_FeatureItem_Scripts_SO_FeatureItemCatalog__GetFeature_2b88db0
                      (lVar2,uVar3,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    uVar4 = UnityEngine_Object__op_Inequality_58688bc(uVar3,0,0);
    if ((uVar4 & 1) == 0) {
      if (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) == 0) goto LAB_02a306d8;
      uVar4 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                        (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8),0x400,0);
      if ((uVar4 & 1) == 0) {
        if (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8) == 0) goto LAB_02a306d8;
        uStack_28 = _GameCore_Scripts_Levels_LevelSystem__get_LevelRank_2914b60
                              (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8),0);
      }
      else {
        if (*(int *)(*(long *)PTR_DAT_06071148 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uStack_28 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_LastPlayedLevelRank_2914078
                              (0);
      }
      uStack_38 = *(undefined8 *)PTR_DAT_06073d80;
      uStack_30 = 0xffffffffffffffff;
      uVar3 = System_Enum__ToString_4ee9418(&uStack_38,0);
    }
    else {
      uVar3 = *(undefined8 *)PTR_DAT_06073d88 /* "Tutorial" */;
    }
    return uVar3;
  }
LAB_02a306d8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

