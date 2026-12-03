/* IL2CPP: CFX_SpawnSystem$$PreloadObject
void CFX_SpawnSystem__PreloadObject (UnityEngine_GameObject_o* sourceObj, int32_t poolSize, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: CFX_SpawnSystem$$PreloadObject
   void CFX_SpawnSystem__PreloadObject (UnityEngine_GameObject_o* sourceObj, int32_t poolSize, const
   MethodInfo* method); */

void CFX_SpawnSystem__PreloadObject_28c1b04(long param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  long lVar11;
  long *plVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  int iVar17;
  
  puVar3 = PTR_DAT_06070dd8;
  if ((bRam000000000646d563 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070dd8);
    bRam000000000646d563 = 1;
  }
  lVar8 = **(long **)(*(long *)puVar3 + 0xb8);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646d566 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070e20);
    FUN_028c25b8(PTR_DAT_06070e28);
    FUN_028c25b8(PTR_DAT_06070e30);
    FUN_028c25b8(PTR_DAT_06070de8);
    FUN_028c25b8(PTR_DAT_06070e38);
    FUN_028c25b8(PTR_DAT_06070e40);
    FUN_028c25b8(PTR_DAT_06070e48);
    FUN_028c25b8(PTR_DAT_06070e50);
    FUN_028c25b8(PTR_DAT_06070e58);
    FUN_028c25b8(PTR_DAT_06070e60);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d566 = 1;
  }
  if (param_1 != 0) {
    uVar7 = UnityEngine_Object__GetInstanceID_586c12c(param_1,0);
    if (*(long *)(lVar8 + 0x38) != 0) {
      uVar9 = System_Collections_Generic_Dictionary_int__object___ContainsKey_46c9ea8
                        (*(long *)(lVar8 + 0x38),uVar7,*(undefined8 *)PTR_DAT_06070e30);
      if ((uVar9 & 1) != 0) {
LAB_029c1cc8:
        puVar6 = PTR_DAT_06070e48;
        puVar5 = PTR_DAT_06070e40;
        puVar4 = PTR_DAT_06070e38;
        puVar3 = PTR_DAT_06070de8;
        if (0 < param_2) {
          iVar17 = 0;
          do {
            if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
              FUN_028c272c();
            }
            lVar16 = UnityEngine_Object__Instantiate_object__31af4e4
                               (param_1,*(undefined8 *)PTR_DAT_06070e60);
            if (lVar16 == 0) goto LAB_029c1e7c;
            UnityEngine_GameObject__SetActive_5868b78(lVar16,0,0);
            lVar11 = UnityEngine_GameObject__GetComponentsInChildren_object__315620c
                               (lVar16,1,*(undefined8 *)puVar4);
            if (lVar11 == 0) goto LAB_029c1e7c;
            iVar1 = *(int *)(lVar11 + 0x18);
            if (0 < iVar1) {
              iVar13 = 0;
              do {
                if (iVar1 == iVar13) goto LAB_029c1e80;
                lVar15 = *(long *)(lVar11 + (long)iVar13 * 8 + 0x20);
                if (lVar15 == 0) goto LAB_029c1e7c;
                iVar13 = iVar13 + 1;
                *(undefined1 *)(lVar15 + 0x20) = 1;
              } while (iVar1 != iVar13);
            }
            lVar11 = UnityEngine_GameObject__GetComponentsInChildren_object__315620c
                               (lVar16,1,*(undefined8 *)puVar5);
            if (lVar11 == 0) goto LAB_029c1e7c;
            iVar1 = *(int *)(lVar11 + 0x18);
            if (0 < iVar1) {
              iVar13 = 0;
              do {
                if (iVar1 == iVar13) {
LAB_029c1e80:
                    /* WARNING: Subroutine does not return */
                  FUN_028c2854();
                }
                lVar15 = *(long *)(lVar11 + (long)iVar13 * 8 + 0x20);
                if (lVar15 == 0) goto LAB_029c1e7c;
                iVar13 = iVar13 + 1;
                *(undefined1 *)(lVar15 + 0x30) = 0;
              } while (iVar1 != iVar13);
            }
            if ((*(long *)(lVar8 + 0x38) == 0) ||
               (lVar11 = System_Collections_Generic_Dictionary_int__object___get_Item_46c9c14
                                   (*(long *)(lVar8 + 0x38),uVar7,*(undefined8 *)puVar3),
               lVar11 == 0)) goto LAB_029c1e7c;
            lVar15 = *(long *)(lVar11 + 0x10);
            lVar14 = *(long *)puVar6;
            *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
            if (lVar15 == 0) goto LAB_029c1e7c;
            uVar2 = *(uint *)(lVar11 + 0x18);
            if (uVar2 < *(uint *)(lVar15 + 0x18)) {
              *(uint *)(lVar11 + 0x18) = uVar2 + 1;
              plVar12 = (long *)(lVar15 + (long)(int)uVar2 * 8 + 0x20);
              *plVar12 = lVar16;
              thunk_FUN_028d9024(plVar12,lVar16);
            }
            else {
              System_Collections_Generic_List_object___AddWithResize_35b37f0
                        (lVar11,lVar16,
                         *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
            }
            if (*(char *)(lVar8 + 0x30) != '\0') {
              UnityEngine_Object__set_hideFlags_586d324(lVar16,1,0);
            }
            iVar17 = iVar17 + 1;
          } while (iVar17 != param_2);
        }
        return;
      }
      lVar16 = *(long *)(lVar8 + 0x38);
      uVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06070e58);
      System_Collections_Generic_List_object____ctor_35b2fbc(uVar10,*(undefined8 *)PTR_DAT_06070e50)
      ;
      if (lVar16 != 0) {
        System_Collections_Generic_Dictionary_int__object___Add_46c9cb4
                  (lVar16,uVar7,uVar10,*(undefined8 *)PTR_DAT_06070e28);
        if (*(long *)(lVar8 + 0x40) != 0) {
          System_Collections_Generic_Dictionary_int__int___Add_46bf9c8
                    (*(long *)(lVar8 + 0x40),uVar7,0,*(undefined8 *)PTR_DAT_06070e20);
          goto LAB_029c1cc8;
        }
      }
    }
  }
LAB_029c1e7c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

