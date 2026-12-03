/* IL2CPP: CFX_LightIntensityFade$$Start
void CFX_LightIntensityFade__Start (CFX_LightIntensityFade_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: CFX_LightIntensityFade$$Start
   void CFX_LightIntensityFade__Start (CFX_LightIntensityFade_o* __this, const MethodInfo* method);
    */

void CFX_LightIntensityFade__Start_28c127c(long param_1)

{
  undefined *puVar1;
  long lVar2;
  undefined4 uVar3;
  
  puVar1 = PTR_DAT_06070db0;
  if ((bRam000000000646d55d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070db0);
    bRam000000000646d55d = 1;
  }
  lVar2 = UnityEngine_Component__GetComponent_object__3103db0(param_1,*(undefined8 *)puVar1);
  if (lVar2 != 0) {
    uVar3 = UnityEngine_Light__get_intensity_58477c0(lVar2,0);
    *(undefined4 *)(param_1 + 0x2c) = uVar3;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

