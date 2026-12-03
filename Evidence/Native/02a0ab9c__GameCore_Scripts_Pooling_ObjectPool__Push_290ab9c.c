/* IL2CPP: _GameCore.Scripts.Pooling.ObjectPool$$Push
void _GameCore_Scripts_Pooling_ObjectPool__Push (_GameCore_Scripts_Pooling_ObjectPool_o* __this, _GameCore_Scripts_Pooling_Interfaces_IPoolable_o* obj, bool removeFromActiveObjects, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Pooling.ObjectPool$$Push
   void _GameCore_Scripts_Pooling_ObjectPool__Push (_GameCore_Scripts_Pooling_ObjectPool_o* __this,
   _GameCore_Scripts_Pooling_Interfaces_IPoolable_o* obj, bool removeFromActiveObjects, const
   MethodInfo* method); */

void _GameCore_Scripts_Pooling_ObjectPool__Push_290ab9c(long param_1,long *param_2,ulong param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined4 *puVar9;
  ulong uVar10;
  int *piVar11;
  undefined4 uStack_34;
  
                    /* try { // try from 02a0abb8 to 02b0abc3 has its CatchHandler @ 02a0ae08 */
  if ((bRam000000000646d84d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06072ce0);
    FUN_028c25b8(PTR_DAT_06072cb0);
                    /* try { // try from 02a0abec to 02b0ac1b has its CatchHandler @ 02a0ae0c */
    FUN_028c25b8(PTR_DAT_06072cc0);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_06072ce8);
    FUN_028c25b8(PTR_DAT_06072cb8);
    FUN_028c25b8(PTR_DAT_06072cd8);
    bRam000000000646d84d = 1;
  }
  if ((param_3 & 1) != 0) {
    if (*(long *)(param_1 + 0x18) == 0) goto LAB_02a0b1b0;
    System_Collections_Generic_HashSet_object___Remove_4ad42c0
              (*(long *)(param_1 + 0x18),param_2,*(undefined8 *)PTR_DAT_06072ce0);
  }
  puVar2 = PTR_DAT_06072cb0;
  if (param_2 == (long *)0x0) {
LAB_02a0b1b0:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar8 = *param_2;
  uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar10 != 0) {
    piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_06072cb0) {
        puVar3 = (undefined8 *)(lVar8 + (long)(*piVar11 + 2) * 0x10 + 0x138);
        goto LAB_02a0aca8;
      }
      uVar10 = uVar10 - 1;
      piVar11 = piVar11 + 4;
    } while (uVar10 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_2,*(long *)PTR_DAT_06072cb0,2);
LAB_02a0aca8:
  uVar10 = (*(code *)*puVar3)(param_2,puVar3[1]);
  if ((uVar10 & 1) != 0) {
    return;
  }
  if (*(long *)(param_1 + 0x10) == 0) goto LAB_02a0b1b0;
  uVar10 = System_Collections_Generic_Stack_object___Contains_39bd5b8
                     (*(long *)(param_1 + 0x10),param_2,*(undefined8 *)PTR_DAT_06072ce8);
  if ((uVar10 & 1) == 0) {
    if (*(long *)(param_1 + 0x10) != 0) {
      System_Collections_Generic_Stack_object___Push_39bd9fc
                (*(long *)(param_1 + 0x10),param_2,*(undefined8 *)PTR_DAT_06072cb8);
      lVar8 = *param_2;
      uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar10 != 0) {
        piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == *(long *)puVar2) {
            puVar3 = (undefined8 *)(lVar8 + (long)(*piVar11 + 6) * 0x10 + 0x138);
            goto LAB_02a0ade0;
          }
          uVar10 = uVar10 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar10 != 0);
      }
      puVar3 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar2,6);
