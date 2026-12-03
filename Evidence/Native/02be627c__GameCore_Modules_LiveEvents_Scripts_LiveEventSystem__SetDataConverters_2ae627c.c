/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$SetDataConverters
void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__SetDataConverters (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02be67d8) */
/* WARNING: Removing unreachable block (ram,0x02be6608) */
/* WARNING: Removing unreachable block (ram,0x02be660c) */
/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$SetDataConverters
   void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__SetDataConverters
   (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__SetDataConverters_2ae627c(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  long lVar13;
  int *piVar14;
  long *plVar15;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  long *plStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  long *plStack_78;
  undefined8 uStack_70;
  
                    /* try { // try from 02be62a4 to 02ce62af has its CatchHandler @ 02be65c4 */
  if ((bRam000000000646e85f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d2b8);
    FUN_028c25b8(PTR_DAT_0607d358);
                    /* try { // try from 02be62c8 to 02ce62cb has its CatchHandler @ 02be65ac */
    FUN_028c25b8(PTR_DAT_0607d360);
                    /* try { // try from 02be62d4 to 02ce62eb has its CatchHandler @ 02be65c0 */
    FUN_028c25b8(PTR_DAT_0607d368);
    FUN_028c25b8(PTR_DAT_0607d370);
    FUN_028c25b8(PTR_DAT_0607d378);
                    /* try { // try from 02be62f0 to 02ce62fb has its CatchHandler @ 02be65bc */
    FUN_028c25b8(PTR_DAT_0607d2c0);
    FUN_028c25b8(PTR_DAT_0607d2c8);
                    /* try { // try from 02be6310 to 02ce63db has its CatchHandler @ 02be65d4 */
    FUN_028c25b8(PTR_DAT_0607d2d0);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_0607b100);
    FUN_028c25b8(PTR_DAT_0607b108);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_06070ef0);
    FUN_028c25b8(PTR_DAT_0607d2d8);
    FUN_028c25b8(PTR_DAT_0607d380);
    FUN_028c25b8(PTR_DAT_0607d388);
    FUN_028c25b8(PTR_DAT_0607d390);
    bRam000000000646e85f = 1;
  }
  uStack_70 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  plStack_78 = (long *)0x0;
  uStack_80 = 0;
  plVar15 = (long *)(param_1 + 0x50);
  if (*plVar15 != 0) {
    return;
  }
  lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607d378);
  System_Collections_Generic_Dictionary_object__object____ctor_474d1a4
            (lVar8,*(undefined8 *)PTR_DAT_0607d360);
  if (*(long *)(param_1 + 0x40) == 0) {
LAB_02be67e8:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  System_Collections_Generic_Dictionary_Int32Enum__object___GetEnumerator_46f7e7c
            (&uStack_b8,*(long *)(param_1 + 0x40),*(undefined8 *)PTR_DAT_0607d2b8);
  puVar6 = PTR_DAT_0607d358;
  puVar5 = PTR_DAT_0607d2c8;
  puVar4 = PTR_DAT_0607b108;
  puVar3 = PTR_DAT_0607b100;
  puVar2 = PTR_DAT_0606e130;
  puVar1 = PTR_DAT_0606da20;
                    /* try { // try from 02be63ec to 02ce6473 has its CatchHandler @ 02be65d0 */
  uStack_88 = uStack_b0;
  uStack_90 = uStack_b8;
  plStack_78 = plStack_a0;
  uStack_80 = uStack_a8;
  uStack_70 = uStack_98;
LAB_02be6424:
  uVar9 = System_Collections_Generic_Dictionary_Enumerator_Int32Enum__object___MoveNext_48a6b88
                    (&uStack_90,*(undefined8 *)puVar5);
  if ((uVar9 & 1) != 0) {
    if (plStack_78 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    plVar10 = (long *)(**(code **)(*plStack_78 + 0x578))
                                (plStack_78,*(undefined8 *)(*plStack_78 + 0x580));
    if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar13 = *plVar10;
    uVar9 = (ulong)*(ushort *)(lVar13 + 0x12e);
    if (uVar9 != 0) {
      piVar14 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
      do {
        if (*(long *)(piVar14 + -2) == *(long *)puVar3) {
          puVar11 = (undefined8 *)(lVar13 + (long)*piVar14 * 0x10 + 0x138);
          goto LAB_02be64a0;
        }
        uVar9 = uVar9 - 1;
        piVar14 = piVar14 + 4;
                    /* try { // try from 02be6480 to 02ce648b has its CatchHandler @ 02be65cc */
      } while (uVar9 != 0);
    }
    puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar3,0);
                    /* try { // try from 02be6490 to 02ce6497 has its CatchHandler @ 02be65b4 */
LAB_02be64a0:
                    /* try { // try from 02be64a4 to 02ce64af has its CatchHandler @ 02be65b0 */
    plVar10 = (long *)(*(code *)*puVar11)(plVar10,puVar11[1]);
                    /* try { // try from 02be64b0 to 02ce6557 has its CatchHandler @ 02be6240 */
    if (plVar10 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    do {
      lVar13 = *plVar10;
      uVar9 = (ulong)*(ushort *)(lVar13 + 0x12e);
      if (uVar9 != 0) {
        piVar14 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
        do {
          if (*(long *)(piVar14 + -2) == *(long *)puVar2) {
            puVar11 = (undefined8 *)(lVar13 + (long)*piVar14 * 0x10 + 0x138);
            goto LAB_02be6500;
          }
          uVar9 = uVar9 - 1;
          piVar14 = piVar14 + 4;
        } while (uVar9 != 0);
      }
      puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar2,0);
LAB_02be6500:
      uVar9 = (*(code *)*puVar11)(plVar10,puVar11[1]);
      if ((uVar9 & 1) == 0) goto LAB_02be6598;
      lVar13 = *plVar10;
      uVar9 = (ulong)*(ushort *)(lVar13 + 0x12e);
      if (uVar9 != 0) {
        piVar14 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
        do {
          if (*(long *)(piVar14 + -2) == *(long *)puVar4) {
                    /* try { // try from 02be6558 to 02ce655f has its CatchHandler @ 02be65a8 */
            puVar11 = (undefined8 *)(lVar13 + (long)*piVar14 * 0x10 + 0x138);
            goto LAB_02be655c;
          }
          uVar9 = uVar9 - 1;
          piVar14 = piVar14 + 4;
        } while (uVar9 != 0);
      }
      puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar4,0);
LAB_02be655c:
      lVar13 = (*(code *)*puVar11)(plVar10,puVar11[1]);
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
                    /* try { // try from 02be6570 to 02ce657b has its CatchHandler @ 02be65a4 */
      uVar12 = System_Object__GetType_4ef697c(lVar13,0);
      if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c(uVar12,uVar12);
      }
      System_Collections_Generic_Dictionary_object__object___TryAdd_474fb28
                (lVar8,uVar12,lVar13,*(undefined8 *)puVar6);
                    /* try { // try from 02be6594 to 02ce6597 has its CatchHandler @ 02be65c8 */
    } while( true );
  }
  System_Collections_Generic_Dictionary_Enumerator_Int32Enum__object___Dispose_48a6cac
            (&uStack_90,*(undefined8 *)PTR_DAT_0607d2c0);
  lVar13 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607d388);
  _GameCore_Scripts_Utilities_Serialization_SOConverter_object____ctor_3990434
            (lVar13,*(undefined8 *)PTR_DAT_0607d380);
  if ((lVar13 != 0) && (uVar12 = System_Object__GetType_4ef697c(lVar13,0), lVar8 != 0)) {
    System_Collections_Generic_Dictionary_object__object___TryAdd_474fb28
              (lVar8,uVar12,lVar13,*(undefined8 *)puVar6);
                    /* try { // try from 02be66d0 to 02ce66df has its CatchHandler @ 02be66e0 */
    uVar7 = System_Collections_Generic_Dictionary_object__object___get_Count_474dc4c
                      (lVar8,*(undefined8 *)PTR_DAT_0607d368);
                    /* catch() { ... } // from try @ 02be65ec with catch @ 02be66e0
                       catch() { ... } // from try @ 02be66d0 with catch @ 02be66e0 */
                    /* try { // try from 02be66e4 to 02ce66e7 has its CatchHandler @ 02be66f0 */
                    /* try { // try from 02be66e8 to 02ce66f3 has its CatchHandler @ 02be6240 */
    lVar13 = FUN_028c269c(*(undefined8 *)PTR_DAT_06070ef0,uVar7);
                    /* catch() { ... } // from try @ 02be66e4 with catch @ 02be66f0 */
    *plVar15 = lVar13;
    thunk_FUN_028d9024(plVar15,lVar13);
    lVar8 = System_Collections_Generic_Dictionary_object__object___get_Values_474ddac
                      (lVar8,*(undefined8 *)PTR_DAT_0607d370);
    if (lVar8 != 0) {
      System_Collections_Generic_Dictionary_ValueCollection_object__object___CopyTo_3c5f02c
                (lVar8,*plVar15,0,*(undefined8 *)PTR_DAT_0607d390);
      return;
    }
  }
  goto LAB_02be67e8;
