/* IL2CPP: CFX_SpawnSystem$$UnloadObjects
void CFX_SpawnSystem__UnloadObjects (UnityEngine_GameObject_o* sourceObj, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: CFX_SpawnSystem$$UnloadObjects
   void CFX_SpawnSystem__UnloadObjects (UnityEngine_GameObject_o* sourceObj, const MethodInfo*
   method); */

void CFX_SpawnSystem__UnloadObjects_28c1e84(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  int iVar11;
  undefined4 uStack_44;
  
  puVar2 = PTR_DAT_06070dd8;
                    /* catch() { ... } // from try @ 029c1edc with catch @ 029c1e88 */
                    /* try { // try from 029c1e9c to 02ac1edb has its CatchHandler @ 029c1f04 */
  if ((bRam000000000646d564 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070dd8);
    bRam000000000646d564 = 1;
  }
  lVar6 = **(long **)(*(long *)puVar2 + 0xb8);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646d567 & 1) == 0) {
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
  if (param_1 != 0) {
    uVar5 = UnityEngine_Object__GetInstanceID_586c12c(param_1,0);
    uStack_44 = uVar5;
    if (*(long *)(lVar6 + 0x38) != 0) {
      uVar7 = System_Collections_Generic_Dictionary_int__object___ContainsKey_46c9ea8
                        (*(long *)(lVar6 + 0x38),uVar5,*(undefined8 *)PTR_DAT_06070e30);
      puVar2 = PTR_DAT_06070de8;
      if ((uVar7 & 1) == 0) {
        lVar6 = FUN_028c269c(*(undefined8 *)PTR_DAT_0606e340,5);
        if (lVar6 != 0) {
          if (*(int *)(lVar6 + 0x18) != 0) {
            *(undefined8 *)(lVar6 + 0x20) = *(undefined8 *)PTR_DAT_06070e80;
            thunk_FUN_028d9024((undefined8 *)(lVar6 + 0x20));
            uVar10 = UnityEngine_Object__get_name_586c4a4(param_1,0);
            if (1 < *(uint *)(lVar6 + 0x18)) {
              *(undefined8 *)(lVar6 + 0x28) = uVar10;
              thunk_FUN_028d9024((undefined8 *)(lVar6 + 0x28),uVar10);
              if (2 < *(uint *)(lVar6 + 0x18)) {
                *(undefined8 *)(lVar6 + 0x30) = *(undefined8 *)PTR_DAT_06070e10;
                thunk_FUN_028d9024((undefined8 *)(lVar6 + 0x30));
                uVar10 = System_Int32__ToString_4eb01e8(&uStack_44,0);
                if (3 < *(uint *)(lVar6 + 0x18)) {
                  *(undefined8 *)(lVar6 + 0x38) = uVar10;
                  thunk_FUN_028d9024((undefined8 *)(lVar6 + 0x38),uVar10);
                  if (4 < *(uint *)(lVar6 + 0x18)) {
                    *(undefined8 *)(lVar6 + 0x40) = *(undefined8 *)PTR_DAT_0606e8a0;
                    thunk_FUN_028d9024();
                    uVar10 = System_String__Concat_4d382b8(lVar6,0);
                    if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
                      FUN_028c272c(*(long *)PTR_DAT_0606d9b0);
                    }
                    UnityEngine_Debug__LogWarning_5835c10(uVar10,0);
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
      else if (((*(long *)(lVar6 + 0x38) != 0) &&
               (lVar8 = System_Collections_Generic_Dictionary_int__object___get_Item_46c9c14
                                  (*(long *)(lVar6 + 0x38),uVar5,*(undefined8 *)PTR_DAT_06070de8),
               puVar4 = PTR_DAT_06070e78, puVar3 = PTR_DAT_06070e08, puVar1 = PTR_DAT_0606d8f8,
               lVar8 != 0)) && (lVar9 = *(long *)(lVar6 + 0x38), lVar9 != 0)) {
        iVar11 = *(int *)(lVar8 + 0x18);
        while (iVar11 = iVar11 + -1, -1 < iVar11) {
          lVar8 = System_Collections_Generic_Dictionary_int__object___get_Item_46c9c14
                            (lVar9,uVar5,*(undefined8 *)puVar2);
          if (lVar8 == 0) goto LAB_029c20a0;
          uVar10 = System_Collections_Generic_List_object___get_Item_35b3520
                             (lVar8,iVar11,*(undefined8 *)puVar3);
          if ((*(long *)(lVar6 + 0x38) == 0) ||
             (lVar8 = System_Collections_Generic_Dictionary_int__object___get_Item_46c9c14
                                (*(long *)(lVar6 + 0x38),uVar5,*(undefined8 *)puVar2), lVar8 == 0))
          goto LAB_029c20a0;
          System_Collections_Generic_List_object___RemoveAt_35b5154
                    (lVar8,iVar11,*(undefined8 *)puVar4);
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          UnityEngine_Object__Destroy_586cfe0(uVar10,0);
          lVar9 = *(long *)(lVar6 + 0x38);
          if (lVar9 == 0) goto LAB_029c20a0;
        }
        System_Collections_Generic_Dictionary_int__object___Remove_46cb13c
                  (lVar9,uVar5,*(undefined8 *)PTR_DAT_06070e70);
        if (*(long *)(lVar6 + 0x40) != 0) {
          System_Collections_Generic_Dictionary_int__int___Remove_46c0d80
                    (*(long *)(lVar6 + 0x40),uVar5,*(undefined8 *)PTR_DAT_06070e68);
          return;
        }
      }
    }
  }
LAB_029c20a0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

