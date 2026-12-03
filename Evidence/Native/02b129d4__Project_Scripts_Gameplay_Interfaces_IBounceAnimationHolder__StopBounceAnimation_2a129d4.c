/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.IBounceAnimationHolder$$StopBounceAnimation
void _Project_Scripts_Gameplay_Interfaces_IBounceAnimationHolder__StopBounceAnimation (_Project_Scripts_Gameplay_Interfaces_IBounceAnimationHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.IBounceAnimationHolder$$StopBounceAnimation
   void _Project_Scripts_Gameplay_Interfaces_IBounceAnimationHolder__StopBounceAnimation
   (_Project_Scripts_Gameplay_Interfaces_IBounceAnimationHolder_o* __this, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_Interfaces_IBounceAnimationHolder__StopBounceAnimation_2a129d4
               (undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,long *param_4)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  puVar1 = PTR_DAT_06079b18;
                    /* try { // try from 02b129e0 to 02c129ef has its CatchHandler @ 02b129f0 */
                    /* catch() { ... } // from try @ 02b128fc with catch @ 02b129f0
                       catch() { ... } // from try @ 02b129e0 with catch @ 02b129f0 */
  if ((bRam000000000646e1bc & 1) == 0) {
                    /* try { // try from 02b129f4 to 02c129f7 has its CatchHandler @ 02b12a00 */
                    /* try { // try from 02b129f8 to 02c12a03 has its CatchHandler @ 02b12588 */
    FUN_028c25b8(PTR_DAT_06079b18);
                    /* catch() { ... } // from try @ 02b129f4 with catch @ 02b12a00 */
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e1bc = 1;
  }
  lVar4 = *param_4;
  uVar6 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar4 + (long)(*piVar7 + 9) * 0x10 + 0x138);
        goto LAB_02b12a64;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_4,*(long *)puVar1,9);
LAB_02b12a64:
  uVar6 = (*(code *)*puVar2)(param_4,puVar2[1]);
  if ((uVar6 & 1) != 0) {
    lVar4 = *param_4;
    uVar6 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
          puVar2 = (undefined8 *)(lVar4 + (long)(*piVar7 + 1) * 0x10 + 0x138);
          goto LAB_02b12ac4;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar2 = (undefined8 *)FUN_028afe54(param_4,*(long *)puVar1,1);
LAB_02b12ac4:
    lVar4 = (*(code *)*puVar2)(param_4,puVar2[1]);
    if (lVar4 != 0) {
      lVar4 = *param_4;
      uVar6 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar6 != 0) {
        piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
            puVar2 = (undefined8 *)(lVar4 + (long)(*piVar7 + 1) * 0x10 + 0x138);
            goto LAB_02b12b24;
          }
          uVar6 = uVar6 - 1;
          piVar7 = piVar7 + 4;
        } while (uVar6 != 0);
      }
      puVar2 = (undefined8 *)FUN_028afe54(param_4,*(long *)puVar1,1);
LAB_02b12b24:
      uVar3 = (*(code *)*puVar2)(param_4,puVar2[1]);
      uVar6 = DG_Tweening_TweenExtensions__IsActive_2d50bcc(uVar3,0);
      if ((uVar6 & 1) != 0) {
                    /* try { // try from 02b12b3c to 02c12cab has its CatchHandler @ 02b12b3c
                       catch() { ... } // from try @ 02b12b3c with catch @ 02b12b3c
                       catch() { ... } // from try @ 02b12ccc with catch @ 02b12b3c
                       catch() { ... } // from try @ 02b12d10 with catch @ 02b12b3c
                       catch() { ... } // from try @ 02b12d38 with catch @ 02b12b3c
                       catch() { ... } // from try @ 02b12d80 with catch @ 02b12b3c */
        lVar4 = *param_4;
        uVar6 = (ulong)*(ushort *)(lVar4 + 0x12e);
        if (uVar6 != 0) {
          piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
          do {
            if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
              puVar2 = (undefined8 *)(lVar4 + (long)(*piVar7 + 1) * 0x10 + 0x138);
              goto LAB_02b12b8c;
            }
            uVar6 = uVar6 - 1;
            piVar7 = piVar7 + 4;
          } while (uVar6 != 0);
        }
        puVar2 = (undefined8 *)FUN_028afe54(param_4,*(long *)puVar1,1);
