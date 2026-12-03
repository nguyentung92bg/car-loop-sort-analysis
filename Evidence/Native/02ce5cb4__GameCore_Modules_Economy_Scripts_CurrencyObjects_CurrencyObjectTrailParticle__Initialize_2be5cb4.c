/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObjectTrailParticle$$Initialize
void _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectTrailParticle__Initialize (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectTrailParticle_o* __this, float moveDuration, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObjectTrailParticle$$Initialize
   void _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectTrailParticle__Initialize
   (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectTrailParticle_o* __this, float
   moveDuration, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectTrailParticle__Initialize_2be5cb4
               (undefined8 param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  undefined8 uStack_28;
  
  uStack_28 = 0;
  _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectTrailParticle__StopParticles_2be5d54
            ();
  lVar3 = *(long *)(param_2 + 0x28);
  if (lVar3 != 0) {
    uVar2 = *(uint *)(lVar3 + 0x18);
    if (0 < (int)uVar2) {
      uVar4 = 0;
      do {
        if (uVar2 <= uVar4) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        lVar1 = *(long *)(lVar3 + (long)(int)uVar4 * 8 + 0x20);
        if (lVar1 == 0) goto LAB_02ce5d50;
        uStack_28 = UnityEngine_ParticleSystem__get_main_58c5464(lVar1,0);
        UnityEngine_ParticleSystem_MainModule__set_duration_58c558c(param_1,&uStack_28,0);
        uVar2 = *(uint *)(lVar3 + 0x18);
        uVar4 = uVar4 + 1;
      } while ((int)uVar4 < (int)uVar2);
    }
    *(float *)(param_2 + 0x30) = *(float *)(param_2 + 0x30) + (float)param_1;
    _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectTrailParticle__PlayParticles_2be5e1c
              (param_2);
    return;
  }
LAB_02ce5d50:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

