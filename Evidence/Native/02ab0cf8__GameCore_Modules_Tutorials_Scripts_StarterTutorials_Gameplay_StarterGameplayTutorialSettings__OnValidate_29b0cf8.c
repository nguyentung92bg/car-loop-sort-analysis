/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.StarterTutorials.Gameplay.StarterGameplayTutorialSettings$$OnValidate
void _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterGameplayTutorialSettings__OnValidate (_GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterGameplayTutorialSettings_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Tutorials.Scripts.StarterTutorials.Gameplay.StarterGameplayTutorialSettings$$OnValidate
   void 
   _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterGameplayTutorialSettings__OnValidate
   (_GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterGameplayTutorialSettings_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterGameplayTutorialSettings__OnValidate_29b0cf8
               (long param_1)

{
  undefined8 uVar1;
  
  if (*(int *)(param_1 + 0x28) != *(int *)(param_1 + 0x18)) {
    uVar1 = _GameCore_Modules_Tutorials_Scripts_StarterTutorials_Gameplay_StarterGameplayTutorialStepSettings__GetDefault_29b0cdc
                      ();
    *(undefined8 *)(param_1 + 0x20) = uVar1;
    thunk_FUN_028d9024((undefined8 *)(param_1 + 0x20),uVar1);
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x18);
  }
  return;
}

