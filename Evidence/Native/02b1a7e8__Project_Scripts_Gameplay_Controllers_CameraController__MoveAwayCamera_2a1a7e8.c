/* IL2CPP: _Project.Scripts.Gameplay.Controllers.CameraController$$MoveAwayCamera
Cysharp_Threading_Tasks_UniTask_o _Project_Scripts_Gameplay_Controllers_CameraController__MoveAwayCamera (_Project_Scripts_Gameplay_Controllers_CameraController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Controllers.CameraController$$MoveAwayCamera
   Cysharp_Threading_Tasks_UniTask_o
   _Project_Scripts_Gameplay_Controllers_CameraController__MoveAwayCamera
   (_Project_Scripts_Gameplay_Controllers_CameraController_o* __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Controllers_CameraController__MoveAwayCamera_2a1a7e8
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_06079c28;
  if ((bRam000000000646e1f0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06079c28);
    bRam000000000646e1f0 = 1;
  }
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
  uStack_48 = param_1;
  thunk_FUN_028d9024(&uStack_48,param_1);
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _Project_Scripts_Gameplay_Controllers_CameraController__MoveAwayCamera_d__35__MoveNext_2a1aa38
            (&uStack_60);
  FUN_029d9c44((ulong)&uStack_60 | 8,0);
  return;
}

