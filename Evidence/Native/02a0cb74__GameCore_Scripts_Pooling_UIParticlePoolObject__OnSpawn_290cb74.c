/* IL2CPP: _GameCore.Scripts.Pooling.UIParticlePoolObject$$OnSpawn
void _GameCore_Scripts_Pooling_UIParticlePoolObject__OnSpawn (_GameCore_Scripts_Pooling_UIParticlePoolObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Pooling.UIParticlePoolObject$$OnSpawn
   void _GameCore_Scripts_Pooling_UIParticlePoolObject__OnSpawn
   (_GameCore_Scripts_Pooling_UIParticlePoolObject_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Pooling_UIParticlePoolObject__OnSpawn_290cb74(long param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_38;
  
  if ((bRam000000000646d85f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e70);
                    /* try { // try from 02a0cba8 to 02b0cbaf has its CatchHandler @ 02a0d868 */
    bRam000000000646d85f = 1;
  }
  uStack_38 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  *(undefined1 *)(param_1 + 0x34) = 1;
  lVar3 = UnityEngine_Component__get_transform_58657bc(param_1,0);
  if (lVar3 != 0) {
    lVar3 = UnityEngine_Component__GetComponentsInChildren_object__3104ad4
                      (lVar3,1,*(undefined8 *)PTR_DAT_06072e70);
    plVar5 = (long *)(param_1 + 0x28);
    *plVar5 = lVar3;
    thunk_FUN_028d9024(plVar5,lVar3);
    lVar3 = *plVar5;
    if (lVar3 != 0) {
      uVar1 = *(uint *)(lVar3 + 0x18);
      if ((int)uVar1 < 1) {
        fVar11 = 0.0;
      }
      else {
        uVar6 = 0;
        fVar11 = 0.0;
        do {
                    /* try { // try from 02a0cc18 to 02b0cc2f has its CatchHandler @ 02a0d994 */
          if (uVar1 <= uVar6) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          lVar4 = *(long *)(lVar3 + (long)(int)uVar6 * 8 + 0x20);
          if (lVar4 == 0) goto LAB_02a0cd88;
          uStack_38 = UnityEngine_ParticleSystem__get_main_58c5464(lVar4,0);
          fVar7 = (float)UnityEngine_ParticleSystem_MainModule__get_duration_58c5514(&uStack_38,0);
          UnityEngine_ParticleSystem_MainModule__get_startDelay_58c5624(&uStack_80,&uStack_38,0);
          uStack_58 = uStack_78;
          uStack_60 = uStack_80;
          uStack_48 = uStack_68;
          uStack_50 = uStack_70;
          iVar2 = UnityEngine_ParticleSystem_MinMaxCurve__get_mode_58c6518(&uStack_60,0);
                    /* try { // try from 02a0cc6c to 02b0cc73 has its CatchHandler @ 02a0d854 */
          if (iVar2 == 3) {
            UnityEngine_ParticleSystem_MainModule__get_startDelay_58c5624(&uStack_80,&uStack_38,0);
            uStack_58 = uStack_78;
            uStack_60 = uStack_80;
            uStack_48 = uStack_68;
            uStack_50 = uStack_70;
            fVar8 = (float)UnityEngine_ParticleSystem_MinMaxCurve__get_constantMax_58c6528
                                     (&uStack_60,0);
          }
          else {
            UnityEngine_ParticleSystem_MainModule__get_startDelay_58c5624(&uStack_80,&uStack_38,0);
            uStack_58 = uStack_78;
            uStack_60 = uStack_80;
            uStack_48 = uStack_68;
            uStack_50 = uStack_70;
            fVar8 = (float)UnityEngine_ParticleSystem_MinMaxCurve__get_constant_58c6538
                                     (&uStack_60,0);
          }
          UnityEngine_ParticleSystem_MainModule__get_startLifetime_58c5750(&uStack_80,&uStack_38,0);
          uStack_58 = uStack_78;
          uStack_60 = uStack_80;
          uStack_48 = uStack_68;
          uStack_50 = uStack_70;
                    /* try { // try from 02a0ccdc to 02b0ccf3 has its CatchHandler @ 02a0d994 */
          iVar2 = UnityEngine_ParticleSystem_MinMaxCurve__get_mode_58c6518(&uStack_60,0);
          if (iVar2 == 3) {
            UnityEngine_ParticleSystem_MainModule__get_startLifetime_58c5750
                      (&uStack_80,&uStack_38,0);
            uStack_58 = uStack_78;
            uStack_60 = uStack_80;
            uStack_48 = uStack_68;
            uStack_50 = uStack_70;
            fVar9 = (float)UnityEngine_ParticleSystem_MinMaxCurve__get_constantMax_58c6528
                                     (&uStack_60,0);
          }
          else {
            UnityEngine_ParticleSystem_MainModule__get_startLifetime_58c5750
                      (&uStack_80,&uStack_38,0);
            uStack_58 = uStack_78;
            uStack_60 = uStack_80;
            uStack_48 = uStack_68;
            uStack_50 = uStack_70;
            fVar9 = (float)UnityEngine_ParticleSystem_MinMaxCurve__get_constant_58c6538
                                     (&uStack_60,0);
          }
                    /* try { // try from 02a0cd30 to 02b0cd37 has its CatchHandler @ 02a0d840 */
          fVar10 = (float)UnityEngine_ParticleSystem_MainModule__get_simulationSpeed_58c5910
                                    (&uStack_38,0);
          uVar1 = *(uint *)(lVar3 + 0x18);
          fVar10 = (fVar7 + fVar8 + fVar9) / fVar10;
          uVar6 = uVar6 + 1;
          if (fVar10 <= fVar11) {
            fVar10 = fVar11;
          }
          fVar11 = fVar10;
        } while ((int)uVar6 < (int)uVar1);
      }
      *(float *)(param_1 + 0x30) = fVar11;
      return;
    }
  }
LAB_02a0cd88:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

