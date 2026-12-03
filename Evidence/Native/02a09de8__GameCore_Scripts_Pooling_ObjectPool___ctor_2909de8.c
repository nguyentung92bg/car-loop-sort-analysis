/* IL2CPP: _GameCore.Scripts.Pooling.ObjectPool$$.ctor
void _GameCore_Scripts_Pooling_ObjectPool___ctor (_GameCore_Scripts_Pooling_ObjectPool_o* __this, _GameCore_Scripts_Pooling_Interfaces_IPoolable_o* poolObject, int32_t numToSpawn, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Pooling.ObjectPool$$.ctor
   void _GameCore_Scripts_Pooling_ObjectPool___ctor (_GameCore_Scripts_Pooling_ObjectPool_o* __this,
   _GameCore_Scripts_Pooling_Interfaces_IPoolable_o* poolObject, int32_t numToSpawn, const
   MethodInfo* method); */

void _GameCore_Scripts_Pooling_ObjectPool___ctor_2909de8
               (long param_1,undefined8 param_2,int param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  int iVar11;
  
  puVar4 = PTR_DAT_06072ca8;
  puVar3 = PTR_DAT_06072ca0;
  puVar2 = PTR_DAT_06072c98;
  puVar1 = PTR_DAT_06072c90;
  if ((bRam000000000646d849 & 1) == 0) {
                    /* try { // try from 02a09e34 to 02b09eab has its CatchHandler @ 02a09e34
                       catch() { ... } // from try @ 02a09e34 with catch @ 02a09e34
                       catch() { ... } // from try @ 02a0a1ec with catch @ 02a09e34 */
    FUN_028c25b8(PTR_DAT_06072ca8);
    FUN_028c25b8(PTR_DAT_06072ca0);
    FUN_028c25b8(PTR_DAT_06072c98);
    FUN_028c25b8(PTR_DAT_06072c90);
    bRam000000000646d849 = 1;
  }
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_Stack_object____ctor_39bd3b4(uVar5,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x10) = uVar5;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x10),uVar5);
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Collections_Generic_HashSet_object____ctor_4ad3a00(uVar5,*(undefined8 *)puVar4);
  *(undefined8 *)(param_1 + 0x18) = uVar5;
                    /* try { // try from 02a09eac to 02b09ec3 has its CatchHandler @ 02a0a244 */
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x18),uVar5);
  System_Object___ctor_4ef61b4(param_1,0);
  *(undefined8 *)(param_1 + 0x20) = param_2;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x20),param_2);
  if (param_3 < 1) {
                    /* try { // try from 02a09ef8 to 02b09f0f has its CatchHandler @ 02a0a23c */
    return;
  }
  if ((bRam000000000646d84a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072cb0);
    FUN_028c25b8(PTR_DAT_06072cb8);
    bRam000000000646d84a = 1;
  }
  puVar2 = PTR_DAT_06072cb8;
  puVar1 = PTR_DAT_06072cb0;
  if (0 < param_3) {
    iVar11 = 0;
    do {
      plVar6 = (long *)_GameCore_Scripts_Pooling_ObjectPool__CreateObject_290a028(param_1);
      if ((*(long *)(param_1 + 0x10) == 0) ||
         (System_Collections_Generic_Stack_object___Push_39bd9fc
                    (*(long *)(param_1 + 0x10),plVar6,*(undefined8 *)puVar2), plVar6 == (long *)0x0)
         ) {
LAB_02a0a024:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar8 = *plVar6;
      uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)puVar1) {
            puVar7 = (undefined8 *)(lVar8 + (long)(*piVar10 + 4) * 0x10 + 0x138);
            goto LAB_02a09fe8;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar1,4);
LAB_02a09fe8:
      lVar8 = (*(code *)*puVar7)(plVar6,puVar7[1]);
      if (lVar8 == 0) goto LAB_02a0a024;
      UnityEngine_GameObject__SetActive_5868b78(lVar8,0,0);
      iVar11 = iVar11 + 1;
    } while (iVar11 != param_3);
  }
  return;
}

