/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineGrid$$Rebuild
void _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__Rebuild (_GameCore_Scripts_Level_ScriptableObjects_SplineGrid_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineGrid$$Rebuild
   void _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__Rebuild
   (_GameCore_Scripts_Level_ScriptableObjects_SplineGrid_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__Rebuild_2925164(long param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  long *plVar13;
  long *plVar14;
  int iVar15;
  int iVar16;
  float fVar17;
  double dVar18;
  double dVar19;
  
  puVar3 = PTR_DAT_0606d8f8;
  if ((bRam000000000646d923 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060737a0);
    FUN_028c25b8(PTR_DAT_06073528);
    FUN_028c25b8(PTR_DAT_060737a8);
    FUN_028c25b8(PTR_DAT_060737b0);
    FUN_028c25b8(PTR_DAT_060737b8);
    FUN_028c25b8(PTR_DAT_060737c0);
    FUN_028c25b8(PTR_DAT_060737c8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060737d0);
    bRam000000000646d923 = 1;
  }
  uVar12 = *(undefined8 *)(param_1 + 0x20);
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = UnityEngine_Object__op_Implicit_586c418(uVar12,0);
  if ((uVar6 & 1) == 0) {
    return;
  }
  if (*(long *)(param_1 + 0x20) != 0) {
    fVar17 = (float)Dreamteck_Splines_SplineComputer__CalculateLength_2d94054
                              (0,0x3ff0000000000000,*(long *)(param_1 + 0x20),0);
    iVar15 = *(int *)(param_1 + 0x54);
    *(float *)(param_1 + 0x50) = fVar17;
    if (iVar15 < 2) {
      iVar15 = 1;
    }
    *(int *)(param_1 + 0x34) = iVar15;
    *(float *)(param_1 + 0x30) = fVar17 / (float)iVar15;
    lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060737c0);
    System_Collections_Generic_List_double____ctor_3577764
              (lVar7,iVar15 + 1,*(undefined8 *)PTR_DAT_060737b0);
    plVar13 = (long *)(param_1 + 0x38);
    *plVar13 = lVar7;
    thunk_FUN_028d9024(plVar13,lVar7);
    uVar1 = *(undefined4 *)(param_1 + 0x34);
    lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060737c8);
    System_Collections_Generic_List_object____ctor_35b302c
              (lVar7,uVar1,*(undefined8 *)PTR_DAT_060737a8);
    plVar14 = (long *)(param_1 + 0x48);
    *plVar14 = lVar7;
    thunk_FUN_028d9024(plVar14,lVar7);
    puVar3 = PTR_DAT_06073528;
    lVar7 = *plVar13;
    if (lVar7 != 0) {
      lVar9 = *(long *)(lVar7 + 0x10);
      lVar10 = *(long *)PTR_DAT_06073528;
      *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
      if (lVar9 != 0) {
        uVar2 = *(uint *)(lVar7 + 0x18);
        if (uVar2 < *(uint *)(lVar9 + 0x18)) {
          *(uint *)(lVar7 + 0x18) = uVar2 + 1;
          *(undefined8 *)(lVar9 + (long)(int)uVar2 * 8 + 0x20) = 0;
        }
        else {
          System_Collections_Generic_List_double___AddWithResize_3577f50
                    (0,lVar7,*(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
        }
        iVar15 = *(int *)(param_1 + 0x34);
        if (1 < iVar15) {
          dVar18 = (double)iVar15;
          iVar16 = 1;
          do {
            lVar7 = *plVar13;
            if (lVar7 == 0) goto LAB_02a25554;
            lVar9 = *(long *)(lVar7 + 0x10);
            lVar10 = *(long *)puVar3;
            *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
            if (lVar9 == 0) goto LAB_02a25554;
            uVar2 = *(uint *)(lVar7 + 0x18);
            if (uVar2 < *(uint *)(lVar9 + 0x18)) {
              *(uint *)(lVar7 + 0x18) = uVar2 + 1;
              *(double *)(lVar9 + (long)(int)uVar2 * 8 + 0x20) = (1.0 / dVar18) * (double)iVar16;
            }
            else {
              System_Collections_Generic_List_double___AddWithResize_3577f50
                        (lVar7,*(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
              iVar15 = *(int *)(param_1 + 0x34);
            }
            iVar16 = iVar16 + 1;
          } while (iVar16 < iVar15);
        }
        lVar7 = *plVar13;
        if (lVar7 != 0) {
          lVar9 = *(long *)(lVar7 + 0x10);
          lVar10 = *(long *)puVar3;
          *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
          if (lVar9 != 0) {
            uVar2 = *(uint *)(lVar7 + 0x18);
            if (uVar2 < *(uint *)(lVar9 + 0x18)) {
              *(uint *)(lVar7 + 0x18) = uVar2 + 1;
              *(undefined8 *)(lVar9 + (long)(int)uVar2 * 8 + 0x20) = 0x3ff0000000000000;
            }
            else {
              System_Collections_Generic_List_double___AddWithResize_3577f50
                        (0x3ff0000000000000,lVar7,
                         *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
              iVar15 = *(int *)(param_1 + 0x34);
            }
            puVar5 = PTR_DAT_060737d0;
            puVar4 = PTR_DAT_060737b8;
            puVar3 = PTR_DAT_060737a0;
            if (iVar15 < 1) {
              return;
            }
            iVar15 = 0;
            while (*plVar13 != 0) {
              dVar18 = (double)System_Collections_Generic_List_double___get_Item_3577c58
                                         (*plVar13,iVar15,*(undefined8 *)puVar4);
              if (*plVar13 == 0) break;
              dVar19 = (double)System_Collections_Generic_List_double___get_Item_3577c58
                                         (*plVar13,iVar15 + 1,*(undefined8 *)puVar4);
              lVar9 = *plVar14;
              lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
              _GameCore_Scripts_Level_ScriptableObjects_SplineGrid_SplineCellData___ctor_29258b4();
              if (lVar7 == 0) break;
              *(int *)(lVar7 + 0x10) = iVar15;
              *(double *)(lVar7 + 0x18) = (dVar18 + dVar19) * 0.5;
              *(undefined1 *)(lVar7 + 0x20) = 1;
              if (lVar9 == 0) break;
              lVar10 = *(long *)(lVar9 + 0x10);
              lVar11 = *(long *)puVar3;
              *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
              if (lVar10 == 0) break;
              uVar2 = *(uint *)(lVar9 + 0x18);
              if (uVar2 < *(uint *)(lVar10 + 0x18)) {
                *(uint *)(lVar9 + 0x18) = uVar2 + 1;
                plVar8 = (long *)(lVar10 + (long)(int)uVar2 * 8 + 0x20);
                *plVar8 = lVar7;
                thunk_FUN_028d9024(plVar8,lVar7);
              }
              else {
                System_Collections_Generic_List_object___AddWithResize_35b37f0
                          (lVar9,lVar7,
                           *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
              }
              iVar15 = iVar15 + 1;
              if (*(int *)(param_1 + 0x34) <= iVar15) {
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_02a25554:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

