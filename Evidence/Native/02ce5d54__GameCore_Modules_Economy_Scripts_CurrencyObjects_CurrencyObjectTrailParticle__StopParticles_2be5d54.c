/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObjectTrailParticle$$StopParticles
void _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectTrailParticle__StopParticles (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectTrailParticle_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObjectTrailParticle$$StopParticles
   void _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectTrailParticle__StopParticles
   (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectTrailParticle_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectTrailParticle__StopParticles_2be5d54
               (long param_1)

{
  uint uVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  long lStack_28;
  
  if ((bRam000000000646f104 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06082268);
    bRam000000000646f104 = 1;
  }
  puVar2 = PTR_DAT_06082268;
  lStack_28 = 0;
  lVar5 = *(long *)(param_1 + 0x28);
  if (lVar5 != 0) {
    uVar1 = *(uint *)(lVar5 + 0x18);
    if (0 < (int)uVar1) {
      uVar6 = 0;
      do {
                    /* try { // try from 02ce5dac to 02de5efb has its CatchHandler @ 02ce5dac
                       catch() { ... } // from try @ 02ce5dac with catch @ 02ce5dac
                       catch() { ... } // from try @ 02ce6008 with catch @ 02ce5dac
                       catch() { ... } // from try @ 02ce604c with catch @ 02ce5dac
                       catch() { ... } // from try @ 02ce6088 with catch @ 02ce5dac
                       catch() { ... } // from try @ 02ce60c8 with catch @ 02ce5dac */
        if (uVar1 <= uVar6) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        lVar4 = *(long *)(lVar5 + (long)(int)uVar6 * 8 + 0x20);
        if (lVar4 == 0) goto LAB_02ce5e14;
        uVar3 = UnityEngine_Component__TryGetComponent_object__3104eac
                          (lVar4,&lStack_28,*(undefined8 *)puVar2);
        if ((uVar3 & 1) == 0) {
          UnityEngine_ParticleSystem__Stop_58c5228(lVar4,0);
        }
        else {
          if (lStack_28 == 0) goto LAB_02ce5e14;
          UnityEngine_UI_Extensions_UIParticleSystem__StopParticleEmission_2c7e97c(lStack_28,0,0);
        }
        uVar1 = *(uint *)(lVar5 + 0x18);
        uVar6 = uVar6 + 1;
      } while ((int)uVar6 < (int)uVar1);
    }
    return;
  }
LAB_02ce5e14:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

