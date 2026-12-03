/* IL2CPP: _GameCore.Scripts.Pooling.ObjectPool$$get_Count
int32_t _GameCore_Scripts_Pooling_ObjectPool__get_Count (_GameCore_Scripts_Pooling_ObjectPool_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Pooling.ObjectPool$$get_Count
   int32_t _GameCore_Scripts_Pooling_ObjectPool__get_Count (_GameCore_Scripts_Pooling_ObjectPool_o*
   __this, const MethodInfo* method); */

undefined4 _GameCore_Scripts_Pooling_ObjectPool__get_Count_2909d90(long param_1)

{
  if ((bRam000000000646d848 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072c88);
    bRam000000000646d848 = 1;
  }
  if (*(long *)(param_1 + 0x10) != 0) {
    return *(undefined4 *)(*(long *)(param_1 + 0x10) + 0x18);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

