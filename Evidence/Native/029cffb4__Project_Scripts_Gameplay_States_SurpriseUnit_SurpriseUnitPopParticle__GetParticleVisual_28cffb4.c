/* IL2CPP: _Project.Scripts.Gameplay.States.SurpriseUnit.SurpriseUnitPopParticle$$GetParticleVisual
_Project_Scripts_Gameplay_States_SurpriseUnit_ParticleVisual_o* _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnitPopParticle__GetParticleVisual (_Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnitPopParticle_o* __this, int32_t color, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.SurpriseUnit.SurpriseUnitPopParticle$$GetParticleVisual
   _Project_Scripts_Gameplay_States_SurpriseUnit_ParticleVisual_o*
   _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnitPopParticle__GetParticleVisual
   (_Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnitPopParticle_o* __this, int32_t color,
   const MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnitPopParticle__GetParticleVisual_28cffb4
          (long param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  undefined *puVar7;
  
  puVar7 = PTR_DAT_06071738;
  if ((bRam000000000646d5df & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071740);
    FUN_028c25b8(PTR_DAT_06071748);
    FUN_028c25b8(PTR_DAT_06071750);
    FUN_028c25b8(PTR_DAT_06071738);
    bRam000000000646d5df = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar7);
  System_Object___ctor_4ef61b4(lVar3,0);
  puVar7 = PTR_DAT_06071748;
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined4 *)(lVar3 + 0x10) = param_2;
  puVar2 = PTR_DAT_06071750;
  puVar1 = PTR_DAT_06071740;
  lVar9 = *(long *)(param_1 + 0x30);
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar7);
  System_Predicate_object____ctor_3873ed0(lVar4,lVar3,*(undefined8 *)puVar2,0);
  lVar3 = *(long *)puVar1;
  if (*(long *)(lVar3 + 0x38) == 0) {
    FUN_028afdac(lVar3);
  }
  if (lVar9 == 0) {
    thunk_FUN_0284d920(PTR_DAT_060852a8);
    uVar5 = thunk_FUN_0287a350();
    puVar7 = PTR_DAT_06094ad8;
  }
  else {
    if (lVar4 != 0) {
      if (0 < (int)*(ulong *)(lVar9 + 0x18)) {
        uVar10 = 0;
        uVar8 = *(ulong *)(lVar9 + 0x18) & 0xffffffff;
        do {
          if (uVar8 <= uVar10) {
LAB_032db9b4:
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          uVar8 = (**(code **)(lVar4 + 0x18))
                            (*(undefined8 *)(lVar4 + 0x40),
                             *(undefined8 *)(lVar9 + 0x20 + uVar10 * 8),
                             *(undefined8 *)(lVar4 + 0x28));
          if ((uVar8 & 1) != 0) {
            if ((uint)uVar10 < *(uint *)(lVar9 + 0x18)) {
              return *(undefined8 *)(lVar9 + 0x20 + uVar10 * 8);
            }
            goto LAB_032db9b4;
          }
          uVar8 = (ulong)*(uint *)(lVar9 + 0x18);
          uVar10 = uVar10 + 1;
        } while ((long)uVar10 < (long)(int)*(uint *)(lVar9 + 0x18));
      }
      return 0;
    }
    thunk_FUN_0284d920(PTR_DAT_060852a8);
    uVar5 = thunk_FUN_0287a350();
    puVar7 = PTR_DAT_060960d0;
  }
  uVar6 = thunk_FUN_0284d920(puVar7);
  System_ArgumentNullException___ctor_4e2348c(uVar5,uVar6,0);
                    /* WARNING: Subroutine does not return */
  FUN_028c271c(uVar5,lVar3);
}

