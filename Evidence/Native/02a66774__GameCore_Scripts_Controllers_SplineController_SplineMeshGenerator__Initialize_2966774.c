/* IL2CPP: _GameCore.Scripts.Controllers.SplineController.SplineMeshGenerator$$Initialize
void _GameCore_Scripts_Controllers_SplineController_SplineMeshGenerator__Initialize (_GameCore_Scripts_Controllers_SplineController_SplineMeshGenerator_o* __this, _GameCore_Scripts_Controllers_SplineController_ChannelInfo_o* channelInfo, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.SplineController.SplineMeshGenerator$$Initialize
   void _GameCore_Scripts_Controllers_SplineController_SplineMeshGenerator__Initialize
   (_GameCore_Scripts_Controllers_SplineController_SplineMeshGenerator_o* __this,
   _GameCore_Scripts_Controllers_SplineController_ChannelInfo_o* channelInfo, const MethodInfo*
   method); */

void _GameCore_Scripts_Controllers_SplineController_SplineMeshGenerator__Initialize_2966774
               (long param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  ulong uStack_100;
  ulong uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  ulong uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  ulong uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  if ((bRam000000000646db92 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646db92 = 1;
  }
  puVar1 = PTR_DAT_06070f10;
  if (param_2 == 0) {
LAB_02a668a0:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  fVar9 = *(float *)(param_2 + 0x10);
  fVar10 = *(float *)(param_2 + 0x14);
  lVar4 = UnityEngine_Component__get_transform_58657bc(param_1,0);
                    /* try { // try from 02a667e8 to 02b6686b has its CatchHandler @ 02a667e8
                       catch() { ... } // from try @ 02a667e8 with catch @ 02a667e8
                       catch() { ... } // from try @ 02a66904 with catch @ 02a667e8
                       catch() { ... } // from try @ 02a66934 with catch @ 02a667e8 */
  if (((((**(long **)(*(long *)puVar1 + 0xb8) == 0) ||
        (lVar7 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x40), lVar7 == 0)) ||
       (lVar7 = *(long *)(lVar7 + 0x40), lVar7 == 0)) ||
      ((lVar7 = *(long *)(lVar7 + 0x28), lVar7 == 0 || (lVar7 = *(long *)(lVar7 + 0x28), lVar7 == 0)
       ))) || (Dreamteck_Splines_SplineComputer__EvaluatePosition_2d93b30
                         ((double)((fVar9 + fVar10) * 0.5),lVar7,0), lVar4 == 0)) goto LAB_02a668a0;
  UnityEngine_Transform__set_position_5873ca8(lVar4,0);
  if ((*(long *)(param_1 + 0x28) == 0) ||
     (lVar4 = Dreamteck_Splines_SplineMesh__GetChannel_2d98ee0(*(long *)(param_1 + 0x28),0,0),
     lVar4 == 0)) goto LAB_02a668a0;
  Dreamteck_Splines_SplineMesh_Channel__set_clipFrom_2d9ba6c
            ((double)*(float *)(param_2 + 0x10),lVar4,0);
  Dreamteck_Splines_SplineMesh_Channel__set_clipTo_2d9bb18
            ((double)*(float *)(param_2 + 0x14),lVar4,0);
                    /* try { // try from 02a6686c to 02b66873 has its CatchHandler @ 02a66910 */
  Dreamteck_Splines_SplineMesh_Channel__set_count_2d997f4(lVar4,*(undefined4 *)(param_2 + 0x18),0);
  plVar5 = *(long **)(param_1 + 0x30);
  if (plVar5 == (long *)0x0) goto LAB_02a668a0;
  (**(code **)(*plVar5 + 0x228))(plVar5,*(undefined8 *)(*plVar5 + 0x230));
  puVar1 = PTR_DAT_0606d8f8;
  fVar9 = *(float *)(param_2 + 0x10);
  fVar10 = *(float *)(param_2 + 0x14);
                    /* try { // try from 02a66894 to 02b6689b has its CatchHandler @ 02a6690c */
  if ((bRam000000000646db93 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646db93 = 1;
  }
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uVar8 = *(undefined8 *)(param_1 + 0x40);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar2 = PTR_DAT_06070f10;
  uVar6 = UnityEngine_Object__op_Inequality_58688bc(uVar8,0,0);
  if ((uVar6 & 1) != 0) {
    lVar4 = **(long **)(*(long *)puVar2 + 0xb8);
    if ((((lVar4 == 0) || (lVar4 = *(long *)(lVar4 + 0x40), lVar4 == 0)) ||
        (lVar4 = *(long *)(lVar4 + 0x40), lVar4 == 0)) ||
       ((lVar4 = *(long *)(lVar4 + 0x28), lVar4 == 0 ||
        (lVar4 = *(long *)(lVar4 + 0x28), lVar4 == 0)))) goto LAB_02a66a8c;
    Dreamteck_Splines_SplineComputer__Evaluate_2d93bc8(&uStack_100,(double)fVar9,lVar4,0);
    uStack_78 = uStack_f8;
    uStack_80 = uStack_100;
    uVar6 = uStack_80;
    uStack_68 = uStack_e8;
    uStack_70 = uStack_f0;
    uStack_58 = uStack_d8;
    uStack_60 = uStack_e0;
    uStack_48 = uStack_c8;
    uStack_50 = uStack_d0;
    if (*(long *)(param_1 + 0x40) == 0) goto LAB_02a66a8c;
    uStack_80._4_4_ = (undefined4)(uStack_100 >> 0x20);
    uVar3 = uStack_80._4_4_;
    uStack_80 = uVar6;
    UnityEngine_Transform__set_position_5873ca8
              (uStack_100 & 0xffffffff,uVar3,uStack_f8 & 0xffffffff,*(long *)(param_1 + 0x40),0);
    lVar4 = *(long *)(param_1 + 0x40);
    Dreamteck_Splines_SplineSample__get_rotation_2db48b8(&uStack_80,0);
    if (lVar4 == 0) goto LAB_02a66a8c;
    UnityEngine_Transform__set_rotation_5873e80(lVar4,0);
  }
  uVar8 = *(undefined8 *)(param_1 + 0x48);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = UnityEngine_Object__op_Inequality_58688bc(uVar8,0,0);
  if ((uVar6 & 1) == 0) {
    return;
  }
  lVar4 = **(long **)(*(long *)puVar2 + 0xb8);
  if (((lVar4 != 0) && (lVar4 = *(long *)(lVar4 + 0x40), lVar4 != 0)) &&
     ((lVar4 = *(long *)(lVar4 + 0x40), lVar4 != 0 &&
      ((lVar4 = *(long *)(lVar4 + 0x28), lVar4 != 0 && (lVar4 = *(long *)(lVar4 + 0x28), lVar4 != 0)
       ))))) {
    Dreamteck_Splines_SplineComputer__Evaluate_2d93bc8(&uStack_100,(double)fVar10,lVar4,0);
    uStack_b8 = uStack_f8;
    uStack_c0 = uStack_100;
    uVar6 = uStack_c0;
    uStack_a8 = uStack_e8;
    uStack_b0 = uStack_f0;
    uStack_98 = uStack_d8;
    uStack_a0 = uStack_e0;
    uStack_88 = uStack_c8;
    uStack_90 = uStack_d0;
    if (*(long *)(param_1 + 0x48) != 0) {
      uStack_c0._4_4_ = (undefined4)(uStack_100 >> 0x20);
      uVar3 = uStack_c0._4_4_;
      uStack_c0 = uVar6;
      UnityEngine_Transform__set_position_5873ca8
                (uStack_100 & 0xffffffff,uVar3,uStack_f8 & 0xffffffff,*(long *)(param_1 + 0x48),0);
      lVar4 = *(long *)(param_1 + 0x48);
      Dreamteck_Splines_SplineSample__get_rotation_2db48b8(&uStack_c0,0);
      if (lVar4 != 0) {
        UnityEngine_Transform__set_rotation_5873e80(lVar4,0);
        return;
      }
    }
  }
LAB_02a66a8c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

