/* IL2CPP: _Project.Scripts.Gameplay.Controllers.CameraController$$MergeBounds
System_ValueTuple_float__float__float__float__o _Project_Scripts_Gameplay_Controllers_CameraController__MergeBounds (_Project_Scripts_Gameplay_Controllers_CameraController_o* __this, System_ValueTuple_float__float__float__float__o bounds1, System_ValueTuple_float__float__float__float__o bounds2, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Controllers.CameraController$$MergeBounds
   System_ValueTuple_float__float__float__float__o
   _Project_Scripts_Gameplay_Controllers_CameraController__MergeBounds
   (_Project_Scripts_Gameplay_Controllers_CameraController_o* __this,
   System_ValueTuple_float__float__float__float__o bounds1,
   System_ValueTuple_float__float__float__float__o bounds2, const MethodInfo* method); */

undefined4
_Project_Scripts_Gameplay_Controllers_CameraController__MergeBounds_2a19748
          (float param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
          float param_7,float param_8)

{
  undefined *puVar1;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  puVar1 = PTR_DAT_06075870;
                    /* try { // try from 02b1978c to 02c19833 has its CatchHandler @ 02b1978c
                       catch() { ... } // from try @ 02b1978c with catch @ 02b1978c
                       catch() { ... } // from try @ 02b19a60 with catch @ 02b1978c
                       catch() { ... } // from try @ 02b19af4 with catch @ 02b1978c
                       catch() { ... } // from try @ 02b19b54 with catch @ 02b1978c
                       catch() { ... } // from try @ 02b19ba4 with catch @ 02b1978c */
  if ((bRam000000000646e1ee & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075870);
    bRam000000000646e1ee = 1;
  }
  if (param_5 <= param_1) {
    param_1 = param_5;
  }
  if (param_2 <= param_6) {
    param_2 = param_6;
  }
  if (param_7 <= param_3) {
    param_3 = param_7;
  }
  if (param_4 <= param_8) {
    param_4 = param_8;
  }
  uStack_70 = 0;
  uStack_68 = 0;
  System_ValueTuple_float__float__float__float____ctor_3e3b7dc
            (param_1,param_2,param_3,param_4,&uStack_70,*(undefined8 *)puVar1);
  return (undefined4)uStack_70;
}

