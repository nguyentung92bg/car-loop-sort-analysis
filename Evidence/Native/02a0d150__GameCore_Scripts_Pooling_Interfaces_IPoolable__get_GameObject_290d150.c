/* IL2CPP: _GameCore.Scripts.Pooling.Interfaces.IPoolable$$get_GameObject
UnityEngine_GameObject_o* _GameCore_Scripts_Pooling_Interfaces_IPoolable__get_GameObject (_GameCore_Scripts_Pooling_Interfaces_IPoolable_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Pooling.Interfaces.IPoolable$$get_GameObject
   UnityEngine_GameObject_o* _GameCore_Scripts_Pooling_Interfaces_IPoolable__get_GameObject
   (_GameCore_Scripts_Pooling_Interfaces_IPoolable_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Pooling_Interfaces_IPoolable__get_GameObject_290d150(long *param_1)

{
  byte bVar1;
  
  if ((bRam000000000646d861 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e80);
    bRam000000000646d861 = 1;
  }
                    /* try { // try from 02a0d17c to 02b0d193 has its CatchHandler @ 02a0d994 */
  if (param_1 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06072e80 + 0x130);
    if ((bVar1 <= *(byte *)(*param_1 + 0x130)) &&
       (*(long *)(*(long *)(*param_1 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06072e80))
    {
      if (pcRam00000000064805f0 == (code *)0x0) {
        pcRam00000000064805f0 = (code *)FUN_028c257c(&UNK_0129f800);
      }
                    /* WARNING: Could not recover jumptable at 0x05965830. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam00000000064805f0)(param_1);
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2bcc(param_1);
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02a0d1d0 to 02b0d1d7 has its CatchHandler @ 02a0d7c8 */
  FUN_028c284c();
}

