/* IL2CPP: CFX_ShurikenThreadFix.<WaitFrame>d__2$$MoveNext
bool CFX_ShurikenThreadFix__WaitFrame_d__2__MoveNext (CFX_ShurikenThreadFix__WaitFrame_d__2_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: CFX_ShurikenThreadFix.<WaitFrame>d__2$$MoveNext
   bool CFX_ShurikenThreadFix__WaitFrame_d__2__MoveNext (CFX_ShurikenThreadFix__WaitFrame_d__2_o*
   __this, const MethodInfo* method); */

undefined8 CFX_ShurikenThreadFix__WaitFrame_d__2__MoveNext_28c1648(long param_1)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  
  if (*(int *)(param_1 + 0x10) == 1) {
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    if ((*(long *)(param_1 + 0x20) == 0) ||
       (lVar3 = *(long *)(*(long *)(param_1 + 0x20) + 0x20), lVar3 == 0)) {
LAB_029c1708:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar1 = *(uint *)(lVar3 + 0x18);
    if (0 < (int)uVar1) {
      uVar4 = 0;
      do {
        if (uVar1 <= uVar4) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        lVar2 = *(long *)(lVar3 + (long)(int)uVar4 * 8 + 0x20);
        if (lVar2 == 0) goto LAB_029c1708;
        UnityEngine_ParticleSystem__set_enableEmission_58c4a1c(lVar2,1,0);
        UnityEngine_ParticleSystem__Play_58c5084(lVar2,1,0);
        uVar1 = *(uint *)(lVar3 + 0x18);
        uVar4 = uVar4 + 1;
      } while ((int)uVar4 < (int)uVar1);
    }
  }
  else if (*(int *)(param_1 + 0x10) == 0) {
    *(undefined8 *)(param_1 + 0x18) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    thunk_FUN_028d9024((undefined8 *)(param_1 + 0x18),0);
    *(undefined4 *)(param_1 + 0x10) = 1;
    return 1;
  }
  return 0;
}

