/* IL2CPP: _GameCore.Scripts.Controllers.SplineController.SplineSpawner$$BakeSharedMeshes
void _GameCore_Scripts_Controllers_SplineController_SplineSpawner__BakeSharedMeshes (_GameCore_Scripts_Controllers_SplineController_SplineSpawner_o* __this, UnityEngine_GameObject_o* root, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.SplineController.SplineSpawner$$BakeSharedMeshes
   void _GameCore_Scripts_Controllers_SplineController_SplineSpawner__BakeSharedMeshes
   (_GameCore_Scripts_Controllers_SplineController_SplineSpawner_o* __this,
   UnityEngine_GameObject_o* root, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_SplineController_SplineSpawner__BakeSharedMeshes_296843c
               (undefined8 param_1,long param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  
  if ((bRam000000000646db9e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06075c60);
    FUN_028c25b8(PTR_DAT_06075c68);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_06075078);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06075c70);
    bRam000000000646db9e = 1;
  }
  if (param_2 != 0) {
    lVar7 = UnityEngine_GameObject__GetComponentsInChildren_object__315620c
                      (param_2,1,*(undefined8 *)PTR_DAT_06075c68);
    puVar6 = PTR_DAT_06075c70;
    puVar5 = PTR_DAT_06075078;
    puVar4 = PTR_DAT_060711c8;
    puVar3 = PTR_DAT_0606da70;
    puVar2 = PTR_DAT_0606d8f8;
    if (lVar7 != 0) {
      uVar1 = *(uint *)(lVar7 + 0x18);
      if (0 < (int)uVar1) {
        uVar15 = 0;
        do {
          if (uVar1 <= uVar15) goto LAB_02a68714;
          lVar14 = *(long *)(lVar7 + (long)(int)uVar15 * 8 + 0x20);
          if (lVar14 == 0) goto LAB_02a68710;
          uVar8 = UnityEngine_MeshFilter__get_sharedMesh_5847c70(lVar14,0);
          lVar13 = *(long *)puVar2;
          if (*(int *)(lVar13 + 0xe0) == 0) {
            FUN_028c272c(lVar13);
          }
          uVar9 = UnityEngine_Object__op_Implicit_586c418(uVar8,0);
          if ((uVar9 & 1) != 0) {
            uVar8 = UnityEngine_MeshFilter__get_sharedMesh_5847c70(lVar14,0);
            lVar13 = *(long *)puVar2;
            if (*(int *)(lVar13 + 0xe0) == 0) {
              FUN_028c272c(lVar13);
            }
            lVar13 = UnityEngine_Object__Instantiate_object__31af4e4(uVar8,*(undefined8 *)puVar5);
            plVar10 = (long *)FUN_028c269c(*(undefined8 *)puVar3,2);
            lVar11 = UnityEngine_MeshFilter__get_sharedMesh_5847c70(lVar14,0);
            if ((lVar11 == 0) ||
               (lVar11 = UnityEngine_Object__get_name_586c4a4(lVar11,0), plVar10 == (long *)0x0))
            goto LAB_02a68710;
            if ((lVar11 != 0) &&
               (lVar12 = thunk_FUN_0287a254(lVar11,*(undefined8 *)(*plVar10 + 0x40)), lVar12 == 0))
            {
LAB_02a68718:
              uVar8 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
              FUN_028c271c(uVar8,0);
            }
            if ((int)plVar10[3] == 0) goto LAB_02a68714;
            plVar10[4] = lVar11;
            thunk_FUN_028d9024(plVar10 + 4,lVar11);
            lVar11 = *(long *)puVar6;
            if (lVar11 == 0) {
              lVar11 = 0;
            }
            else {
              lVar11 = thunk_FUN_0287a254(lVar11,*(undefined8 *)(*plVar10 + 0x40));
              if (lVar11 == 0) goto LAB_02a68718;
              lVar11 = *(long *)puVar6;
            }
            if (*(uint *)(plVar10 + 3) < 2) goto LAB_02a68714;
            plVar10[5] = lVar11;
            thunk_FUN_028d9024();
            if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar8 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                              (plVar10,0);
            if (lVar13 == 0) goto LAB_02a68710;
            UnityEngine_Object__set_name_586c554(lVar13,uVar8,0);
            UnityEngine_MeshFilter__set_sharedMesh_5847cac(lVar14,lVar13,0);
          }
          uVar1 = *(uint *)(lVar7 + 0x18);
          uVar15 = uVar15 + 1;
        } while ((int)uVar15 < (int)uVar1);
      }
      lVar7 = UnityEngine_GameObject__GetComponentsInChildren_object__315620c
                        (param_2,1,*(undefined8 *)PTR_DAT_06075c60);
      if (lVar7 != 0) {
        uVar1 = *(uint *)(lVar7 + 0x18);
        if (0 < (int)uVar1) {
          uVar15 = 0;
          do {
            if (uVar1 <= uVar15) {
LAB_02a68714:
                    /* WARNING: Subroutine does not return */
              FUN_028c2854();
            }
            lVar14 = *(long *)(lVar7 + (long)(int)uVar15 * 8 + 0x20);
            if (lVar14 == 0) goto LAB_02a68710;
            UnityEngine_Collider__set_enabled_58cd9f4(lVar14,0,0);
            uVar1 = *(uint *)(lVar7 + 0x18);
            uVar15 = uVar15 + 1;
          } while ((int)uVar15 < (int)uVar1);
        }
        return;
      }
    }
  }
LAB_02a68710:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

