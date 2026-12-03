/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolderEntranceBox$$GetViewportPointOnPlane
UnityEngine_Vector3_o _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox__GetViewportPointOnPlane (UnityEngine_Vector2_o viewportPoint, float height, UnityEngine_Vector3_o fallback, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Scripts.Controllers.LegoController.ShrinkingHolderEntranceBox$$GetViewportPointOnPlane
   UnityEngine_Vector3_o
   _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox__GetViewportPointOnPlane
   (UnityEngine_Vector2_o viewportPoint, float height, UnityEngine_Vector3_o fallback, const
   MethodInfo* method); */

undefined1  [16]
_GameCore_Scripts_Controllers_LegoController_ShrinkingHolderEntranceBox__GetViewportPointOnPlane_297eb90
          (undefined8 param_1,undefined8 param_2,float param_3,undefined1 param_4 [16])

{
  undefined *puVar1;
  undefined *puVar2;
  float fVar3;
  float fVar4;
  long lVar5;
  ulong uVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auVar11 [16];
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  
  puVar2 = PTR_DAT_06070f10;
  uVar17 = param_4._8_8_;
  if ((bRam000000000646dc5c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646dc5c = 1;
  }
  puVar1 = PTR_DAT_0606d8f8;
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
    lVar5 = _GameCore_Scripts_GameManager__get_MainCamera_2cfedcc
                      (**(long **)(*(long *)puVar2 + 0xb8),0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    uVar6 = UnityEngine_Object__op_Equality_58695f4(lVar5,0,0);
    auVar11._8_8_ = uVar17;
    auVar11._0_8_ = param_4._0_8_;
    if ((uVar6 & 1) == 0) {
      if (lVar5 == 0) goto LAB_02a7ee68;
      UnityEngine_Camera__ViewportPointToRay_58330f0(&uStack_98,param_1,param_2,0,lVar5,0);
      uStack_78 = uStack_90;
      uStack_80 = uStack_98;
      uStack_70 = uStack_88;
      if (cRam000000000646d328 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f198);
        cRam000000000646d328 = '\x01';
      }
      puVar2 = PTR_DAT_0606f198;
      lVar5 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
      fVar15 = *(float *)(lVar5 + 0x18);
      fVar14 = *(float *)(lVar5 + 0x1c);
      fVar13 = *(float *)(lVar5 + 0x20);
      if (cRam000000000646d45c == '\0') {
        FUN_028c25b8(PTR_DAT_0606f378);
        cRam000000000646d45c = '\x01';
      }
      if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
        FUN_028c272c();
      }
      fVar8 = SQRT(fVar13 * fVar13 + fVar15 * fVar15 + fVar14 * fVar14);
      if (fVar8 <= _UNK_012b5c78) {
        if (cRam000000000646d326 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d326 = '\x01';
        }
        pfVar7 = *(float **)(*(long *)puVar2 + 0xb8);
        fVar15 = *pfVar7;
        fVar14 = pfVar7[1];
        fVar13 = pfVar7[2];
      }
      else {
        fVar15 = fVar15 / fVar8;
        fVar14 = fVar14 / fVar8;
        fVar13 = fVar13 / fVar8;
      }
      fVar4 = (float)uStack_78;
      fVar8 = (float)uStack_80;
      fVar3 = uStack_80._4_4_;
      fVar16 = fVar13 * uStack_70._4_4_ + fVar15 * uStack_78._4_4_ + fVar14 * (float)uStack_70;
      if (cRam000000000646d514 == '\0') {
        FUN_028c25b8(PTR_DAT_06070ab8);
        cRam000000000646d514 = '\x01';
      }
      fVar9 = ABS(fVar16);
      if (fVar9 <= 0.0) {
        fVar9 = 0.0;
      }
      fVar12 = **(float **)(*(long *)PTR_DAT_06070ab8 + 0xb8) * 8.0;
      fVar10 = fVar9 * _UNK_012b5d20;
      if (fVar9 * _UNK_012b5d20 <= fVar12) {
        fVar10 = fVar12;
      }
      if (fVar10 <= ABS(0.0 - fVar16)) {
        auVar11 = ZEXT416(param_4._0_4_);
        if (0.0 < ((fVar13 * 0.0 + fVar15 * 0.0 + fVar14 * param_3) -
                  (fVar13 * fVar4 + fVar15 * fVar8 + fVar14 * fVar3)) / fVar16) {
          auVar11 = UnityEngine_Ray__GetPoint_583a90c(&uStack_80,0);
        }
      }
      else {
        auVar11 = ZEXT416(param_4._0_4_);
      }
    }
    return auVar11;
  }
LAB_02a7ee68:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