LAB_02be6598:
                    /* try { // try from 02be6598 to 02ce659b has its CatchHandler @ 02be65b8 */
                    /* try { // try from 02be659c to 02ce659f has its CatchHandler @ 02be65cc */
                    /* try { // try from 02be65a0 to 02ce65a3 has its CatchHandler @ 02be65b0 */
  if (plVar10 != (long *)0x0) {
                    /* catch() { ... } // from try @ 02be6570 with catch @ 02be65a4
                       try { // try from 02be65a4 to 02ce65eb has its CatchHandler @ 02be6240 */
    lVar13 = *plVar10;
                    /* catch() { ... } // from try @ 02be6558 with catch @ 02be65a8 */
                    /* catch() { ... } // from try @ 02be62c8 with catch @ 02be65ac */
    uVar9 = (ulong)*(ushort *)(lVar13 + 0x12e);
                    /* catch() { ... } // from try @ 02be64a4 with catch @ 02be65b0
                       catch() { ... } // from try @ 02be65a0 with catch @ 02be65b0 */
    if (uVar9 != 0) {
                    /* catch() { ... } // from try @ 02be6490 with catch @ 02be65b4 */
                    /* catch() { ... } // from try @ 02be6598 with catch @ 02be65b8 */
      piVar14 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
      do {
                    /* catch() { ... } // from try @ 02be62f0 with catch @ 02be65bc */
                    /* catch() { ... } // from try @ 02be62d4 with catch @ 02be65c0 */
                    /* catch() { ... } // from try @ 02be62a4 with catch @ 02be65c4 */
        if (*(long *)(piVar14 + -2) == *(long *)puVar1) {
                    /* try { // try from 02be65ec to 02ce6603 has its CatchHandler @ 02be66e0 */
          puVar11 = (undefined8 *)(lVar13 + (long)*piVar14 * 0x10 + 0x138);
          goto LAB_02be65f0;
        }
                    /* catch() { ... } // from try @ 02be6594 with catch @ 02be65c8 */
        uVar9 = uVar9 - 1;
                    /* catch() { ... } // from try @ 02be6480 with catch @ 02be65cc
                       catch() { ... } // from try @ 02be659c with catch @ 02be65cc */
        piVar14 = piVar14 + 4;
                    /* catch() { ... } // from try @ 02be63ec with catch @ 02be65d0 */
      } while (uVar9 != 0);
    }
                    /* catch() { ... } // from try @ 02be6310 with catch @ 02be65d4 */
    puVar11 = (undefined8 *)FUN_028afe54(plVar10,*(long *)puVar1,0);
LAB_02be65f0:
    (*(code *)*puVar11)(plVar10,puVar11[1]);
  }
  goto LAB_02be6424;
}

