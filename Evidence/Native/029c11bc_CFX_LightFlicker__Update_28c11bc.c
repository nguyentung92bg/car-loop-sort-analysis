/* IL2CPP: CFX_LightFlicker$$Update
void CFX_LightFlicker__Update (CFX_LightFlicker_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x029c1234) */
/* IL2CPP: CFX_LightFlicker$$Update
   void CFX_LightFlicker__Update (CFX_LightFlicker_o* __this, const MethodInfo* method); */

void CFX_LightFlicker__Update_28c11bc(long param_1)

{
  undefined *puVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  puVar1 = PTR_DAT_06070db0;
  if ((bRam000000000646d55c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070db0);
    bRam000000000646d55c = 1;
  }
  lVar2 = UnityEngine_Component__GetComponent_object__3103db0(param_1,*(undefined8 *)puVar1);
  fVar4 = *(float *)(param_1 + 0x2c);
  fVar5 = *(float *)(param_1 + 0x30);
  fVar3 = (float)UnityEngine_Time__get_time_5871350(0);
  fVar3 = (float)UnityEngine_Mathf__PerlinNoise_585d8ac(fVar3 * *(float *)(param_1 + 0x24),0,0);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (fVar3 < 0.0) {
    fVar3 = 0.0;
  }
  if (pcRam000000000647fc68 == (code *)0x0) {
    pcRam000000000647fc68 = (code *)FUN_028c257c(&UNK_012a27c1);
  }
                    /* WARNING: Could not recover jumptable at 0x05947844. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam000000000647fc68)(fVar4 + (fVar5 - fVar4) * fVar3,lVar2);
  return;
}

