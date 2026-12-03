/* IL2CPP: _Project.Scripts.Controllers.InputController$$<Update>g__GetSelectableItem|21_0
_Project_Scripts_Gameplay_Interfaces_ISelectableGameUnit_o* _Project_Scripts_Controllers_InputController___Update_g__GetSelectableItem_21_0 (_Project_Scripts_Controllers_InputController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Controllers.InputController$$<Update>g__GetSelectableItem|21_0
   _Project_Scripts_Gameplay_Interfaces_ISelectableGameUnit_o*
   _Project_Scripts_Controllers_InputController___Update_g__GetSelectableItem_21_0
   (_Project_Scripts_Controllers_InputController_o* __this, const MethodInfo* method); */

long _Project_Scripts_Controllers_InputController___Update_g__GetSelectableItem_21_0_2ca2554
               (undefined1 param_1 [16],float param_2,float param_3,long param_4)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  float *pfVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long lStack_48;
  
  if ((bRam000000000646f7fd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06087a38);
    FUN_028c25b8(PTR_DAT_0606f238);
    bRam000000000646f7fd = 1;
  }
  lStack_48 = 0;
  lVar3 = _Project_Scripts_Controllers_InputController__get_MainCamera_2ca1824();
  UnityEngine_Input__get_mousePosition_58c2464(0);
  if (lVar3 != 0) {
    uVar9 = UnityEngine_Camera__ScreenToWorldPoint_5832e64(lVar3,0);
    *(undefined4 *)(param_4 + 0x40) = uVar9;
    *(float *)(param_4 + 0x44) = param_2;
    *(float *)(param_4 + 0x48) = param_3;
    lVar3 = _Project_Scripts_Controllers_InputController__get_MainCamera_2ca1824();
    if ((lVar3 != 0) && (lVar3 = UnityEngine_Component__get_transform_58657bc(lVar3,0), lVar3 != 0))
    {
      fVar10 = (float)UnityEngine_Transform__get_forward_587415c(lVar3,0);
      if (cRam000000000646d45c == '\0') {
        FUN_028c25b8(PTR_DAT_0606f378);
        cRam000000000646d45c = '\x01';
      }
      if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
        FUN_028c272c();
      }
      puVar1 = PTR_DAT_0606f238;
      fVar11 = SQRT(param_3 * param_3 + fVar10 * fVar10 + param_2 * param_2);
      if (fVar11 <= _UNK_012b5c78) {
        if (cRam000000000646d326 == '\0') {
                    /* try { // try from 02da267c to 02ea271b has its CatchHandler @ 02da267c
                       catch() { ... } // from try @ 02da267c with catch @ 02da267c
                       catch() { ... } // from try @ 02da2734 with catch @ 02da267c
                       catch() { ... } // from try @ 02da277c with catch @ 02da267c
                       catch() { ... } // from try @ 02da27bc with catch @ 02da267c */
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d326 = '\x01';
        }
        pfVar5 = *(float **)(*(long *)PTR_DAT_0606f198 + 0xb8);
        fVar10 = *pfVar5;
        param_2 = pfVar5[1];
        param_3 = pfVar5[2];
      }
      else {
        fVar10 = fVar10 / fVar11;
        param_2 = param_2 / fVar11;
        param_3 = param_3 / fVar11;
      }
      *(float *)(param_4 + 0x4c) = fVar10;
      *(float *)(param_4 + 0x50) = param_2;
      *(float *)(param_4 + 0x54) = param_3;
      uStack_60 = *(undefined8 *)(param_4 + 0x50);
      uStack_68 = *(undefined8 *)(param_4 + 0x48);
      uStack_70 = *(undefined8 *)(param_4 + 0x40);
      uVar7 = *(undefined8 *)(param_4 + 0x38);
      uVar9 = _Project_Scripts_Controllers_InputController__get_InputLayer_2ca1920(param_4);
      uVar9 = UnityEngine_LayerMask__op_Implicit_5868ff4(uVar9,0);
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
      uStack_80 = uStack_60;
      uStack_88 = uStack_68;
      uStack_90 = uStack_70;
      uVar2 = UnityEngine_Physics__RaycastNonAlloc_58cbadc(0x42c80000,&uStack_90,uVar7,uVar9,0);
      puVar1 = PTR_DAT_06087a38;
                    /* try { // try from 02da271c to 02ea2723 has its CatchHandler @ 02da2760 */
      if (0 < (int)uVar2) {
        uVar8 = 0;
                    /* try { // try from 02da272c to 02ea2733 has its CatchHandler @ 02da275c */
        lVar3 = 0x20;
        do {
                    /* try { // try from 02da2734 to 02ea2777 has its CatchHandler @ 02da267c */
          lVar6 = *(long *)(param_4 + 0x38);
          if (lVar6 == 0) goto LAB_02da27a4;
          if (*(uint *)(lVar6 + 0x18) <= uVar8) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          lVar6 = UnityEngine_RaycastHit__get_collider_58ccc48(lVar6 + lVar3,0);
          if (lVar6 == 0) goto LAB_02da27a4;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02da272c with catch @ 02da275c
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02da271c with catch @ 02da2760
                        */
          uVar4 = UnityEngine_Component__TryGetComponent_object__3104eac
                            (lVar6,&lStack_48,*(undefined8 *)puVar1);
          if ((lStack_48 != 0) && ((uVar4 & 1) != 0)) {
            return lStack_48;
          }
          uVar8 = uVar8 + 1;
                    /* try { // try from 02da2778 to 02ea277b has its CatchHandler @ 02da27a4 */
          lVar3 = lVar3 + 0x2c;
                    /* try { // try from 02da277c to 02ea27b3 has its CatchHandler @ 02da267c */
        } while (uVar2 != uVar8);
      }
      return 0;
    }
  }
LAB_02da27a4:
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02da2778 with catch @ 02da27a4 */
  FUN_028c284c();
}

