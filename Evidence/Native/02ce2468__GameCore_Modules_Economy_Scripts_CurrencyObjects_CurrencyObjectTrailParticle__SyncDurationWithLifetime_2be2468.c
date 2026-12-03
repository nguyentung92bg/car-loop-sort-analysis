/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObjectTrailParticle$$SyncDurationWithLifetime
void _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectTrailParticle__SyncDurationWithLifetime (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectTrailParticle_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObjectTrailParticle$$SyncDurationWithLifetime
   void 
   _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectTrailParticle__SyncDurationWithLifetime
   (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectTrailParticle_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectTrailParticle__SyncDurationWithLifetime_2be2468
               (long param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_28;
  
  uStack_28 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  lVar4 = *(long *)(param_1 + 0x28);
  if (lVar4 != 0) {
    uVar1 = *(uint *)(lVar4 + 0x18);
    if (0 < (int)uVar1) {
      uVar5 = 0;
      do {
        if (uVar1 <= uVar5) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        lVar3 = *(long *)(lVar4 + (long)(int)uVar5 * 8 + 0x20);
        if (lVar3 == 0) goto LAB_02ce2568;
        uStack_28 = UnityEngine_ParticleSystem__get_main_58c5464(lVar3,0);
        UnityEngine_ParticleSystem_MainModule__get_startLifetime_58c5750(&uStack_70,&uStack_28,0);
        uStack_48 = uStack_68;
        uStack_50 = uStack_70;
        uStack_38 = uStack_58;
        uStack_40 = uStack_60;
        iVar2 = UnityEngine_ParticleSystem_MinMaxCurve__get_mode_58c6518(&uStack_50,0);
        if (iVar2 == 3) {
          UnityEngine_ParticleSystem_MainModule__get_startLifetime_58c5750(&uStack_70,&uStack_28,0);
          uStack_48 = uStack_68;
          uStack_50 = uStack_70;
          uStack_38 = uStack_58;
          uStack_40 = uStack_60;
          UnityEngine_ParticleSystem_MinMaxCurve__get_constantMax_58c6528(&uStack_50,0);
        }
        else {
          UnityEngine_ParticleSystem_MainModule__get_startLifetime_58c5750(&uStack_70,&uStack_28,0);
          uStack_48 = uStack_68;
          uStack_50 = uStack_70;
          uStack_38 = uStack_58;
          uStack_40 = uStack_60;
          UnityEngine_ParticleSystem_MinMaxCurve__get_constant_58c6538(&uStack_50,0);
        }
        UnityEngine_ParticleSystem_MainModule__get_simulationSpeed_58c5910(&uStack_28,0);
        uVar1 = *(uint *)(lVar4 + 0x18);
        uVar5 = uVar5 + 1;
      } while ((int)uVar5 < (int)uVar1);
    }
    *(undefined4 *)(param_1 + 0x30) = 0x3f800000;
    return;
  }
LAB_02ce2568:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

