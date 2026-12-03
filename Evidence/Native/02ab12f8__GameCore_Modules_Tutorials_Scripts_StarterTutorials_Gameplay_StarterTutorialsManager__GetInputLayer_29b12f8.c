/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.StarterTutorials.Gameplay.StarterTutorialsManager$$GetInputLayer
UnityEngine_LayerMask_o _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterTutorialsManager__GetInputLayer (_GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterTutorialsManager_o* __this, int32_t tutorialType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Tutorials.Scripts.StarterTutorials.Gameplay.StarterTutorialsManager$$GetInputLayer
   UnityEngine_LayerMask_o
   _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterTutorialsManager__GetInputLayer
   (_GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterTutorialsManager_o* __this,
   int32_t tutorialType, const MethodInfo* method); */

undefined4
_GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterTutorialsManager__GetInputLayer_29b12f8
          (long param_1,undefined4 param_2)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  undefined4 *puVar4;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646de55 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646de55 = 1;
  }
  lVar2 = _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterTutorialsManager__GetSettingsAsset_29b121c
                    (param_1,param_2);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar3 = UnityEngine_Object__op_Inequality_58688bc(lVar2,0,0);
  if ((uVar3 & 1) == 0) {
    puVar4 = (undefined4 *)(param_1 + 0x40);
  }
  else {
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    puVar4 = (undefined4 *)(lVar2 + 0x1c);
  }
  return *puVar4;
}

