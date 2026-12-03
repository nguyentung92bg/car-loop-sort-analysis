/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.BoardStateLoggingLevelFilter$$ShouldSkipLogging
bool _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLoggingLevelFilter__ShouldSkipLogging (System_String_o* levelId, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.BoardStateLogging.BoardStateLoggingLevelFilter$$ShouldSkipLogging
   bool _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLoggingLevelFilter__ShouldSkipLogging
   (System_String_o* levelId, const MethodInfo* method); */

bool _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLoggingLevelFilter__ShouldSkipLogging_2b5e9bc
               (long param_1)

{
  undefined *puVar1;
  bool bVar2;
  ulong uVar3;
  long lVar4;
  
  if ((bRam000000000646ec78 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060710f8);
                    /* try { // try from 02c5e9e0 to 02d5e9e7 has its CatchHandler @ 02c5ea24 */
    bRam000000000646ec78 = 1;
  }
  if (param_1 == 0) {
                    /* try { // try from 02c5e9f8 to 02d5ea03 has its CatchHandler @ 02c5ea20 */
    if (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8) == 0) {
      param_1 = 0;
    }
    else {
      param_1 = _GameCore_Scripts_Levels_LevelSystem__get_LevelID_2914520
                          (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8),0);
    }
  }
                    /* try { // try from 02c5ea18 to 02d5ea1b has its CatchHandler @ 02c5ea44 */
                    /* try { // try from 02c5ea1c to 02d5ea1f has its CatchHandler @ 02c5ea40 */
                    /* catch() { ... } // from try @ 02c5e9f8 with catch @ 02c5ea20
                       try { // try from 02c5ea20 to 02d5ea5f has its CatchHandler @ 02c5e6e8 */
  uVar3 = System_String__IsNullOrEmpty_4d38190(param_1,0);
                    /* catch() { ... } // from try @ 02c5e9e0 with catch @ 02c5ea24 */
                    /* catch() { ... } // from try @ 02c5e7ac with catch @ 02c5ea28 */
                    /* catch() { ... } // from try @ 02c5e7b4 with catch @ 02c5ea2c */
  if (((uVar3 & 1) != 0) ||
     (uVar3 = _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLoggingLevelFilter__IsGameplayTutorialLevel_2b600f4
                        (), puVar1 = PTR_DAT_06073370, (uVar3 & 1) != 0)) {
                    /* catch() { ... } // from try @ 02c5e788 with catch @ 02c5ea30 */
                    /* catch() { ... } // from try @ 02c5e760 with catch @ 02c5ea34 */
                    /* catch() { ... } // from try @ 02c5e758 with catch @ 02c5ea38 */
                    /* catch() { ... } // from try @ 02c5e8b0 with catch @ 02c5ea3c */
    return true;
  }
                    /* catch() { ... } // from try @ 02c5e770 with catch @ 02c5ea40
                       catch() { ... } // from try @ 02c5ea1c with catch @ 02c5ea40 */
                    /* catch() { ... } // from try @ 02c5e754 with catch @ 02c5ea44
                       catch() { ... } // from try @ 02c5ea18 with catch @ 02c5ea44 */
                    /* catch() { ... } // from try @ 02c5e7d4 with catch @ 02c5ea48 */
  if ((bRam000000000646ec7a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06073370);
    bRam000000000646ec7a = 1;
  }
  lVar4 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
  puVar1 = PTR_DAT_0606d8f8;
  if (lVar4 != 0) {
    lVar4 = _GameCore_Modules_FeatureItem_Scripts_SO_FeatureItemCatalog__GetFeature_2b88db0
                      (lVar4,param_1,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    uVar3 = UnityEngine_Object__op_Inequality_58688bc(lVar4,0,0);
    if ((uVar3 & 1) == 0) {
      bVar2 = false;
    }
    else {
      if (lVar4 == 0) goto LAB_02c6024c;
      bVar2 = *(char *)(lVar4 + 0x30) != '\0';
    }
    return bVar2;
  }
LAB_02c6024c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

