/* IL2CPP: _GameCore.Scripts.Pooling.ObjectPool$$Spawn
void _GameCore_Scripts_Pooling_ObjectPool__Spawn (_GameCore_Scripts_Pooling_ObjectPool_o* __this, int32_t number, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Pooling.ObjectPool$$Spawn
   void _GameCore_Scripts_Pooling_ObjectPool__Spawn (_GameCore_Scripts_Pooling_ObjectPool_o* __this,
   int32_t number, const MethodInfo* method); */

void _GameCore_Scripts_Pooling_ObjectPool__Spawn_2909f10(long param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  int iVar8;
  
  if ((bRam000000000646d84a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072cb0);
                    /* try { // try from 02a09f48 to 02b09f9b has its CatchHandler @ 02a0a298 */
    FUN_028c25b8(PTR_DAT_06072cb8);
    bRam000000000646d84a = 1;
  }
  puVar2 = PTR_DAT_06072cb8;
  puVar1 = PTR_DAT_06072cb0;
  if (0 < param_2) {
    iVar8 = 0;
    do {
      plVar3 = (long *)_GameCore_Scripts_Pooling_ObjectPool__CreateObject_290a028(param_1);
      if ((*(long *)(param_1 + 0x10) == 0) ||
         (System_Collections_Generic_Stack_object___Push_39bd9fc
                    (*(long *)(param_1 + 0x10),plVar3,*(undefined8 *)puVar2), plVar3 == (long *)0x0)
         ) {
LAB_02a0a024:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar5 = *plVar3;
      uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar6 != 0) {
        piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
            puVar4 = (undefined8 *)(lVar5 + (long)(*piVar7 + 4) * 0x10 + 0x138);
            goto LAB_02a09fe8;
          }
          uVar6 = uVar6 - 1;
          piVar7 = piVar7 + 4;
        } while (uVar6 != 0);
      }
      puVar4 = (undefined8 *)FUN_028afe54(plVar3,*(long *)puVar1,4);
                    /* try { // try from 02a09fd4 to 02b0a003 has its CatchHandler @ 02a0a20c */
LAB_02a09fe8:
      lVar5 = (*(code *)*puVar4)(plVar3,puVar4[1]);
      if (lVar5 == 0) goto LAB_02a0a024;
      UnityEngine_GameObject__SetActive_5868b78(lVar5,0,0);
      iVar8 = iVar8 + 1;
    } while (iVar8 != param_2);
  }
  return;
}

