/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.UIStreakParticleSystem$$OnPopulateMesh
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_UIStreakParticleSystem__OnPopulateMesh (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_UIStreakParticleSystem_o* __this, UnityEngine_UI_VertexHelper_o* vh, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.UIStreakParticleSystem$$OnPopulateMesh
   void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_UIStreakParticleSystem__OnPopulateMesh
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_UIStreakParticleSystem_o* __this,
   UnityEngine_UI_VertexHelper_o* vh, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_UIStreakParticleSystem__OnPopulateMesh_2bca838
               (undefined1 param_1 [16],float param_2,long param_3,long param_4)

{
  float fVar1;
  float fVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auStack_130 [136];
  undefined8 uStack_a8;
  
  if ((bRam000000000646f066 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06081e48);
    bRam000000000646f066 = 1;
  }
  func_0x05c86c90(auStack_130,0,0x84);
  puVar3 = PTR_DAT_0606d8f8;
  if (param_4 != 0) {
    UnityEngine_UI_VertexHelper__Clear_5ac674c(param_4,0);
    uVar8 = _GameCore_Modules_Economy_Scripts_GiftSystem_UI_UIStreakParticleSystem__get_StreakParticleSystem_2bca69c
                      (param_3);
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar3);
    }
    uVar9 = UnityEngine_Object__op_Implicit_586c418(uVar8,0);
    if ((uVar9 & 1) == 0) {
      return;
    }
    lVar10 = _GameCore_Modules_Economy_Scripts_GiftSystem_UI_UIStreakParticleSystem__get_StreakParticleSystem_2bca69c
                       (param_3);
    if (lVar10 != 0) {
      uStack_a8 = UnityEngine_ParticleSystem__get_main_58c5464(lVar10,0);
      iVar5 = UnityEngine_ParticleSystem_MainModule__get_maxParticles_58c5b98(&uStack_a8,0);
      plVar12 = (long *)(param_3 + 0xe0);
      if ((*plVar12 == 0) || (*(int *)(*plVar12 + 0x18) < iVar5)) {
        lVar10 = FUN_028c269c(*(undefined8 *)PTR_DAT_06081e48);
        *plVar12 = lVar10;
        thunk_FUN_028d9024(plVar12,lVar10);
      }
      lVar10 = _GameCore_Modules_Economy_Scripts_GiftSystem_UI_UIStreakParticleSystem__get_StreakParticleSystem_2bca69c
                         (param_3);
      if (lVar10 != 0) {
                    /* try { // try from 02cca960 to 02dca9ff has its CatchHandler @ 02cca960
                       catch() { ... } // from try @ 02cca960 with catch @ 02cca960
                       catch() { ... } // from try @ 02ccac24 with catch @ 02cca960
                       catch() { ... } // from try @ 02ccad14 with catch @ 02cca960
                       catch() { ... } // from try @ 02ccad70 with catch @ 02cca960
                       catch() { ... } // from try @ 02ccae54 with catch @ 02cca960 */
        uVar6 = UnityEngine_ParticleSystem__GetParticles_58c4ebc(lVar10,*plVar12,0);
        puVar4 = PTR_DAT_0606f378;
        puVar3 = PTR_DAT_0606f2f8;
        fVar2 = _UNK_012b5c78;
        fVar1 = _UNK_012b59e8;
        if ((int)uVar6 < 1) {
          return;
        }
        uVar9 = 0;
        lVar10 = 0x20;
        while (lVar11 = *plVar12, lVar11 != 0) {
          if (*(uint *)(lVar11 + 0x18) <= uVar9) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          func_0x05c86ca0(auStack_130,lVar11 + lVar10,0x84);
          fVar13 = (float)UnityEngine_ParticleSystem_Particle__get_position_58c6334(auStack_130,0);
          fVar16 = param_2;
          fVar14 = (float)UnityEngine_ParticleSystem_Particle__get_totalVelocity_58c634c
                                    (auStack_130,0);
          fVar15 = fVar16 * fVar16;
                    /* try { // try from 02ccaa00 to 02dcaa23 has its CatchHandler @ 02ccad34 */
          fVar18 = fVar14 * fVar14 + fVar15;
          if (fVar18 <= fVar1) {
            if (cRam000000000646d461 == '\0') {
              FUN_028c25b8(puVar3);
              cRam000000000646d461 = '\x01';
            }
            fVar14 = *(float *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x28);
            fVar16 = *(float *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x2c);
          }
          else {
            if (cRam000000000646d32d == '\0') {
              FUN_028c25b8(puVar4);
              cRam000000000646d32d = '\x01';
            }
                    /* try { // try from 02ccaa30 to 02dcaa3b has its CatchHandler @ 02ccad3c */
            if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
              FUN_028c272c();
            }
            fVar18 = SQRT(fVar18);
                    /* try { // try from 02ccaa44 to 02dcaa7b has its CatchHandler @ 02ccad24 */
            fVar15 = fVar2;
            if (fVar18 <= fVar2) {
              if (cRam000000000646d32b == '\0') {
                FUN_028c25b8(puVar3);
                    /* try { // try from 02ccaa98 to 02dcaa9b has its CatchHandler @ 02ccad1c */
                cRam000000000646d32b = '\x01';
              }
                    /* try { // try from 02ccaaa0 to 02dcaaab has its CatchHandler @ 02ccad20 */
              fVar14 = **(float **)(*(long *)puVar3 + 0xb8);
              fVar16 = (*(float **)(*(long *)puVar3 + 0xb8))[1];
            }
            else {
              fVar14 = fVar14 / fVar18;
              fVar16 = fVar16 / fVar18;
            }
          }
          uVar8 = _GameCore_Modules_Economy_Scripts_GiftSystem_UI_UIStreakParticleSystem__get_StreakParticleSystem_2bca69c
                            (param_3);
          fVar18 = (float)UnityEngine_ParticleSystem_Particle__GetCurrentSize3D_58c640c
                                    (auStack_130,uVar8,0);
                    /* try { // try from 02ccaac0 to 02dcab8b has its CatchHandler @ 02ccad40 */
          fVar19 = fVar14 * fVar18 * 0.5;
          fVar18 = fVar16 * fVar18 * 0.5;
          fVar17 = fVar15 * 0.5 * -fVar16;
          fVar14 = fVar14 * fVar15 * 0.5;
          uVar8 = _GameCore_Modules_Economy_Scripts_GiftSystem_UI_UIStreakParticleSystem__get_StreakParticleSystem_2bca69c
                            (param_3);
          uVar7 = UnityEngine_ParticleSystem_Particle__GetCurrentColor_58c6428(auStack_130,uVar8,0);
          fVar15 = fVar13 - fVar19;
          fVar16 = param_2 - fVar18;
          _GameCore_Modules_Economy_Scripts_GiftSystem_UI_UIStreakParticleSystem__SetVertex_2bcabe4
                    (fVar15 - fVar17,fVar16 - fVar14,0x3f800000,0,param_3,0,uVar7);
          _GameCore_Modules_Economy_Scripts_GiftSystem_UI_UIStreakParticleSystem__SetVertex_2bcabe4
                    (fVar17 + fVar15,fVar14 + fVar16,0x3f800000,0x3f800000,param_3,1,uVar7);
          fVar13 = fVar13 + fVar19;
          param_2 = param_2 + fVar18;
          _GameCore_Modules_Economy_Scripts_GiftSystem_UI_UIStreakParticleSystem__SetVertex_2bcabe4
                    (fVar17 + fVar13,fVar14 + param_2,0,0x3f800000,param_3,2,uVar7);
          param_2 = param_2 - fVar14;
          _GameCore_Modules_Economy_Scripts_GiftSystem_UI_UIStreakParticleSystem__SetVertex_2bcabe4
                    (fVar13 - fVar17,param_2,0,0,param_3,3,uVar7);
          UnityEngine_UI_VertexHelper__AddUIVertexQuad_5ad368c
                    (param_4,*(undefined8 *)(param_3 + 0xe8),0);
                    /* try { // try from 02ccab9c to 02dcac23 has its CatchHandler @ 02ccad38 */
          uVar9 = uVar9 + 1;
          lVar10 = lVar10 + 0x84;
          if (uVar6 == uVar9) {
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

