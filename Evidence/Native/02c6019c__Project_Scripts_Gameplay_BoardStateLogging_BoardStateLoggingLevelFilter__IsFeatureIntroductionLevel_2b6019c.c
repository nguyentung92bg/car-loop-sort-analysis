/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.BoardStateLoggingLevelFilter$$IsFeatureIntroductionLevel
bool _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLoggingLevelFilter__IsFeatureIntroductionLevel (System_String_o* levelId, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.BoardStateLogging.BoardStateLoggingLevelFilter$$IsFeatureIntroductionLevel
   bool 
   _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLoggingLevelFilter__IsFeatureIntroductionLevel
   (System_String_o* levelId, const MethodInfo* method); */

bool _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLoggingLevelFilter__IsFeatureIntroductionLevel_2b6019c
               (undefined8 param_1)

{
  undefined *puVar1;
  bool bVar2;
  long lVar3;
  ulong uVar4;
  
  puVar1 = PTR_DAT_06073370;
  if ((bRam000000000646ec7a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06073370);
    bRam000000000646ec7a = 1;
  }
  lVar3 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
  puVar1 = PTR_DAT_0606d8f8;
  if (lVar3 != 0) {
    lVar3 = _GameCore_Modules_FeatureItem_Scripts_SO_FeatureItemCatalog__GetFeature_2b88db0
                      (lVar3,param_1,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    uVar4 = UnityEngine_Object__op_Inequality_58688bc(lVar3,0,0);
    if ((uVar4 & 1) == 0) {
      bVar2 = false;
    }
    else {
      if (lVar3 == 0) goto LAB_02c6024c;
      bVar2 = *(char *)(lVar3 + 0x30) != '\0';
    }
    return bVar2;
  }
LAB_02c6024c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

