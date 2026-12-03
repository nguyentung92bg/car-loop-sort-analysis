/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObject$$DetachTrailParticle
void _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject__DetachTrailParticle (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObject$$DetachTrailParticle
   void _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject__DetachTrailParticle
   (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject__DetachTrailParticle_2be23a8
               (long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  
  puVar4 = PTR_DAT_0606d8f8;
  if ((bRam000000000646f0eb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646f0eb = 1;
  }
  plVar7 = (long *)(param_1 + 0x70);
  lVar8 = *plVar7;
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = UnityEngine_Object__op_Implicit_586c418(lVar8,0);
  if ((uVar5 & 1) != 0) {
    if (*plVar7 != 0) {
      _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectTrailParticle__SyncDurationWithLifetime_2be2468
                ();
      lVar8 = UnityEngine_Component__get_transform_58657bc(param_1,0);
      if (lVar8 != 0) {
        uVar6 = UnityEngine_Transform__get_parent_5873b00(lVar8,0);
        _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject__SetTrailParticleParentTransform_2be234c
                  (param_1,uVar6);
        *(undefined8 *)(param_1 + 0x70) = 0;
        if (iRam0000000006698fc8 != 0) {
          puVar1 = (ulong *)(((ulong)plVar7 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
          do {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
            if (bVar3) {
              *puVar1 = *puVar1 | 1L << ((ulong)plVar7 >> 0xc & 0x3f);
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
        }
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return;
}

