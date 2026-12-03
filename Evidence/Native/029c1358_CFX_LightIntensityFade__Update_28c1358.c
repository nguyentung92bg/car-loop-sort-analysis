/* IL2CPP: CFX_LightIntensityFade$$Update
void CFX_LightIntensityFade__Update (CFX_LightIntensityFade_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: CFX_LightIntensityFade$$Update
   void CFX_LightIntensityFade__Update (CFX_LightIntensityFade_o* __this, const MethodInfo* method);
    */

void CFX_LightIntensityFade__Update_28c1358(long param_1)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  
  if ((bRam000000000646d55f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070db0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d55f = 1;
  }
  fVar5 = *(float *)(param_1 + 0x38);
  if (fVar5 <= 0.0) {
    if (1.0 <= *(float *)(param_1 + 0x34) / *(float *)(param_1 + 0x20)) {
      if (*(char *)(param_1 + 0x30) != '\0') {
        uVar3 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
        if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
          FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
        }
        puVar1 = PTR_DAT_0606d8f8;
        if ((bRam0000000006480838 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_0606d8f8,0);
          bRam0000000006480838 = 1;
        }
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        if (pcRam0000000006480830 == (code *)0x0) {
          pcRam0000000006480830 = (code *)FUN_028c257c(&UNK_0129f858);
        }
                    /* WARNING: Could not recover jumptable at 0x0596d054. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam0000000006480830)(0,uVar3);
        return;
      }
    }
    else {
      lVar2 = UnityEngine_Component__GetComponent_object__3103db0
                        (param_1,*(undefined8 *)PTR_DAT_06070db0);
      if (lVar2 == 0) goto LAB_029c14c4;
      fVar4 = *(float *)(param_1 + 0x34) / *(float *)(param_1 + 0x20);
      fVar5 = fVar4;
      if (1.0 < fVar4) {
        fVar5 = 1.0;
      }
      if (fVar4 < 0.0) {
        fVar5 = 0.0;
      }
      UnityEngine_Light__set_intensity_58477fc
                (*(float *)(param_1 + 0x2c) +
                 fVar5 * (*(float *)(param_1 + 0x28) - *(float *)(param_1 + 0x2c)),lVar2,0);
      fVar4 = *(float *)(param_1 + 0x34);
      fVar5 = (float)UnityEngine_Time__get_deltaTime_58713a0(0);
      *(float *)(param_1 + 0x34) = fVar4 + fVar5;
    }
  }
  else {
    fVar4 = (float)UnityEngine_Time__get_deltaTime_58713a0(0);
    fVar5 = fVar5 - fVar4;
    *(float *)(param_1 + 0x38) = fVar5;
    if (fVar5 <= 0.0) {
      lVar2 = UnityEngine_Component__GetComponent_object__3103db0
                        (param_1,*(undefined8 *)PTR_DAT_06070db0);
      if (lVar2 != 0) {
        if (pcRam00000000064805c8 == (code *)0x0) {
          pcRam00000000064805c8 = (code *)FUN_028c257c(&UNK_0129539d);
        }
                    /* WARNING: Could not recover jumptable at 0x05964d08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam00000000064805c8)(lVar2,1);
        return;
      }
LAB_029c14c4:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}