LAB_02a0ade0:
      (*(code *)*puVar3)(param_2,puVar3[1]);
      lVar8 = *param_2;
      uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar10 != 0) {
                    /* try { // try from 02a0adfc to 02b0adff has its CatchHandler @ 02a0ae7c */
                    /* try { // try from 02a0ae00 to 02b0ae8f has its CatchHandler @ 02a0aac8 */
        piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
                    /* catch() { ... } // from try @ 02a0acdc with catch @ 02a0ae04 */
                    /* catch() { ... } // from try @ 02a0abb8 with catch @ 02a0ae08 */
                    /* catch() { ... } // from try @ 02a0abec with catch @ 02a0ae0c */
          if (*(long *)(piVar11 + -2) == *(long *)puVar2) {
            puVar3 = (undefined8 *)(lVar8 + (long)(*piVar11 + 4) * 0x10 + 0x138);
            goto LAB_02a0ae3c;
          }
          uVar10 = uVar10 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar10 != 0);
      }
      puVar3 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar2,4);
LAB_02a0ae3c:
                    /* catch() { ... } // from try @ 02a0ad0c with catch @ 02a0ae3c */
      lVar8 = (*(code *)*puVar3)(param_2,puVar3[1]);
      if (lVar8 != 0) {
        UnityEngine_GameObject__SetActive_5868b78(lVar8,0,0);
        lVar8 = *param_2;
        uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar10 != 0) {
          piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == *(long *)puVar2) {
              puVar3 = (undefined8 *)(lVar8 + (long)(*piVar11 + 4) * 0x10 + 0x138);
              goto LAB_02a0aea8;
            }
                    /* catch() { ... } // from try @ 02a0ab50 with catch @ 02a0ae7c
                       catch() { ... } // from try @ 02a0adfc with catch @ 02a0ae7c */
            uVar10 = uVar10 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar10 != 0);
        }
                    /* try { // try from 02a0ae90 to 02b0af07 has its CatchHandler @ 02a0ae90
                       catch() { ... } // from try @ 02a0ae90 with catch @ 02a0ae90
                       catch() { ... } // from try @ 02a0b258 with catch @ 02a0ae90 */
        puVar3 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar2,4);
LAB_02a0aea8:
        lVar8 = (*(code *)*puVar3)(param_2,puVar3[1]);
        if ((lVar8 != 0) &&
           (lVar8 = UnityEngine_GameObject__get_transform_5868abc(lVar8,0), lVar8 != 0)) {
          UnityEngine_Transform__SetParent_58745ac(lVar8,*(undefined8 *)(param_1 + 0x28),0);
          lVar8 = *param_2;
          uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
          if (uVar10 != 0) {
            piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
            do {
              if (*(long *)(piVar11 + -2) == *(long *)puVar2) {
                puVar3 = (undefined8 *)(lVar8 + (long)(*piVar11 + 4) * 0x10 + 0x138);
                goto LAB_02a0aff4;
              }
              uVar10 = uVar10 - 1;
              piVar11 = piVar11 + 4;
            } while (uVar10 != 0);
          }
                    /* try { // try from 02a0af08 to 02b0af1f has its CatchHandler @ 02a0b2b0 */
          puVar3 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar2,4);
LAB_02a0aff4:
          lVar8 = (*(code *)*puVar3)(param_2,puVar3[1]);
          if (lVar8 != 0) {
            lVar8 = UnityEngine_GameObject__get_transform_5868abc(lVar8,0);
            if (cRam000000000646d326 == '\0') {
              FUN_028c25b8(PTR_DAT_0606f198);
                    /* try { // try from 02a0b028 to 02b0b057 has its CatchHandler @ 02a0b278 */
              cRam000000000646d326 = '\x01';
            }
            puVar1 = PTR_DAT_0606f198;
            if (lVar8 != 0) {
              puVar9 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
              UnityEngine_Transform__set_localPosition_5873194(*puVar9,puVar9[1],puVar9[2],lVar8,0);
              lVar8 = *param_2;
              uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
              if (uVar10 != 0) {
                piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar11 + -2) == *(long *)puVar2) {
                    puVar3 = (undefined8 *)(lVar8 + (long)(*piVar11 + 4) * 0x10 + 0x138);
                    goto LAB_02a0b0e8;
                  }
                  uVar10 = uVar10 - 1;
                  piVar11 = piVar11 + 4;
                } while (uVar10 != 0);
              }
              puVar3 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar2,4);