LAB_02b12b8c:
        uVar3 = (*(code *)*puVar2)(param_4,puVar2[1]);
        DG_Tweening_TweenExtensions__Kill_2d4f280(uVar3,0,0);
        lVar4 = *param_4;
        uVar6 = (ulong)*(ushort *)(lVar4 + 0x12e);
        if (uVar6 != 0) {
          piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
          do {
            if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
              puVar2 = (undefined8 *)(lVar4 + (long)(*piVar7 + 2) * 0x10 + 0x138);
              goto LAB_02b12bf4;
            }
            uVar6 = uVar6 - 1;
            piVar7 = piVar7 + 4;
          } while (uVar6 != 0);
        }
        puVar2 = (undefined8 *)FUN_028afe54(param_4,*(long *)puVar1,2);
LAB_02b12bf4:
        (*(code *)*puVar2)(param_4,0,puVar2[1]);
      }
    }
    lVar4 = *param_4;
    uVar6 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
          puVar2 = (undefined8 *)(lVar4 + (long)(*piVar7 + 4) * 0x10 + 0x138);
          goto LAB_02b12c54;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar2 = (undefined8 *)FUN_028afe54(param_4,*(long *)puVar1,4);
LAB_02b12c54:
    (*(code *)*puVar2)(param_4,0,puVar2[1]);
    lVar4 = *param_4;
    uVar6 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
                    /* try { // try from 02b12cac to 02c12cb3 has its CatchHandler @ 02b12d1c */
          puVar2 = (undefined8 *)(lVar4 + (long)*piVar7 * 0x10 + 0x138);
          goto LAB_02b12cb0;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar2 = (undefined8 *)FUN_028afe54(param_4,*(long *)puVar1,0);
LAB_02b12cb0:
    uVar3 = (*(code *)*puVar2)(param_4,puVar2[1]);
                    /* try { // try from 02b12cc4 to 02c12ccb has its CatchHandler @ 02b12d14 */
                    /* try { // try from 02b12ccc to 02c12d0b has its CatchHandler @ 02b12b3c */
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
    }
    uVar6 = UnityEngine_Object__op_Inequality_58688bc(uVar3,0,0);
    if ((uVar6 & 1) != 0) {
      lVar4 = *param_4;
      uVar6 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar6 != 0) {
        piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
                    /* try { // try from 02b12d0c to 02c12d0f has its CatchHandler @ 02b12d18 */
                    /* try { // try from 02b12d10 to 02c12d33 has its CatchHandler @ 02b12b3c */
          if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
            puVar2 = (undefined8 *)(lVar4 + (long)*piVar7 * 0x10 + 0x138);
            goto LAB_02b12d48;
          }
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b12cc4 with catch @ 02b12d14
                        */
          uVar6 = uVar6 - 1;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b12d0c with catch @ 02b12d18
                        */
          piVar7 = piVar7 + 4;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b12cac with catch @ 02b12d1c
                        */
        } while (uVar6 != 0);
      }
      puVar2 = (undefined8 *)FUN_028afe54(param_4,*(long *)puVar1,0);
LAB_02b12d48:
      lVar4 = (*(code *)*puVar2)(param_4,puVar2[1]);
      lVar5 = *param_4;
      uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar6 != 0) {
                    /* catch() { ... } // from try @ 02b12d34 with catch @ 02b12d68 */
        piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
                    /* try { // try from 02b12d78 to 02c12d7f has its CatchHandler @ 02b12d94 */
          if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
            puVar2 = (undefined8 *)(lVar5 + (long)(*piVar7 + 5) * 0x10 + 0x138);
            goto LAB_02b12da8;
          }
          uVar6 = uVar6 - 1;
                    /* try { // try from 02b12d80 to 02c12d8b has its CatchHandler @ 02b12b3c */
          piVar7 = piVar7 + 4;
        } while (uVar6 != 0);
      }
                    /* try { // try from 02b12d8c to 02c12d93 has its CatchHandler @ 02b12d94 */
      puVar2 = (undefined8 *)FUN_028afe54(param_4,*(long *)puVar1,5);
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02b12d78 with catch @ 02b12d94
                       catch(type#2 @ 00000000) { ... } // from try @ 02b12d8c with catch @ 02b12d94
                        */
LAB_02b12da8:
      uStack_30 = (*(code *)*puVar2)(param_4,puVar2[1]);
      if (lVar4 != 0) {
        uStack_2c = param_2;
        uStack_28 = param_3;
        if (pcRam0000000006480e40 == (code *)0x0) {
          pcRam0000000006480e40 = (code *)FUN_028c257c(&UNK_012ab5d9,0);
        }
        (*pcRam0000000006480e40)(lVar4,&uStack_30);
        return;
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* try { // try from 02b12d34 to 02c12d37 has its CatchHandler @ 02b12d68 */
                    /* try { // try from 02b12d38 to 02c12d77 has its CatchHandler @ 02b12b3c */
  return;
}

