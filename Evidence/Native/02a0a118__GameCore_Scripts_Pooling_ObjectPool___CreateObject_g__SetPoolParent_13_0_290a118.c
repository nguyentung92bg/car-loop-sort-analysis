/* IL2CPP: _GameCore.Scripts.Pooling.ObjectPool$$<CreateObject>g__SetPoolParent|13_0
void _GameCore_Scripts_Pooling_ObjectPool___CreateObject_g__SetPoolParent_13_0 (_GameCore_Scripts_Pooling_ObjectPool_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Pooling.ObjectPool$$<CreateObject>g__SetPoolParent|13_0
   void _GameCore_Scripts_Pooling_ObjectPool___CreateObject_g__SetPoolParent_13_0
   (_GameCore_Scripts_Pooling_ObjectPool_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Pooling_ObjectPool___CreateObject_g__SetPoolParent_13_0_290a118(long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  int *piVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646d84f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f0);
    FUN_028c25b8(PTR_DAT_06072cb0);
    FUN_028c25b8(PTR_DAT_06072cc0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646d84f = 1;
  }
  plVar6 = (long *)(param_1 + 0x28);
  lVar8 = *plVar6;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(lVar8,0);
                    /* try { // try from 02a0a1a8 to 02b0a1ab has its CatchHandler @ 02a0a298 */
  if ((uVar2 & 1) != 0) {
    return;
  }
  plVar7 = *(long **)(param_1 + 0x20);
  if (plVar7 != (long *)0x0) {
    lVar8 = *plVar7;
                    /* try { // try from 02a0a1bc to 02b0a1cf has its CatchHandler @ 02a0a1f0 */
    uVar2 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar2 != 0) {
      piVar5 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == *(long *)PTR_DAT_06072cb0) {
          puVar3 = (undefined8 *)(lVar8 + (long)*piVar5 * 0x10 + 0x138);
          goto LAB_02a0a208;
        }
        uVar2 = uVar2 - 1;
                    /* try { // try from 02a0a1e4 to 02b0a1eb has its CatchHandler @ 02a0a244 */
        piVar5 = piVar5 + 4;
      } while (uVar2 != 0);
    }
                    /* try { // try from 02a0a1ec to 02b0a2d7 has its CatchHandler @ 02a09e34 */
                    /* catch() { ... } // from try @ 02a0a1bc with catch @ 02a0a1f0 */
    puVar3 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_06072cb0,0);
LAB_02a0a208:
                    /* catch() { ... } // from try @ 02a0a094 with catch @ 02a0a208 */
                    /* catch() { ... } // from try @ 02a09fd4 with catch @ 02a0a20c */
    uStack_38 = (*(code *)*puVar3)(plVar7,puVar3[1]);
    uStack_48 = *(undefined8 *)PTR_DAT_06072cc0;
    uStack_40 = 0xffffffffffffffff;
    uVar4 = System_Enum__ToString_4ee9418(&uStack_48,0);
                    /* catch() { ... } // from try @ 02a09ef8 with catch @ 02a0a23c */
                    /* catch() { ... } // from try @ 02a09eac with catch @ 02a0a244
                       catch() { ... } // from try @ 02a0a1e4 with catch @ 02a0a244 */
    lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606d8f0);
                    /* catch() { ... } // from try @ 02a0a0b0 with catch @ 02a0a258 */
    UnityEngine_GameObject___ctor_5868c70(lVar8,uVar4,0);
    if (lVar8 != 0) {
      lVar8 = UnityEngine_GameObject__get_transform_5868abc(lVar8,0);
                    /* catch() { ... } // from try @ 02a09f48 with catch @ 02a0a298
                       catch() { ... } // from try @ 02a0a1a8 with catch @ 02a0a298 */
      if ((**(long **)(*(long *)PTR_DAT_06071438 + 0xb8) != 0) &&
         (uVar4 = UnityEngine_Component__get_transform_58657bc
                            (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8),0), lVar8 != 0)) {
        UnityEngine_Transform__SetParent_58745ac(lVar8,uVar4,0);
        *plVar6 = lVar8;
        thunk_FUN_028d9024(plVar6,lVar8);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

