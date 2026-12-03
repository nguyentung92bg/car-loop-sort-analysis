/* IL2CPP: CFX_SpawnSystem$$removeObjectsFromPool
void CFX_SpawnSystem__removeObjectsFromPool (CFX_SpawnSystem_o* __this, UnityEngine_GameObject_o* sourceObject, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: CFX_SpawnSystem$$removeObjectsFromPool
   void CFX_SpawnSystem__removeObjectsFromPool (CFX_SpawnSystem_o* __this, UnityEngine_GameObject_o*
   sourceObject, const MethodInfo* method); */

void CFX_SpawnSystem__removeObjectsFromPool_28c1edc(long param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  int iVar10;
  undefined4 uStack_44;
  
                    /* try { // try from 029c1edc to 02ac1f1f has its CatchHandler @ 029c1e88 */
  if ((bRam000000000646d567 & 1) == 0) {
                    /* catch() { ... } // from try @ 029c1e9c with catch @ 029c1f04 */
    FUN_028c25b8(PTR_DAT_0606d9b0);
    FUN_028c25b8(PTR_DAT_06070e30);
    FUN_028c25b8(PTR_DAT_06070e68);
    FUN_028c25b8(PTR_DAT_06070e70);
    FUN_028c25b8(PTR_DAT_06070de8);
    FUN_028c25b8(PTR_DAT_06070e78);
    FUN_028c25b8(PTR_DAT_06070e00);
    FUN_028c25b8(PTR_DAT_06070e08);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_0606e340);
    FUN_028c25b8(PTR_DAT_06070e80);
    FUN_028c25b8(PTR_DAT_06070e10);
    FUN_028c25b8(PTR_DAT_0606e8a0);
    bRam000000000646d567 = 1;
  }
  if (param_2 != 0) {
    uVar5 = UnityEngine_Object__GetInstanceID_586c12c(param_2,0);
    uStack_44 = uVar5;
    if (*(long *)(param_1 + 0x38) != 0) {
      uVar6 = System_Collections_Generic_Dictionary_int__object___ContainsKey_46c9ea8
                        (*(long *)(param_1 + 0x38),uVar5,*(undefined8 *)PTR_DAT_06070e30);
      puVar2 = PTR_DAT_06070de8;
      if ((uVar6 & 1) == 0) {
        lVar7 = FUN_028c269c(*(undefined8 *)PTR_DAT_0606e340,5);
        if (lVar7 != 0) {
          if (*(int *)(lVar7 + 0x18) != 0) {
            *(undefined8 *)(lVar7 + 0x20) = *(undefined8 *)PTR_DAT_06070e80;
            thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x20));
            uVar9 = UnityEngine_Object__get_name_586c4a4(param_2,0);
            if (1 < *(uint *)(lVar7 + 0x18)) {
              *(undefined8 *)(lVar7 + 0x28) = uVar9;
              thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x28),uVar9);
              if (2 < *(uint *)(lVar7 + 0x18)) {
                *(undefined8 *)(lVar7 + 0x30) = *(undefined8 *)PTR_DAT_06070e10;
                thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x30));
                uVar9 = System_Int32__ToString_4eb01e8(&uStack_44,0);
                if (3 < *(uint *)(lVar7 + 0x18)) {
                  *(undefined8 *)(lVar7 + 0x38) = uVar9;
                  thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x38),uVar9);
                  if (4 < *(uint *)(lVar7 + 0x18)) {
                    *(undefined8 *)(lVar7 + 0x40) = *(undefined8 *)PTR_DAT_0606e8a0;
                    thunk_FUN_028d9024();
                    uVar9 = System_String__Concat_4d382b8(lVar7,0);
                    if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
                      FUN_028c272c(*(long *)PTR_DAT_0606d9b0);
                    }
                    UnityEngine_Debug__LogWarning_5835c10(uVar9,0);
                    return;
                  }
                }
              }
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
      }
      else if (((*(long *)(param_1 + 0x38) != 0) &&
               (lVar7 = System_Collections_Generic_Dictionary_int__object___get_Item_46c9c14
                                  (*(long *)(param_1 + 0x38),uVar5,*(undefined8 *)PTR_DAT_06070de8),
               puVar4 = PTR_DAT_06070e78, puVar3 = PTR_DAT_06070e08, puVar1 = PTR_DAT_0606d8f8,
               lVar7 != 0)) && (lVar8 = *(long *)(param_1 + 0x38), lVar8 != 0)) {
        iVar10 = *(int *)(lVar7 + 0x18);
        while (iVar10 = iVar10 + -1, -1 < iVar10) {
          lVar7 = System_Collections_Generic_Dictionary_int__object___get_Item_46c9c14
                            (lVar8,uVar5,*(undefined8 *)puVar2);
          if (lVar7 == 0) goto LAB_029c20a0;
          uVar9 = System_Collections_Generic_List_object___get_Item_35b3520
                            (lVar7,iVar10,*(undefined8 *)puVar3);
          if ((*(long *)(param_1 + 0x38) == 0) ||
             (lVar7 = System_Collections_Generic_Dictionary_int__object___get_Item_46c9c14
                                (*(long *)(param_1 + 0x38),uVar5,*(undefined8 *)puVar2), lVar7 == 0)
             ) goto LAB_029c20a0;
          System_Collections_Generic_List_object___RemoveAt_35b5154
                    (lVar7,iVar10,*(undefined8 *)puVar4);
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          UnityEngine_Object__Destroy_586cfe0(uVar9,0);
          lVar8 = *(long *)(param_1 + 0x38);
          if (lVar8 == 0) goto LAB_029c20a0;
        }
        System_Collections_Generic_Dictionary_int__object___Remove_46cb13c
                  (lVar8,uVar5,*(undefined8 *)PTR_DAT_06070e70);
        if (*(long *)(param_1 + 0x40) != 0) {
          System_Collections_Generic_Dictionary_int__int___Remove_46c0d80
                    (*(long *)(param_1 + 0x40),uVar5,*(undefined8 *)PTR_DAT_06070e68);
          return;
        }
      }
    }
  }
LAB_029c20a0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

