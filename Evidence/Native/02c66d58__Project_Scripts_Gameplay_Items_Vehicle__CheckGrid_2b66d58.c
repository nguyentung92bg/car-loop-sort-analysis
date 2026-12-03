/* IL2CPP: _Project.Scripts.Gameplay.Items.Vehicle$$CheckGrid
void _Project_Scripts_Gameplay_Items_Vehicle__CheckGrid (_Project_Scripts_Gameplay_Items_Vehicle_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Vehicle$$CheckGrid
   void _Project_Scripts_Gameplay_Items_Vehicle__CheckGrid
   (_Project_Scripts_Gameplay_Items_Vehicle_o* __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_Items_Vehicle__CheckGrid_2b66d58(long *param_1)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  long *plVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  long lVar14;
  int *piVar15;
  long lVar16;
  uint uVar17;
  long lVar18;
  undefined4 auStack_98 [2];
  undefined8 uStack_90;
  long *plStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long *plStack_70;
  
  puVar4 = PTR_DAT_0606d8f8;
  if ((bRam000000000646ecc0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075e20);
    FUN_028c25b8(PTR_DAT_06075e28);
    FUN_028c25b8(PTR_DAT_06075e30);
    FUN_028c25b8(PTR_DAT_060718a8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06073460);
    FUN_028c25b8(PTR_DAT_06072248);
    FUN_028c25b8(PTR_DAT_06075e38);
    FUN_028c25b8(PTR_DAT_060734e0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060718c8);
    bRam000000000646ecc0 = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  plStack_70 = (long *)0x0;
  lVar16 = param_1[0xe];
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar10 = UnityEngine_Object__op_Equality_58695f4(lVar16,0,0);
  if ((uVar10 & 1) == 0) {
    lVar16 = param_1[0xd];
    if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar10 = UnityEngine_Object__op_Equality_58695f4(lVar16,0,0);
    if ((uVar10 & 1) != 0) {
      return;
    }
    if (*(char *)((long)param_1 + 0xad) == '\0') {
      uVar2 = *(uint *)((long)param_1 + 0x7c);
      uVar3 = *(uint *)(param_1 + 0x10);
      *(uint *)((long)param_1 + 0x84) = uVar2;
      uVar17 = uVar2;
      if ((int)uVar3 < 0) {
        if (uVar3 == 0xffffffff) {
          *(uint *)(param_1 + 0x10) = uVar2;
        }
      }
      else {
        if (param_1[0xe] == 0) goto LAB_02c67234;
        uVar17 = uVar3;
        if (*(int *)(param_1[0xe] + 0x34) <= (int)uVar3) {
          uVar17 = uVar2;
        }
      }
      if ((((-1 < (int)uVar17) && (lVar16 = param_1[0x14], lVar16 != 0)) &&
          (uVar3 = *(uint *)(lVar16 + 0x18), (int)uVar2 < (int)uVar3)) &&
         ((-1 < (int)uVar2 && ((int)uVar17 < (int)uVar3)))) {
        if (uVar3 <= uVar17) {
LAB_02c67238:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02c67238 to 02d67243 has its CatchHandler @ 02c6764c */
          FUN_028c2854();
        }
        if (*(char *)(lVar16 + (ulong)uVar17 + 0x20) == '\0') {
          if (uVar3 <= uVar2) goto LAB_02c67238;
          if (*(char *)(lVar16 + (ulong)uVar2 + 0x20) == '\0') {
            *(uint *)(param_1 + 0x10) = uVar2;
            return;
          }
        }
      }
      if ((param_1[0xe] == 0) ||
         (lVar16 = _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__GetCellData_2926090
                             (param_1[0xe],uVar17,0), lVar16 == 0)) {
LAB_02c67234:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar18 = *(long *)(lVar16 + 0x30);
                    /* try { // try from 02c66f24 to 02d66fbb has its CatchHandler @ 02c66f24
                       catch() { ... } // from try @ 02c66f24 with catch @ 02c66f24
                       catch() { ... } // from try @ 02c67524 with catch @ 02c66f24
                       catch() { ... } // from try @ 02c67638 with catch @ 02c66f24
                       catch() { ... } // from try @ 02c676e4 with catch @ 02c66f24
                       catch() { ... } // from try @ 02c677c8 with catch @ 02c66f24 */
      if ((lVar18 != 0) && (0 < *(int *)(lVar18 + 0x18))) {
        lVar14 = *param_1;
        uVar10 = (ulong)*(ushort *)(lVar14 + 0x12e);
        if (uVar10 != 0) {
          piVar15 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
          do {
            if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_06073460) {
              puVar11 = (undefined8 *)(lVar14 + (long)(*piVar15 + 0xe) * 0x10 + 0x138);
              goto LAB_02c66f8c;
            }
            uVar10 = uVar10 - 1;
            piVar15 = piVar15 + 4;
          } while (uVar10 != 0);
        }
        puVar11 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06073460,0xe);
