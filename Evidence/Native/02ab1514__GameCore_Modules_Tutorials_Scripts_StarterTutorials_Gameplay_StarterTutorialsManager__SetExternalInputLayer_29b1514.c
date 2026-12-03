/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.StarterTutorials.Gameplay.StarterTutorialsManager$$SetExternalInputLayer
void _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterTutorialsManager__SetExternalInputLayer (_GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterTutorialsManager_o* __this, UnityEngine_LayerMask_o inputLayer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Tutorials.Scripts.StarterTutorials.Gameplay.StarterTutorialsManager$$SetExternalInputLayer
   void 
   _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterTutorialsManager__SetExternalInputLayer
   (_GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterTutorialsManager_o* __this,
   UnityEngine_LayerMask_o inputLayer, const MethodInfo* method); */

void _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterTutorialsManager__SetExternalInputLayer_29b1514
               (undefined8 param_1,undefined4 param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_06070fe0;
  if ((bRam000000000646de58 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060774a0);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646de58 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x28);
  if (lVar2 != 0) {
    uStack_28 = 0;
    System_Nullable_LayerMask____ctor_37d66e8(&uStack_28,param_2,*(undefined8 *)PTR_DAT_060774a0);
    (**(code **)(lVar2 + 0x18))
              (*(undefined8 *)(lVar2 + 0x40),uStack_28,*(undefined8 *)(lVar2 + 0x28));
  }
  return;
}

