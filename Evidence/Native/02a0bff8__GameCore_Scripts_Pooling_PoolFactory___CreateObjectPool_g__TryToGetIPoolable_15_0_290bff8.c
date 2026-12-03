/* IL2CPP: _GameCore.Scripts.Pooling.PoolFactory$$<CreateObjectPool>g__TryToGetIPoolable|15_0
_GameCore_Scripts_Pooling_Interfaces_IPoolable_o* _GameCore_Scripts_Pooling_PoolFactory___CreateObjectPool_g__TryToGetIPoolable_15_0 (UnityEngine_GameObject_o* targetObj, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Pooling.PoolFactory$$<CreateObjectPool>g__TryToGetIPoolable|15_0
   _GameCore_Scripts_Pooling_Interfaces_IPoolable_o*
   _GameCore_Scripts_Pooling_PoolFactory___CreateObjectPool_g__TryToGetIPoolable_15_0
   (UnityEngine_GameObject_o* targetObj, const MethodInfo* method); */

long _GameCore_Scripts_Pooling_PoolFactory___CreateObjectPool_g__TryToGetIPoolable_15_0_290bff8
               (long param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  
  if ((bRam000000000646d85c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06072df0);
    FUN_028c25b8(PTR_DAT_06072cb0);
    FUN_028c25b8(PTR_DAT_0606da70);
                    /* try { // try from 02a0c044 to 02b0c05b has its CatchHandler @ 02a0d994 */
    FUN_028c25b8(PTR_DAT_06072df8);
    bRam000000000646d85c = 1;
  }
  if ((param_1 != 0) &&
     (lVar2 = UnityEngine_GameObject__GetComponents_object__3155ec8
                        (param_1,*(undefined8 *)PTR_DAT_06072df0), puVar1 = PTR_DAT_06072cb0,
     lVar2 != 0)) {
    if (0 < (int)*(ulong *)(lVar2 + 0x18)) {
      uVar7 = 0;
      uVar6 = *(ulong *)(lVar2 + 0x18) & 0xffffffff;
      do {
                    /* try { // try from 02a0c098 to 02b0c09f has its CatchHandler @ 02a0d980 */
        if (uVar6 <= uVar7) goto LAB_02a0c1a4;
        lVar3 = thunk_FUN_0287a254(*(undefined8 *)(lVar2 + 0x20 + uVar7 * 8),*(undefined8 *)puVar1);
        if (lVar3 != 0) {
          return lVar3;
        }
        uVar6 = (ulong)*(uint *)(lVar2 + 0x18);
        uVar7 = uVar7 + 1;
      } while ((long)uVar7 < (long)(int)*(uint *)(lVar2 + 0x18));
    }
    plVar4 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
    lVar2 = UnityEngine_Object__get_name_586c4a4(param_1,0);
    if (plVar4 != (long *)0x0) {
      if ((lVar2 != 0) &&
         (lVar3 = thunk_FUN_0287a254(lVar2,*(undefined8 *)(*plVar4 + 0x40)), lVar3 == 0)) {
LAB_02a0c1ac:
        uVar5 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar5,0);
      }
      puVar1 = PTR_DAT_06072df8;
                    /* try { // try from 02a0c108 to 02b0c11f has its CatchHandler @ 02a0d994 */
      if ((int)plVar4[3] != 0) {
        plVar4[4] = lVar2;
        thunk_FUN_028d9024(plVar4 + 4,lVar2);
        lVar2 = *(long *)puVar1;
        if (lVar2 == 0) {
          lVar2 = 0;
        }
        else {
          lVar2 = thunk_FUN_0287a254(lVar2,*(undefined8 *)(*plVar4 + 0x40));
          if (lVar2 == 0) goto LAB_02a0c1ac;
          lVar2 = *(long *)puVar1;
        }
        puVar1 = PTR_DAT_060711c8;
        if (1 < *(uint *)(plVar4 + 3)) {
                    /* try { // try from 02a0c15c to 02b0c163 has its CatchHandler @ 02a0d96c */
          plVar4[5] = lVar2;
          thunk_FUN_028d9024();
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                            (plVar4,0);
          _GameCore_Scripts_Utilities_Debugger_Log__Error_2d18880(uVar5,param_1,0);
          return 0;
        }
      }
LAB_02a0c1a4:
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

