/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.StarterTutorials.Gameplay.StarterTutorialsManager$$GetSettingsAsset
_GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterGameplayTutorialSettings_o* _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterTutorialsManager__GetSettingsAsset (_GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterTutorialsManager_o* __this, int32_t tutorialType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Tutorials.Scripts.StarterTutorials.Gameplay.StarterTutorialsManager$$GetSettingsAsset
   _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterGameplayTutorialSettings_o*
   _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterTutorialsManager__GetSettingsAsset
   (_GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterTutorialsManager_o* __this,
   int32_t tutorialType, const MethodInfo* method); */

long _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterTutorialsManager__GetSettingsAsset_29b121c
               (long param_1,int param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  
  if ((bRam000000000646de59 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646de59 = 1;
  }
  puVar1 = PTR_DAT_0606d8f8;
  lVar4 = *(long *)(param_1 + 0x38);
  if (lVar4 == 0) {
    return 0;
  }
  lVar6 = 4;
  do {
    uVar7 = lVar6 - 4;
    if ((long)(int)*(uint *)(lVar4 + 0x18) <= (long)uVar7) {
      return 0;
    }
    if (*(uint *)(lVar4 + 0x18) <= uVar7) {
LAB_02ab12f4:
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    uVar5 = *(undefined8 *)(lVar4 + lVar6 * 8);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar2 = UnityEngine_Object__op_Inequality_58688bc(uVar5,0,0);
    lVar4 = *(long *)(param_1 + 0x38);
    if ((uVar2 & 1) != 0) {
      if (lVar4 == 0) break;
      if (*(uint *)(lVar4 + 0x18) <= uVar7) goto LAB_02ab12f4;
      lVar3 = *(long *)(lVar4 + lVar6 * 8);
      if (lVar3 == 0) break;
      if (*(int *)(lVar3 + 0x18) == param_2) {
        return lVar3;
      }
    }
    lVar6 = lVar6 + 1;
  } while (lVar4 != 0);
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

