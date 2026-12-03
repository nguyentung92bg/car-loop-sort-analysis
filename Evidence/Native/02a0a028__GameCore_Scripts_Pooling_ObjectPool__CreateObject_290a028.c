/* IL2CPP: _GameCore.Scripts.Pooling.ObjectPool$$CreateObject
_GameCore_Scripts_Pooling_Interfaces_IPoolable_o* _GameCore_Scripts_Pooling_ObjectPool__CreateObject (_GameCore_Scripts_Pooling_ObjectPool_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Pooling.ObjectPool$$CreateObject
   _GameCore_Scripts_Pooling_Interfaces_IPoolable_o*
   _GameCore_Scripts_Pooling_ObjectPool__CreateObject (_GameCore_Scripts_Pooling_ObjectPool_o*
   __this, const MethodInfo* method); */

void _GameCore_Scripts_Pooling_ObjectPool__CreateObject_290a028(long param_1)

{
  long *plVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  
  puVar2 = PTR_DAT_0606d8f8;
  if ((bRam000000000646d84b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072cb0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d84b = 1;
  }
  _GameCore_Scripts_Pooling_ObjectPool___CreateObject_g__SetPoolParent_13_0_290a118(param_1);
  lVar4 = *(long *)puVar2;
  plVar1 = *(long **)(param_1 + 0x20);
  uVar5 = *(undefined8 *)(param_1 + 0x28);
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c(lVar4);
    lVar4 = *(long *)puVar2;
  }
                    /* try { // try from 02a0a094 to 02b0a097 has its CatchHandler @ 02a0a208 */
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 02a0a0b0 to 02b0a10b has its CatchHandler @ 02a0a258 */
    if ((*(byte *)(*plVar1 + 0x130) < *(byte *)(lVar4 + 0x130)) ||
       (*(long *)(*(long *)(*plVar1 + 200) + (ulong)*(byte *)(lVar4 + 0x130) * 8 + -8) != lVar4)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(plVar1);
    }
  }
  lVar4 = UnityEngine_Object__Instantiate_586cd90(plVar1,uVar5,0);
  if (lVar4 != 0) {
    uVar5 = *(undefined8 *)PTR_DAT_06072cb0;
    lVar3 = thunk_FUN_0287a254(lVar4,uVar5);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar4,uVar5);
    }
  }
  return;
}

