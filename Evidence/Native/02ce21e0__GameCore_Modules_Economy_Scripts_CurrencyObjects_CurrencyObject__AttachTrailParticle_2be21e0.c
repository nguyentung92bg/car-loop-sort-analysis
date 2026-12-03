/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObject$$AttachTrailParticle
void _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject__AttachTrailParticle (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject_o* __this, int32_t particleObjectType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObject$$AttachTrailParticle
   void _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject__AttachTrailParticle
   (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject_o* __this, int32_t
   particleObjectType, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject__AttachTrailParticle_2be21e0
               (long param_1,undefined4 param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  long *plVar5;
  
  puVar1 = PTR_DAT_06071438;
  if ((bRam000000000646f0ea & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060821b8);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646f0ea = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    lVar2 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                      (**(long **)(*(long *)puVar1 + 0xb8),param_2,0,0,0,0,0,
                       *(undefined8 *)PTR_DAT_060821b8);
    plVar5 = (long *)(param_1 + 0x70);
    *plVar5 = lVar2;
    thunk_FUN_028d9024(plVar5);
    uVar3 = UnityEngine_Component__get_transform_58657bc(param_1,0);
    _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject__SetTrailParticleParentTransform_2be234c
              (param_1,uVar3);
    if (*plVar5 != 0) {
      lVar2 = UnityEngine_Component__get_transform_58657bc(*plVar5,0);
      if (cRam000000000646d326 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f198);
        cRam000000000646d326 = '\x01';
      }
      if (lVar2 != 0) {
        puVar4 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
        UnityEngine_Transform__set_localPosition_5873194(*puVar4,puVar4[1],puVar4[2],lVar2,0);
        if (*plVar5 != 0) {
          lVar2 = UnityEngine_Component__get_transform_58657bc(*plVar5,0);
          if (cRam000000000646d551 == '\0') {
            FUN_028c25b8(PTR_DAT_0606f198);
            cRam000000000646d551 = '\x01';
          }
          if (lVar2 != 0) {
            if (pcRam0000000006480e40 == (code *)0x0) {
              pcRam0000000006480e40 = (code *)FUN_028c257c(&UNK_012ab5d9,0);
            }
            (*pcRam0000000006480e40)(lVar2,&stack0xffffffffffffffd0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

