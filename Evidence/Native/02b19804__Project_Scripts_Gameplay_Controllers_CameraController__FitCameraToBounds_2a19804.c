/* IL2CPP: _Project.Scripts.Gameplay.Controllers.CameraController$$FitCameraToBounds
void _Project_Scripts_Gameplay_Controllers_CameraController__FitCameraToBounds (_Project_Scripts_Gameplay_Controllers_CameraController_o* __this, System_ValueTuple_float__float__float__float__o bounds, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.Controllers.CameraController$$FitCameraToBounds
   void _Project_Scripts_Gameplay_Controllers_CameraController__FitCameraToBounds
   (_Project_Scripts_Gameplay_Controllers_CameraController_o* __this,
   System_ValueTuple_float__float__float__float__o bounds, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Controllers_CameraController__FitCameraToBounds_2a19804
               (float param_1,float param_2,float param_3,float param_4,long param_5)

{
  float fVar1;
  ulong uVar2;
  long lVar3;
  ulong extraout_d0;
  ulong extraout_d0_00;
  ulong uVar4;
  undefined8 uStack_50;
  undefined4 uStack_48;
  float fStack_34;
  
                    /* try { // try from 02b19834 to 02c1983b has its CatchHandler @ 02b19b04 */
  uStack_48 = 0;
  uStack_50 = 0;
  fStack_34 = 0.0;
  uVar2 = _Project_Scripts_Gameplay_Controllers_CameraController__TryCalculateFit_2a1992c
                    (param_5,&uStack_50,&fStack_34);
  if ((uVar2 & 1) == 0) {
                    /* try { // try from 02b198fc to 02c1998f has its CatchHandler @ 02b19b14 */
    return;
  }
  uVar2 = extraout_d0;
  if (*(long *)(param_5 + 0x20) != 0) {
                    /* try { // try from 02b19854 to 02c1985b has its CatchHandler @ 02b19b1c */
    uVar2 = UnityEngine_Camera__set_orthographic_5831d04(*(long *)(param_5 + 0x20),1,0);
    fVar1 = fStack_34;
    if (*(long *)(param_5 + 0x20) != 0) {
      UnityEngine_Camera__set_orthographicSize_5831c7c(fStack_34,*(long *)(param_5 + 0x20),0);
                    /* try { // try from 02b19874 to 02c19893 has its CatchHandler @ 02b19b08 */
      lVar3 = UnityEngine_Component__get_transform_58657bc(param_5,0);
      uVar2 = extraout_d0_00;
      if (lVar3 != 0) {
        uVar2 = UnityEngine_Transform__set_position_5873ca8
                          (uStack_50 & 0xffffffff,uStack_50._4_4_,uStack_48,lVar3,0);
        if (*(long *)(param_5 + 0x38) != 0) {
                    /* try { // try from 02b198a0 to 02c198a7 has its CatchHandler @ 02b19afc */
                    /* try { // try from 02b198bc to 02c198bf has its CatchHandler @ 02b19b00 */
                    /* try { // try from 02b198c0 to 02c198d7 has its CatchHandler @ 02b19b10 */
          UnityEngine_Transform__set_position_5873ca8
                    ((param_1 + param_2) * 0.5,0,(param_3 + param_4) * 0.5 + _UNK_012b5ab0,
                     *(long *)(param_5 + 0x38),0);
          if (*(char *)(param_5 + 0x78) == '\0') {
            uVar2 = (ulong)(uint)((fVar1 / 26.5) * _UNK_012b5c00);
            uVar4 = uVar2;
          }
          else {
            uVar2 = (ulong)*(uint *)(param_5 + 0x58);
                    /* try { // try from 02b198dc to 02c198e7 has its CatchHandler @ 02b19b0c */
            uVar4 = (ulong)_UNK_012b5aac;
          }
          if (*(long *)(param_5 + 0x38) != 0) {
            UnityEngine_Transform__set_localScale_5874388
                      (uVar2,uVar4,uVar4,*(long *)(param_5 + 0x38),0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c(uVar2);
}

