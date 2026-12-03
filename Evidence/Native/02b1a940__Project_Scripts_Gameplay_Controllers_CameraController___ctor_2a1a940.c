/* IL2CPP: _Project.Scripts.Gameplay.Controllers.CameraController$$.ctor
void _Project_Scripts_Gameplay_Controllers_CameraController___ctor (_Project_Scripts_Gameplay_Controllers_CameraController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.Controllers.CameraController$$.ctor
   void _Project_Scripts_Gameplay_Controllers_CameraController___ctor
   (_Project_Scripts_Gameplay_Controllers_CameraController_o* __this, const MethodInfo* method); */

undefined1  [16]
_Project_Scripts_Gameplay_Controllers_CameraController___ctor_2a1a940(ulong param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  undefined1 auVar5 [16];
  
  uVar3 = _UNK_012b5278;
  uVar2 = _UNK_012b5270;
  uVar1 = _UNK_0127dfe0;
                    /* try { // try from 02b1a948 to 02c1a957 has its CatchHandler @ 02b1acf8 */
  *(undefined4 *)(param_1 + 0x58) = 0x40e00000;
  *(undefined8 *)(param_1 + 0x50) = uVar3;
  *(undefined8 *)(param_1 + 0x48) = uVar2;
  *(undefined8 *)(param_1 + 0x70) = uVar1;
  puVar4 = PTR_DAT_0606d8f8;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar5._8_8_ = 0;
  auVar5._0_8_ = param_1;
  return auVar5;
}

