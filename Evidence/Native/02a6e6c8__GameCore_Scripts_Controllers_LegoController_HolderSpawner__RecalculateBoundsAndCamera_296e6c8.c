/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.HolderSpawner$$RecalculateBoundsAndCamera
void _GameCore_Scripts_Controllers_LegoController_HolderSpawner__RecalculateBoundsAndCamera (_GameCore_Scripts_Controllers_LegoController_HolderSpawner_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.HolderSpawner$$RecalculateBoundsAndCamera
   void _GameCore_Scripts_Controllers_LegoController_HolderSpawner__RecalculateBoundsAndCamera
   (_GameCore_Scripts_Controllers_LegoController_HolderSpawner_o* __this, const MethodInfo* method);
    */

void _GameCore_Scripts_Controllers_LegoController_HolderSpawner__RecalculateBoundsAndCamera_296e6c8
               (undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,undefined4 param_4,
               long param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  
  puVar2 = PTR_DAT_06070f10;
  if ((bRam000000000646dc05 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06075988);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646dc05 = 1;
  }
  uVar7 = _GameCore_Scripts_Controllers_LegoController_HolderSpawner__CalculateOverallWorldBoundsWithBoxSize_2970a18
                    (param_5);
  *(undefined4 *)(param_5 + 0x68) = uVar7;
  *(undefined4 *)(param_5 + 0x6c) = param_2;
  *(undefined4 *)(param_5 + 0x70) = param_3;
  *(undefined4 *)(param_5 + 0x74) = param_4;
  puVar1 = PTR_DAT_0606d8f8;
  if ((**(long **)(*(long *)puVar2 + 0xb8) != 0) &&
     (lVar4 = *(long *)(**(long **)(*(long *)puVar2 + 0xb8) + 0x40), lVar4 != 0)) {
    uVar6 = *(undefined8 *)(lVar4 + 0x40);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = UnityEngine_Object__op_Inequality_58688bc(uVar6,0,0);
    if ((uVar3 & 1) != 0) {
      if ((**(long **)(*(long *)puVar2 + 0xb8) == 0) ||
         (lVar4 = *(long *)(**(long **)(*(long *)puVar2 + 0xb8) + 0x40), lVar4 == 0))
      goto LAB_02a6e81c;
      lVar4 = *(long *)(lVar4 + 0x30);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar3 = UnityEngine_Object__op_Inequality_58688bc(lVar4,0,0);
      if ((uVar3 & 1) != 0) {
        if ((((**(long **)(*(long *)puVar2 + 0xb8) == 0) ||
             (lVar5 = *(long *)(**(long **)(*(long *)puVar2 + 0xb8) + 0x40), lVar5 == 0)) ||
            (lVar5 = *(long *)(lVar5 + 0x40), lVar5 == 0)) ||
           ((lVar5 = *(long *)(lVar5 + 0x28), lVar5 == 0 || (lVar4 == 0)))) goto LAB_02a6e81c;
        _Project_Scripts_Gameplay_Controllers_CameraController__AnimateFitToBounds_2a1a5b4
                  (*(undefined4 *)(lVar5 + 0x50),*(undefined4 *)(lVar5 + 0x54),
                   *(undefined4 *)(lVar5 + 0x58),*(undefined4 *)(lVar5 + 0x5c),
                   *(undefined4 *)(param_5 + 0x68),*(undefined4 *)(param_5 + 0x6c),
                   *(undefined4 *)(param_5 + 0x70),*(undefined4 *)(param_5 + 0x74),lVar4,0);
      }
    }
    return;
  }
LAB_02a6e81c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

