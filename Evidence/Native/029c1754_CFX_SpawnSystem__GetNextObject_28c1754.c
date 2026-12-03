/* IL2CPP: CFX_SpawnSystem$$GetNextObject
UnityEngine_GameObject_o* CFX_SpawnSystem__GetNextObject (UnityEngine_GameObject_o* sourceObj, bool activateObject, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: CFX_SpawnSystem$$GetNextObject
   UnityEngine_GameObject_o* CFX_SpawnSystem__GetNextObject (UnityEngine_GameObject_o* sourceObj,
   bool activateObject, const MethodInfo* method); */

long CFX_SpawnSystem__GetNextObject_28c1754(long param_1,ulong param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  uint uStack_44;
  
  if ((bRam000000000646d562 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070dd8);
    FUN_028c25b8(PTR_DAT_0606d9b0);
    FUN_028c25b8(PTR_DAT_06070de0);
    FUN_028c25b8(PTR_DAT_06070de8);
    FUN_028c25b8(PTR_DAT_06070df0);
    FUN_028c25b8(PTR_DAT_06070df8);
    FUN_028c25b8(PTR_DAT_06070e00);
    FUN_028c25b8(PTR_DAT_06070e08);
    FUN_028c25b8(PTR_DAT_0606e340);
    FUN_028c25b8(PTR_DAT_06070e10);
    FUN_028c25b8(PTR_DAT_06070e18);
    FUN_028c25b8(PTR_DAT_0606e8a0);
    bRam000000000646d562 = 1;
  }
  puVar1 = PTR_DAT_06070dd8;
  if (param_1 != 0) {
    uVar4 = UnityEngine_Object__GetInstanceID_586c12c(param_1,0);
    uStack_44 = uVar4;
    if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
      lVar7 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x40);
      if (lVar7 != 0) {
        uVar8 = System_Collections_Generic_Dictionary_int__int___ContainsKey_46bfbb4
                          (lVar7,uVar4,*(undefined8 *)PTR_DAT_06070de0);
        puVar2 = PTR_DAT_06070df0;
        if ((uVar8 & 1) == 0) {
          lVar7 = FUN_028c269c(*(undefined8 *)PTR_DAT_0606e340,5);
          if (lVar7 != 0) {
            if (*(int *)(lVar7 + 0x18) != 0) {
              *(undefined8 *)(lVar7 + 0x20) = *(undefined8 *)PTR_DAT_06070e18;
              thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x20));
              uVar9 = UnityEngine_Object__get_name_586c4a4(param_1,0);
              if (1 < *(uint *)(lVar7 + 0x18)) {
                *(undefined8 *)(lVar7 + 0x28) = uVar9;
                thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x28),uVar9);
                if (2 < *(uint *)(lVar7 + 0x18)) {
                  *(undefined8 *)(lVar7 + 0x30) = *(undefined8 *)PTR_DAT_06070e10;
                  thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x30));
                  uVar9 = System_Int32__ToString_4eb01e8(&uStack_44,0);
                  if (3 < *(uint *)(lVar7 + 0x18)) {
                    /* catch() { ... } // from try @ 029c1bbc with catch @ 029c1a70 */
                    *(undefined8 *)(lVar7 + 0x38) = uVar9;
                    thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x38),uVar9);
                    if (4 < *(uint *)(lVar7 + 0x18)) {
                      *(undefined8 *)(lVar7 + 0x40) = *(undefined8 *)PTR_DAT_0606e8a0;
                      thunk_FUN_028d9024();
                    /* try { // try from 029c1aa8 to 02ac1aaf has its CatchHandler @ 029c1c20 */
                      uVar9 = System_String__Concat_4d382b8(lVar7,0);
                    /* try { // try from 029c1ab0 to 02ac1b2b has its CatchHandler @ 029c1c28 */
                      if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
                        FUN_028c272c(*(long *)PTR_DAT_0606d9b0);
                      }
                      UnityEngine_Debug__LogError_58356a8(uVar9,0);
                      return 0;
                    }
                  }
                }
              }
            }
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
        }
        else if ((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
                (lVar7 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x40), lVar7 != 0)) {
          uVar5 = System_Collections_Generic_Dictionary_int__int___get_Item_46bf92c
                            (lVar7,uVar4,*(undefined8 *)PTR_DAT_06070df0);
          if ((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
             (lVar7 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x40), lVar7 != 0)) {
            iVar6 = System_Collections_Generic_Dictionary_int__int___get_Item_46bf92c
                              (lVar7,uVar4,*(undefined8 *)puVar2);
            puVar3 = PTR_DAT_06070df8;
            System_Collections_Generic_Dictionary_int__int___set_Item_46bf9b4
                      (lVar7,uVar4,iVar6 + 1,*(undefined8 *)PTR_DAT_06070df8);
            if ((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
               (lVar7 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x40), lVar7 != 0)) {
              iVar6 = System_Collections_Generic_Dictionary_int__int___get_Item_46bf92c
                                (lVar7,uVar4,*(undefined8 *)puVar2);
              puVar2 = PTR_DAT_06070de8;
              if ((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
                 ((lVar7 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x38), lVar7 != 0 &&
                  (lVar7 = System_Collections_Generic_Dictionary_int__object___get_Item_46c9c14
                                     (lVar7,uVar4,*(undefined8 *)PTR_DAT_06070de8), lVar7 != 0)))) {
                if (*(int *)(lVar7 + 0x18) <= iVar6) {
                  if ((**(long **)(*(long *)puVar1 + 0xb8) == 0) ||
                     (lVar7 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x40), lVar7 == 0))
                  goto LAB_029c1afc;
                  System_Collections_Generic_Dictionary_int__int___set_Item_46bf9b4
                            (lVar7,uVar4,0,*(undefined8 *)puVar3);
                }
                if (((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
                    (lVar7 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x38), lVar7 != 0)) &&
                   (lVar7 = System_Collections_Generic_Dictionary_int__object___get_Item_46c9c14
                                      (lVar7,uVar4,*(undefined8 *)puVar2), lVar7 != 0)) {
                  lVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                                    (lVar7,uVar5,*(undefined8 *)PTR_DAT_06070e08);
                  if ((param_2 & 1) != 0) {
                    if (lVar7 == 0) goto LAB_029c1afc;
                    UnityEngine_GameObject__SetActive_5868b78(lVar7,1,0);
                  }
                  return lVar7;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_029c1afc:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

