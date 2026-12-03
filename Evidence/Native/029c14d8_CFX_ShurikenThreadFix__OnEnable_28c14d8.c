/* IL2CPP: CFX_ShurikenThreadFix$$OnEnable
void CFX_ShurikenThreadFix__OnEnable (CFX_ShurikenThreadFix_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: CFX_ShurikenThreadFix$$OnEnable
   void CFX_ShurikenThreadFix__OnEnable (CFX_ShurikenThreadFix_o* __this, const MethodInfo* method);
    */

void CFX_ShurikenThreadFix__OnEnable_28c14d8(long param_1)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long *plVar8;
  uint uVar9;
  
  puVar2 = PTR_DAT_06070db8;
  if ((bRam000000000646d560 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070db8);
    FUN_028c25b8(PTR_DAT_06070dc0);
    bRam000000000646d560 = 1;
  }
  lVar3 = UnityEngine_Component__GetComponentsInChildren_object__3104a58
                    (param_1,*(undefined8 *)puVar2);
  plVar8 = (long *)(param_1 + 0x20);
  *plVar8 = lVar3;
  thunk_FUN_028d9024(plVar8,lVar3);
  lVar3 = *plVar8;
  if (lVar3 != 0) {
    uVar1 = *(uint *)(lVar3 + 0x18);
    if (0 < (int)uVar1) {
      uVar9 = 0;
      do {
        if (uVar1 <= uVar9) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        lVar4 = *(long *)(lVar3 + (long)(int)uVar9 * 8 + 0x20);
        if (lVar4 == 0) goto LAB_029c15a4;
        UnityEngine_ParticleSystem__set_enableEmission_58c4a1c(lVar4,0,0);
        uVar1 = *(uint *)(lVar3 + 0x18);
        uVar9 = uVar9 + 1;
      } while ((int)uVar9 < (int)uVar1);
    }
    uVar7 = *(undefined8 *)PTR_DAT_06070dc0;
    uVar5 = System_String__IsNullOrEmpty_4d38190(uVar7,0);
    if ((uVar5 & 1) == 0) {
      if (pcRam0000000006480778 == (code *)0x0) {
        pcRam0000000006480778 = (code *)FUN_028c257c(&UNK_01290177);
      }
      uVar5 = (*pcRam0000000006480778)(param_1);
      if ((uVar5 & 1) != 0) {
        if (pcRam0000000006480780 == (code *)0x0) {
          pcRam0000000006480780 = (code *)FUN_028c257c(&UNK_012a6304);
        }
                    /* WARNING: Could not recover jumptable at 0x05969b98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam0000000006480780)(param_1,uVar7,0);
        return;
      }
      thunk_FUN_0284d920(PTR_DAT_060737f0);
      uVar6 = thunk_FUN_0287a350();
      uVar7 = thunk_FUN_0284d920(PTR_DAT_060e01c8);
      System_ArgumentException___ctor_4e29fdc(uVar6,uVar7,0);
    }
    else {
      thunk_FUN_0284d920(PTR_DAT_0608d558);
      uVar6 = thunk_FUN_0287a350();
      uVar7 = thunk_FUN_0284d920(PTR_DAT_060e01c0);
      System_NullReferenceException___ctor_4eb53a4(uVar6,uVar7,0);
    }
    uVar7 = thunk_FUN_0284d920(PTR_DAT_060e01d0);
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar6,uVar7);
  }
LAB_029c15a4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

