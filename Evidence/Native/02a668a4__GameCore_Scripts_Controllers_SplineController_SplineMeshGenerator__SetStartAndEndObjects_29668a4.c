/* IL2CPP: _GameCore.Scripts.Controllers.SplineController.SplineMeshGenerator$$SetStartAndEndObjects
void _GameCore_Scripts_Controllers_SplineController_SplineMeshGenerator__SetStartAndEndObjects (_GameCore_Scripts_Controllers_SplineController_SplineMeshGenerator_o* __this, float startPercent, float endPercent, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.SplineController.SplineMeshGenerator$$SetStartAndEndObjects
   void _GameCore_Scripts_Controllers_SplineController_SplineMeshGenerator__SetStartAndEndObjects
   (_GameCore_Scripts_Controllers_SplineController_SplineMeshGenerator_o* __this, float
   startPercent, float endPercent, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_SplineController_SplineMeshGenerator__SetStartAndEndObjects_29668a4
               (float param_1,float param_2,long param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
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
  
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02a668b8 to 02b668bb has its CatchHandler @ 02a6691c */
                    /* try { // try from 02a668d0 to 02b668d3 has its CatchHandler @ 02a66908 */
  if ((bRam000000000646db93 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
                    /* try { // try from 02a668e4 to 02b668e7 has its CatchHandler @ 02a66904 */
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646db93 = 1;
  }
                    /* try { // try from 02a668fc to 02b668ff has its CatchHandler @ 02a66918 */
                    /* try { // try from 02a66900 to 02b66903 has its CatchHandler @ 02a66914 */
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a668e4 with catch @ 02a66904
                       try { // try from 02a66904 to 02b6692f has its CatchHandler @ 02a667e8 */
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a668d0 with catch @ 02a66908
                        */
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a66894 with catch @ 02a6690c
                        */
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a6686c with catch @ 02a66910
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a66900 with catch @ 02a66914
                        */
  uVar6 = *(undefined8 *)(param_3 + 0x40);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a668fc with catch @ 02a66918
                        */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02a668b8 with catch @ 02a6691c
                        */
    FUN_028c272c();
  }
  puVar2 = PTR_DAT_06070f10;
                    /* try { // try from 02a66930 to 02b66933 has its CatchHandler @ 02a66960 */
                    /* try { // try from 02a66934 to 02b6697f has its CatchHandler @ 02a667e8 */
  uVar4 = UnityEngine_Object__op_Inequality_58688bc(uVar6,0,0);
  if ((uVar4 & 1) != 0) {
    lVar5 = **(long **)(*(long *)puVar2 + 0xb8);
                    /* catch() { ... } // from try @ 02a66930 with catch @ 02a66960 */
    if ((((lVar5 == 0) || (lVar5 = *(long *)(lVar5 + 0x40), lVar5 == 0)) ||
        (lVar5 = *(long *)(lVar5 + 0x40), lVar5 == 0)) ||
       ((lVar5 = *(long *)(lVar5 + 0x28), lVar5 == 0 ||
        (lVar5 = *(long *)(lVar5 + 0x28), lVar5 == 0)))) goto LAB_02a66a8c;
    Dreamteck_Splines_SplineComputer__Evaluate_2d93bc8(&uStack_100,(double)param_1,lVar5,0);
                    /* try { // try from 02a66980 to 02b6698b has its CatchHandler @ 02a6698c */
    uStack_78 = uStack_f8;
    uStack_80 = uStack_100;
    uVar4 = uStack_80;
    uStack_68 = uStack_e8;
    uStack_70 = uStack_f0;
    uStack_58 = uStack_d8;
    uStack_60 = uStack_e0;
    uStack_48 = uStack_c8;
    uStack_50 = uStack_d0;
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02a66980 with catch @ 02a6698c
                        */
    if (*(long *)(param_3 + 0x40) == 0) goto LAB_02a66a8c;
    uStack_80._4_4_ = (undefined4)(uStack_100 >> 0x20);
    uVar3 = uStack_80._4_4_;
    uStack_80 = uVar4;
    UnityEngine_Transform__set_position_5873ca8
              (uStack_100 & 0xffffffff,uVar3,uStack_f8 & 0xffffffff,*(long *)(param_3 + 0x40),0);
    lVar5 = *(long *)(param_3 + 0x40);
    Dreamteck_Splines_SplineSample__get_rotation_2db48b8(&uStack_80,0);
    if (lVar5 == 0) goto LAB_02a66a8c;
    UnityEngine_Transform__set_rotation_5873e80(lVar5,0);
  }
  uVar6 = *(undefined8 *)(param_3 + 0x48);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Inequality_58688bc(uVar6,0,0);
  if ((uVar4 & 1) == 0) {
    return;
  }
  lVar5 = **(long **)(*(long *)puVar2 + 0xb8);
  if (((lVar5 != 0) && (lVar5 = *(long *)(lVar5 + 0x40), lVar5 != 0)) &&
     ((lVar5 = *(long *)(lVar5 + 0x40), lVar5 != 0 &&
      ((lVar5 = *(long *)(lVar5 + 0x28), lVar5 != 0 && (lVar5 = *(long *)(lVar5 + 0x28), lVar5 != 0)
       ))))) {
    Dreamteck_Splines_SplineComputer__Evaluate_2d93bc8(&uStack_100,(double)param_2,lVar5,0);
    uStack_b8 = uStack_f8;
    uStack_c0 = uStack_100;
    uVar4 = uStack_c0;
    uStack_a8 = uStack_e8;
    uStack_b0 = uStack_f0;
    uStack_98 = uStack_d8;
    uStack_a0 = uStack_e0;
    uStack_88 = uStack_c8;
    uStack_90 = uStack_d0;
    if (*(long *)(param_3 + 0x48) != 0) {
      uStack_c0._4_4_ = (undefined4)(uStack_100 >> 0x20);
      uVar3 = uStack_c0._4_4_;
                    /* try { // try from 02a66a44 to 02b66ac7 has its CatchHandler @ 02a66a44
                       catch() { ... } // from try @ 02a66a44 with catch @ 02a66a44
                       catch() { ... } // from try @ 02a66b60 with catch @ 02a66a44
                       catch() { ... } // from try @ 02a66b90 with catch @ 02a66a44 */
      uStack_c0 = uVar4;
      UnityEngine_Transform__set_position_5873ca8
                (uStack_100 & 0xffffffff,uVar3,uStack_f8 & 0xffffffff,*(long *)(param_3 + 0x48),0);
      lVar5 = *(long *)(param_3 + 0x48);
      Dreamteck_Splines_SplineSample__get_rotation_2db48b8(&uStack_c0,0);
      if (lVar5 != 0) {
        UnityEngine_Transform__set_rotation_5873e80(lVar5,0);
        return;
      }
    }
  }
LAB_02a66a8c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

