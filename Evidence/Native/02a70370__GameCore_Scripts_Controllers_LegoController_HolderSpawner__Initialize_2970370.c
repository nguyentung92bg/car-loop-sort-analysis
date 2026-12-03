/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.HolderSpawner$$Initialize
void _GameCore_Scripts_Controllers_LegoController_HolderSpawner__Initialize (_GameCore_Scripts_Controllers_LegoController_HolderSpawner_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.HolderSpawner$$Initialize
   void _GameCore_Scripts_Controllers_LegoController_HolderSpawner__Initialize
   (_GameCore_Scripts_Controllers_LegoController_HolderSpawner_o* __this, const MethodInfo* method);
    */

void _GameCore_Scripts_Controllers_LegoController_HolderSpawner__Initialize_2970370
               (undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,undefined4 param_4,
               long param_5)

{
  undefined4 uVar1;
  
  _GameCore_Scripts_Controllers_LegoController_HolderSpawner__InitializeHolders_2970394();
  uVar1 = _GameCore_Scripts_Controllers_LegoController_HolderSpawner__CalculateOverallWorldBoundsWithBoxSize_2970a18
                    (param_5);
  *(undefined4 *)(param_5 + 0x68) = uVar1;
  *(undefined4 *)(param_5 + 0x6c) = param_2;
  *(undefined4 *)(param_5 + 0x70) = param_3;
  *(undefined4 *)(param_5 + 0x74) = param_4;
  return;
}

