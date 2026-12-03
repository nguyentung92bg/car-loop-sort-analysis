/* IL2CPP: CFX_LightIntensityFade$$OnEnable
void CFX_LightIntensityFade__OnEnable (CFX_LightIntensityFade_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: CFX_LightIntensityFade$$OnEnable
   void CFX_LightIntensityFade__OnEnable (CFX_LightIntensityFade_o* __this, const MethodInfo*
   method); */

void CFX_LightIntensityFade__OnEnable_28c12dc(long param_1)

{
  long lVar1;
  
  if ((bRam000000000646d55e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070db0);
    bRam000000000646d55e = 1;
  }
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x24);
  if (0.0 < *(float *)(param_1 + 0x24)) {
    lVar1 = UnityEngine_Component__GetComponent_object__3103db0
                      (param_1,*(undefined8 *)PTR_DAT_06070db0);
    if (lVar1 != 0) {
      if (pcRam00000000064805c8 == (code *)0x0) {
        pcRam00000000064805c8 = (code *)FUN_028c257c(&UNK_0129539d);
      }
                    /* WARNING: Could not recover jumptable at 0x05964d08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam00000000064805c8)(lVar1,0);
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return;
}

