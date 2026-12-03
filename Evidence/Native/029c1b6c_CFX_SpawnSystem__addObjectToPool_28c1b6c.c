/* IL2CPP: CFX_SpawnSystem$$addObjectToPool
void CFX_SpawnSystem__addObjectToPool (CFX_SpawnSystem_o* __this, UnityEngine_GameObject_o* sourceObject, int32_t number, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: CFX_SpawnSystem$$addObjectToPool
   void CFX_SpawnSystem__addObjectToPool (CFX_SpawnSystem_o* __this, UnityEngine_GameObject_o*
   sourceObject, int32_t number, const MethodInfo* method); */

void CFX_SpawnSystem__addObjectToPool_28c1b6c(long param_1,long param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  long *plVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  int iVar16;
  
  if ((bRam000000000646d566 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070e20);
                    /* try { // try from 029c1ba8 to 02ac1bbb has its CatchHandler @ 029c1c2c */
    FUN_028c25b8(PTR_DAT_06070e28);
                    /* try { // try from 029c1bbc to 02ac1c6b has its CatchHandler @ 029c1a70 */
    FUN_028c25b8(PTR_DAT_06070e30);
    FUN_028c25b8(PTR_DAT_06070de8);
    FUN_028c25b8(PTR_DAT_06070e38);
    FUN_028c25b8(PTR_DAT_06070e40);
    FUN_028c25b8(PTR_DAT_06070e48);
    FUN_028c25b8(PTR_DAT_06070e50);
    FUN_028c25b8(PTR_DAT_06070e58);
    FUN_028c25b8(PTR_DAT_06070e60);
    FUN_028c25b8(PTR_DAT_0606d8f8);
                    /* catch() { ... } // from try @ 029c1aa8 with catch @ 029c1c20 */
    bRam000000000646d566 = 1;
  }
                    /* catch() { ... } // from try @ 029c1ab0 with catch @ 029c1c28 */
  if (param_2 != 0) {
                    /* catch() { ... } // from try @ 029c1ba8 with catch @ 029c1c2c */
                    /* catch() { ... } // from try @ 029c1b58 with catch @ 029c1c30 */
    uVar7 = UnityEngine_Object__GetInstanceID_586c12c(param_2,0);
    if (*(long *)(param_1 + 0x38) != 0) {
      uVar8 = System_Collections_Generic_Dictionary_int__object___ContainsKey_46c9ea8
                        (*(long *)(param_1 + 0x38),uVar7,*(undefined8 *)PTR_DAT_06070e30);
      if ((uVar8 & 1) != 0) {
LAB_029c1cc8:
        puVar6 = PTR_DAT_06070e48;
        puVar5 = PTR_DAT_06070e40;
        puVar4 = PTR_DAT_06070e38;
        puVar3 = PTR_DAT_06070de8;
        if (0 < param_3) {
          iVar16 = 0;
          do {
            if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
              FUN_028c272c();
            }
            lVar15 = UnityEngine_Object__Instantiate_object__31af4e4
                               (param_2,*(undefined8 *)PTR_DAT_06070e60);
            if (lVar15 == 0) goto LAB_029c1e7c;
            UnityEngine_GameObject__SetActive_5868b78(lVar15,0,0);
            lVar10 = UnityEngine_GameObject__GetComponentsInChildren_object__315620c
                               (lVar15,1,*(undefined8 *)puVar4);
            if (lVar10 == 0) goto LAB_029c1e7c;
            iVar1 = *(int *)(lVar10 + 0x18);
            if (0 < iVar1) {
              iVar12 = 0;
              do {
                if (iVar1 == iVar12) goto LAB_029c1e80;
                lVar14 = *(long *)(lVar10 + (long)iVar12 * 8 + 0x20);
                if (lVar14 == 0) goto LAB_029c1e7c;
                iVar12 = iVar12 + 1;
                    /* try { // try from 029c1d74 to 02ac1d87 has its CatchHandler @ 029c1e4c */
                *(undefined1 *)(lVar14 + 0x20) = 1;
              } while (iVar1 != iVar12);
            }
            lVar10 = UnityEngine_GameObject__GetComponentsInChildren_object__315620c
                               (lVar15,1,*(undefined8 *)puVar5);
            if (lVar10 == 0) goto LAB_029c1e7c;
            iVar1 = *(int *)(lVar10 + 0x18);
            if (0 < iVar1) {
              iVar12 = 0;
              do {
                if (iVar1 == iVar12) {
LAB_029c1e80:
                    /* WARNING: Subroutine does not return */
                  FUN_028c2854();
                }
                lVar14 = *(long *)(lVar10 + (long)iVar12 * 8 + 0x20);
                if (lVar14 == 0) goto LAB_029c1e7c;
                iVar12 = iVar12 + 1;
                *(undefined1 *)(lVar14 + 0x30) = 0;
                    /* try { // try from 029c1dc4 to 02ac1dd7 has its CatchHandler @ 029c1e48 */
              } while (iVar1 != iVar12);
            }
                    /* try { // try from 029c1dd8 to 02ac1e87 has its CatchHandler @ 029c1c6c */
            if ((*(long *)(param_1 + 0x38) == 0) ||
               (lVar10 = System_Collections_Generic_Dictionary_int__object___get_Item_46c9c14
                                   (*(long *)(param_1 + 0x38),uVar7,*(undefined8 *)puVar3),
               lVar10 == 0)) goto LAB_029c1e7c;
            lVar14 = *(long *)(lVar10 + 0x10);
            lVar13 = *(long *)puVar6;
            *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
            if (lVar14 == 0) goto LAB_029c1e7c;
            uVar2 = *(uint *)(lVar10 + 0x18);
            if (uVar2 < *(uint *)(lVar14 + 0x18)) {
              *(uint *)(lVar10 + 0x18) = uVar2 + 1;
              plVar11 = (long *)(lVar14 + (long)(int)uVar2 * 8 + 0x20);
              *plVar11 = lVar15;
              thunk_FUN_028d9024(plVar11,lVar15);
            }
            else {
              System_Collections_Generic_List_object___AddWithResize_35b37f0
                        (lVar10,lVar15,
                         *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
            }
                    /* catch() { ... } // from try @ 029c1ca4 with catch @ 029c1e3c */
            if (*(char *)(param_1 + 0x30) != '\0') {
                    /* catch() { ... } // from try @ 029c1cac with catch @ 029c1e44 */
                    /* catch() { ... } // from try @ 029c1dc4 with catch @ 029c1e48 */
                    /* catch() { ... } // from try @ 029c1d74 with catch @ 029c1e4c */
              UnityEngine_Object__set_hideFlags_586d324(lVar15,1,0);
            }
            iVar16 = iVar16 + 1;
          } while (iVar16 != param_3);
        }
        return;
      }
      lVar15 = *(long *)(param_1 + 0x38);
                    /* catch() { ... } // from try @ 029c1dd8 with catch @ 029c1c6c */
      uVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06070e58);
      System_Collections_Generic_List_object____ctor_35b2fbc(uVar9,*(undefined8 *)PTR_DAT_06070e50);
      if (lVar15 != 0) {
                    /* try { // try from 029c1ca4 to 02ac1cab has its CatchHandler @ 029c1e3c */
        System_Collections_Generic_Dictionary_int__object___Add_46c9cb4
                  (lVar15,uVar7,uVar9,*(undefined8 *)PTR_DAT_06070e28);
                    /* try { // try from 029c1cac to 02ac1d4b has its CatchHandler @ 029c1e44 */
        if (*(long *)(param_1 + 0x40) != 0) {
          System_Collections_Generic_Dictionary_int__int___Add_46bf9c8
                    (*(long *)(param_1 + 0x40),uVar7,0,*(undefined8 *)PTR_DAT_06070e20);
          goto LAB_029c1cc8;
        }
      }
    }
  }
LAB_029c1e7c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

