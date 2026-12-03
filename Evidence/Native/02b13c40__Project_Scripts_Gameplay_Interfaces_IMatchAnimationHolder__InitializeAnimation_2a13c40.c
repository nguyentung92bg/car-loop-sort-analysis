/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.IMatchAnimationHolder$$InitializeAnimation
void _Project_Scripts_Gameplay_Interfaces_IMatchAnimationHolder__InitializeAnimation (_Project_Scripts_Gameplay_Interfaces_IMatchAnimationHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.Interfaces.IMatchAnimationHolder$$InitializeAnimation
   void _Project_Scripts_Gameplay_Interfaces_IMatchAnimationHolder__InitializeAnimation
   (_Project_Scripts_Gameplay_Interfaces_IMatchAnimationHolder_o* __this, const MethodInfo* method);
    */

void _Project_Scripts_Gameplay_Interfaces_IMatchAnimationHolder__InitializeAnimation_2a13c40
               (long *param_1)

{
  byte bVar1;
  undefined8 *puVar2;
  ulong uVar3;
  int *piVar4;
  long lVar5;
  float fVar6;
  
  if ((bRam000000000646e1c5 & 1) == 0) {
                    /* try { // try from 02b13c60 to 02c13daf has its CatchHandler @ 02b13c60
                       catch() { ... } // from try @ 02b13c60 with catch @ 02b13c60
                       catch() { ... } // from try @ 02b13eb0 with catch @ 02b13c60
                       catch() { ... } // from try @ 02b13eec with catch @ 02b13c60
                       catch() { ... } // from try @ 02b13ef4 with catch @ 02b13c60
                       catch() { ... } // from try @ 02b13f40 with catch @ 02b13c60
                       catch() { ... } // from try @ 02b13f70 with catch @ 02b13c60 */
    FUN_028c25b8(PTR_DAT_06079b38);
    FUN_028c25b8(PTR_DAT_06079b40);
    bRam000000000646e1c5 = 1;
  }
  if (param_1 != (long *)0x0) {
    lVar5 = *param_1;
    bVar1 = *(byte *)(*(long *)PTR_DAT_06079b38 + 0x130);
    if ((bVar1 <= *(byte *)(lVar5 + 0x130)) &&
       (*(long *)(*(long *)(lVar5 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06079b38)) {
      if ((param_1 != (long *)0x0) && (param_1[0x10] != 0)) {
        fVar6 = ABS(*(float *)(param_1[0x10] + 0x28));
        func_0x05c86cf0(ABS(fVar6 + -270.0),0x43b40000);
        func_0x05c86cf0(ABS(fVar6 + -90.0),0x43b40000);
        uVar3 = (ulong)*(ushort *)(lVar5 + 0x12e);
        if (uVar3 != 0) {
          piVar4 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
          do {
            if (*(long *)(piVar4 + -2) == *(long *)PTR_DAT_06079b40) {
              puVar2 = (undefined8 *)(lVar5 + (long)(*piVar4 + 2) * 0x10 + 0x138);
              goto LAB_02b13d94;
            }
            uVar3 = uVar3 - 1;
            piVar4 = piVar4 + 4;
          } while (uVar3 != 0);
        }
        puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06079b40,2);
LAB_02b13d94:
        lVar5 = (*(code *)*puVar2)(param_1,puVar2[1]);
                    /* try { // try from 02b13db0 to 02c13db7 has its CatchHandler @ 02b13f24 */
        UnityEngine_Quaternion__Internal_FromEulerRad_585cb84(0,0);
        if (lVar5 != 0) {
          if (pcRam0000000006480e30 == (code *)0x0) {
            pcRam0000000006480e30 = (code *)FUN_028c257c(&UNK_0129ac7b,0);
          }
          (*pcRam0000000006480e30)(lVar5,&stack0xffffffffffffffd0);
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}

