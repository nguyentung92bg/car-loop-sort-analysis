/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObject$$SetTrailParticleParentTransform
void _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject__SetTrailParticleParentTransform (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject_o* __this, UnityEngine_Transform_o* parent, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObject$$SetTrailParticleParentTransform
   void 
   _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject__SetTrailParticleParentTransform
   (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject_o* __this,
   UnityEngine_Transform_o* parent, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject__SetTrailParticleParentTransform_2be234c
               (long param_1,undefined8 param_2)

{
  long lVar1;
  
  if ((*(long *)(param_1 + 0x70) != 0) &&
     (lVar1 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x70),0), lVar1 != 0)
     ) {
    UnityEngine_Transform__SetParent_58745ac(lVar1,param_2,0);
    if ((*(long *)(param_1 + 0x70) != 0) &&
       (lVar1 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x70),0),
       lVar1 != 0)) {
      if (pcRam0000000006480db8 == (code *)0x0) {
        pcRam0000000006480db8 = (code *)FUN_028c257c(&UNK_0129f9ef);
      }
                    /* WARNING: Could not recover jumptable at 0x05975618. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000006480db8)(lVar1,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