LAB_02c66f8c:
        uVar10 = (*(code *)*puVar11)(param_1,uVar17,puVar11[1]);
        if ((uVar10 & 1) != 0) {
          System_Collections_Generic_List_object___GetEnumerator_35b4388
                    (auStack_98,lVar18,*(undefined8 *)PTR_DAT_06075e38);
          puVar8 = PTR_DAT_06075e28;
          puVar7 = PTR_DAT_060718c8;
          puVar6 = PTR_DAT_060718a8;
          puVar5 = PTR_DAT_060711c8;
                    /* try { // try from 02c66fbc to 02d66fc3 has its CatchHandler @ 02c67694 */
                    /* try { // try from 02c66fc8 to 02d66fcf has its CatchHandler @ 02c6766c */
                    /* try { // try from 02c66fd4 to 02d66fdb has its CatchHandler @ 02c67668 */
          uStack_78 = uStack_90;
          plStack_70 = plStack_88;
          plVar1 = param_1 + 0x12;
LAB_02c66fec:
          do {
            do {
              do {
                do {
                    /* try { // try from 02c66ff0 to 02d66ffb has its CatchHandler @ 02c67664 */
                  uVar10 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                     (&uStack_80,*(undefined8 *)puVar8);
                  plVar9 = plStack_70;
                  if ((uVar10 & 1) == 0) {
                    /* try { // try from 02c671bc to 02d671c3 has its CatchHandler @ 02c67654 */
                    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                              (&uStack_80,*(undefined8 *)PTR_DAT_06075e20);
                    goto LAB_02c671c0;
                  }
                    /* try { // try from 02c66ffc to 02d67007 has its CatchHandler @ 02c67660 */
                  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
                    FUN_028c272c();
                  }
                    /* try { // try from 02c67010 to 02d67017 has its CatchHandler @ 02c67690 */
                  uVar10 = UnityEngine_Object__op_Equality_58695f4(plVar9,0,0);
                } while ((uVar10 & 1) != 0);
                if (plVar9 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
                auStack_98[0] = (undefined4)plVar9[10];
                uVar12 = thunk_FUN_02879f80(*(undefined8 *)puVar7,auStack_98);
                if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                    /* try { // try from 02c6705c to 02d670a7 has its CatchHandler @ 02c6767c */
                uVar10 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                                   (uVar12,8,*(undefined8 *)puVar6);
              } while ((uVar10 & 1) != 0);
              auStack_98[0] = (undefined4)plVar9[10];
              uVar12 = thunk_FUN_02879f80(*(undefined8 *)puVar7,auStack_98);
              if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uVar10 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                                 (uVar12,0x10,*(undefined8 *)puVar6);
            } while (((uVar10 & 1) != 0) ||
                    (uVar10 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_IsBoosterLocked_2b672fc
                                        (plVar9), (uVar10 & 1) != 0));
                    /* try { // try from 02c670ac to 02d670b3 has its CatchHandler @ 02c6765c */
            lVar18 = *plVar1;
            if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
              FUN_028c272c();
            }
                    /* try { // try from 02c670c0 to 02d670cb has its CatchHandler @ 02c67658 */
                    /* try { // try from 02c670cc to 02d670d3 has its CatchHandler @ 02c6768c */
            uVar10 = UnityEngine_Object__op_Inequality_58688bc(lVar18,0,0);
            if ((uVar10 & 1) != 0) {
              lVar18 = *plVar1;
              if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uVar10 = UnityEngine_Object__op_Equality_58695f4(plVar9,lVar18,0);
              if ((uVar10 & 1) != 0) goto LAB_02c66fec;
            }
            *plVar1 = 0;
            thunk_FUN_028d9024(plVar1,0);
                    /* try { // try from 02c6710c to 02d6713b has its CatchHandler @ 02c67678 */
            uVar10 = (**(code **)(*plVar9 + 0x2e8))
                               (plVar9,param_1,0,*(undefined8 *)(*plVar9 + 0x2f0));
          } while ((uVar10 & 1) == 0);
          _Project_Scripts_Gameplay_Items_Holder_Holder__OnMatchingPieceEnteredCell_2b673ec
                    (plVar9,param_1);
          if (param_1[0xd] == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
                    /* try { // try from 02c67144 to 02d6714b has its CatchHandler @ 02c67688 */
          Dreamteck_Splines_SplineFollower__set_follow_2d97678(param_1[0xd],0,0);
          *(undefined1 *)(param_1 + 0x13) = 0;
          *(undefined1 *)((long)param_1 + 0xae) = 1;
          *(undefined1 *)(lVar16 + 0x20) = 1;
          _Project_Scripts_Gameplay_Items_Vehicle__ResetToBaseScale_2b67540(param_1);
          lVar16 = *param_1;
          uVar10 = (ulong)*(ushort *)(lVar16 + 0x12e);
          if (uVar10 != 0) {
            piVar15 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
            do {
                    /* try { // try from 02c67184 to 02d671b7 has its CatchHandler @ 02c67674 */
              if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_06072248) {
                    /* try { // try from 02c671fc to 02d6722b has its CatchHandler @ 02c67670 */
                puVar11 = (undefined8 *)(lVar16 + (long)(*piVar15 + 0x10) * 0x10 + 0x138);
                goto LAB_02c67200;
              }
              uVar10 = uVar10 - 1;
              piVar15 = piVar15 + 4;
            } while (uVar10 != 0);
          }
          puVar11 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06072248,0x10);
LAB_02c67200:
          (*(code *)*puVar11)(param_1,0,puVar11[1]);
          *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)((long)param_1 + 0x84);
          System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                    (&uStack_80,*(undefined8 *)PTR_DAT_06075e20);
          return;
        }
      }
LAB_02c671c0:
      uVar13 = *(undefined4 *)((long)param_1 + 0x84);
    }
    else {
      uVar13 = *(undefined4 *)((long)param_1 + 0x7c);
      *(undefined1 *)((long)param_1 + 0xad) = 0;
    }
    *(undefined4 *)(param_1 + 0x10) = uVar13;
  }
  return;
}