LAB_02a0b0e8:
                    /* try { // try from 02a0b0f0 to 02b0b0f3 has its CatchHandler @ 02a0b274 */
              lVar8 = (*(code *)*puVar3)(param_2,puVar3[1]);
              if (lVar8 != 0) {
                lVar8 = UnityEngine_GameObject__get_transform_5868abc(lVar8,0);
                    /* try { // try from 02a0b108 to 02b0b163 has its CatchHandler @ 02a0b2c4 */
                if (cRam000000000646d326 == '\0') {
                  FUN_028c25b8(PTR_DAT_0606f198);
                  cRam000000000646d326 = '\x01';
                }
                if (lVar8 != 0) {
                  puVar9 = *(undefined4 **)(*(long *)puVar1 + 0xb8);
                  UnityEngine_Transform__set_eulerAngles_5873e50
                            (*puVar9,puVar9[1],puVar9[2],lVar8,0);
                  lVar8 = *param_2;
                  uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
                  if (uVar10 != 0) {
                    piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar11 + -2) == *(long *)puVar2) {
                        puVar3 = (undefined8 *)(lVar8 + (long)(*piVar11 + 3) * 0x10 + 0x138);
                        goto LAB_02a0b190;
                      }
                      uVar10 = uVar10 - 1;
                      piVar11 = piVar11 + 4;
                    } while (uVar10 != 0);
                  }
                  puVar3 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar2,3);
LAB_02a0b190:
                    /* WARNING: Could not recover jumptable at 0x02a0b1ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*(code *)*puVar3)(param_2,1,puVar3[1]);
                  return;
                }
              }
            }
          }
        }
      }
    }
    goto LAB_02a0b1b0;
  }
                    /* try { // try from 02a0acdc to 02b0acdf has its CatchHandler @ 02a0ae04 */
  plVar4 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
  puVar1 = PTR_DAT_06072cd8;
  if (plVar4 == (long *)0x0) goto LAB_02a0b1b0;
  if (*(long *)PTR_DAT_06072cd8 == 0) {
    lVar8 = 0;
  }
  else {
                    /* try { // try from 02a0ad0c to 02b0ad63 has its CatchHandler @ 02a0ae3c */
    lVar8 = thunk_FUN_0287a254(*(long *)PTR_DAT_06072cd8,*(undefined8 *)(*plVar4 + 0x40));
    if (lVar8 == 0) goto LAB_02a0b1b8;
    lVar8 = *(long *)puVar1;
  }
  if ((int)plVar4[3] != 0) {
    plVar4[4] = lVar8;
    thunk_FUN_028d9024();
    lVar8 = *param_2;
    uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar10 != 0) {
      piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)puVar2) {
          puVar3 = (undefined8 *)(lVar8 + (long)*piVar11 * 0x10 + 0x138);
          goto LAB_02a0af1c;
        }
        uVar10 = uVar10 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar10 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar2,0);
LAB_02a0af1c:
    uStack_34 = (*(code *)*puVar3)(param_2,puVar3[1]);
    lVar8 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_06072cc0,&uStack_34);
                    /* try { // try from 02a0af54 to 02b0af67 has its CatchHandler @ 02a0b2a8 */
    if ((lVar8 != 0) &&
       (lVar5 = thunk_FUN_0287a254(lVar8,*(undefined8 *)(*plVar4 + 0x40)), lVar5 == 0)) {
LAB_02a0b1b8:
      uVar6 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar6,0);
    }
    if (1 < *(uint *)(plVar4 + 3)) {
      plVar4[5] = lVar8;
      thunk_FUN_028d9024(plVar4 + 5,lVar8);
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar6 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8(plVar4,0)
      ;
                    /* try { // try from 02a0afa0 to 02b0aff3 has its CatchHandler @ 02a0b304 */
      lVar8 = *param_2;
      uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar10 != 0) {
        piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == *(long *)puVar2) {
            puVar3 = (undefined8 *)(lVar8 + (long)(*piVar11 + 4) * 0x10 + 0x138);
            goto LAB_02a0b0a8;
          }
          uVar10 = uVar10 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar10 != 0);
      }
      puVar3 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar2,4);
LAB_02a0b0a8:
      uVar7 = (*(code *)*puVar3)(param_2,puVar3[1]);
      _GameCore_Scripts_Utilities_Debugger_Log__Error_2d18880(uVar6,uVar7,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

