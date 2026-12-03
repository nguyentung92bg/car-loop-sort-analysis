/* IL2CPP: _Project.Scripts.Data.LevelData$$GetPathWorldPositionsByIndex
System_Collections_Generic_List_Vector3__o* _Project_Scripts_Data_LevelData__GetPathWorldPositionsByIndex (_Project_Scripts_Data_LevelData_o* __this, float cellSize, float worldY, System_String_o** warning, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.LevelData$$GetPathWorldPositionsByIndex
   System_Collections_Generic_List_Vector3__o*
   _Project_Scripts_Data_LevelData__GetPathWorldPositionsByIndex (_Project_Scripts_Data_LevelData_o*
   __this, float cellSize, float worldY, System_String_o** warning, const MethodInfo* method); */

long _Project_Scripts_Data_LevelData__GetPathWorldPositionsByIndex_2c9b410
               (float param_1,undefined8 param_2,long param_3,undefined8 *param_4)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  int iVar17;
  undefined8 uVar18;
  int iVar19;
  float fVar20;
  int iVar21;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  long lStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long lStack_90;
  
  puVar6 = PTR_DAT_060876b0;
  puVar5 = PTR_DAT_060876a8;
  puVar4 = PTR_DAT_060876a0;
  puVar3 = PTR_DAT_06087698;
                    /* try { // try from 02d9b42c to 02e9b42f has its CatchHandler @ 02d9b6ac */
                    /* try { // try from 02d9b434 to 02e9b43f has its CatchHandler @ 02d9b6b0 */
                    /* try { // try from 02d9b454 to 02e9b51f has its CatchHandler @ 02d9b6cc */
  if ((bRam000000000646f7c0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060876b8);
    FUN_028c25b8(PTR_DAT_060876c0);
    FUN_028c25b8(PTR_DAT_060876c8);
    FUN_028c25b8(PTR_DAT_060876d0);
    FUN_028c25b8(PTR_DAT_060876b0);
    FUN_028c25b8(PTR_DAT_060876d8);
    FUN_028c25b8(PTR_DAT_060876a8);
    FUN_028c25b8(PTR_DAT_060876e0);
    FUN_028c25b8(PTR_DAT_060876e8);
    FUN_028c25b8(PTR_DAT_060876f0);
    FUN_028c25b8(PTR_DAT_060876f8);
    FUN_028c25b8(PTR_DAT_06087700);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06087698);
    FUN_028c25b8(PTR_DAT_06087708);
    FUN_028c25b8(PTR_DAT_06087710);
                    /* try { // try from 02d9b530 to 02e9b5b7 has its CatchHandler @ 02d9b6c8 */
    FUN_028c25b8(PTR_DAT_06087718);
    FUN_028c25b8(PTR_DAT_060876a0);
    FUN_028c25b8(PTR_DAT_0606f930);
    FUN_028c25b8(PTR_DAT_06087720);
    FUN_028c25b8(PTR_DAT_06087728);
    FUN_028c25b8(PTR_DAT_060773e0);
    FUN_028c25b8(PTR_DAT_06087730);
    FUN_028c25b8(PTR_DAT_0606f948);
    FUN_028c25b8(PTR_DAT_06087738);
    FUN_028c25b8(PTR_DAT_06071118);
    FUN_028c25b8(PTR_DAT_06087740);
                    /* try { // try from 02d9b5b8 to 02e9b65f has its CatchHandler @ 02d9b388 */
    FUN_028c25b8(PTR_DAT_06087748);
    FUN_028c25b8(PTR_DAT_0606f940);
    FUN_028c25b8(PTR_DAT_06087668);
    FUN_028c25b8(PTR_DAT_06087680);
    FUN_028c25b8(PTR_DAT_06075658);
    FUN_028c25b8(PTR_DAT_06087750);
    FUN_028c25b8(PTR_DAT_06087758);
    FUN_028c25b8(PTR_DAT_06087760);
    FUN_028c25b8(PTR_DAT_06087768);
    FUN_028c25b8(PTR_DAT_06087770);
    FUN_028c25b8(PTR_DAT_06087778);
    FUN_028c25b8(PTR_DAT_06087780);
    FUN_028c25b8(PTR_DAT_06087788);
    FUN_028c25b8(PTR_DAT_06087790);
                    /* try { // try from 02d9b660 to 02e9b667 has its CatchHandler @ 02d9b6a8 */
    FUN_028c25b8(PTR_DAT_06087690);
    FUN_028c25b8(PTR_DAT_06087798);
                    /* try { // try from 02d9b678 to 02e9b683 has its CatchHandler @ 02d9b6a4 */
    FUN_028c25b8(PTR_DAT_0606e368);
    bRam000000000646f7c0 = 1;
  }
  uStack_a0 = 0;
  uStack_98 = 0;
  lStack_90 = 0;
                    /* try { // try from 02d9b698 to 02e9b69b has its CatchHandler @ 02d9b6c4 */
  *param_4 = 0;
                    /* try { // try from 02d9b69c to 02e9b69f has its CatchHandler @ 02d9b6c0 */
  thunk_FUN_028d9024(param_4,0);
                    /* try { // try from 02d9b6a0 to 02e9b6a3 has its CatchHandler @ 02d9b6b8 */
                    /* catch() { ... } // from try @ 02d9b678 with catch @ 02d9b6a4
                       try { // try from 02d9b6a4 to 02e9b6e3 has its CatchHandler @ 02d9b388 */
  uVar15 = *(undefined8 *)(param_3 + 0x48);
                    /* catch() { ... } // from try @ 02d9b660 with catch @ 02d9b6a8 */
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
                    /* catch() { ... } // from try @ 02d9b42c with catch @ 02d9b6ac */
                    /* catch() { ... } // from try @ 02d9b434 with catch @ 02d9b6b0 */
                    /* catch() { ... } // from try @ 02d9b40c with catch @ 02d9b6b4 */
                    /* catch() { ... } // from try @ 02d9b6a0 with catch @ 02d9b6b8 */
                    /* catch() { ... } // from try @ 02d9b3fc with catch @ 02d9b6bc */
  System_Func_object__bool____ctor_4a60944(uVar8,param_3,*(undefined8 *)puVar4,0);
                    /* catch() { ... } // from try @ 02d9b69c with catch @ 02d9b6c0 */
                    /* catch() { ... } // from try @ 02d9b698 with catch @ 02d9b6c4 */
                    /* catch() { ... } // from try @ 02d9b530 with catch @ 02d9b6c8 */
                    /* catch() { ... } // from try @ 02d9b454 with catch @ 02d9b6cc */
  uVar8 = System_Linq_Enumerable__Where_object__313c6b0(uVar15,uVar8,*(undefined8 *)puVar5);
  lVar9 = System_Linq_Enumerable__ToList_object__313bd34(uVar8,*(undefined8 *)puVar6);
  puVar4 = PTR_DAT_06087690;
  if (lVar9 != 0) {
    iVar19 = *(int *)(lVar9 + 0x18);
                    /* try { // try from 02d9b6e4 to 02e9b6fb has its CatchHandler @ 02d9b7d8 */
    if (iVar19 == 0) {
      lVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606f940);
                    /* try { // try from 02d9be98 to 02e9bf3f has its CatchHandler @ 02d9bc68 */
      System_Collections_Generic_List_Vector3____ctor_362d874(lVar9,*(undefined8 *)PTR_DAT_0606f948)
      ;
      return lVar9;
    }
    lVar10 = *(long *)PTR_DAT_06087690;
                    /* try { // try from 02d9b6fc to 02e9b7c7 has its CatchHandler @ 02d9b388 */
    if (*(int *)(lVar10 + 0xe0) == 0) {
      FUN_028c272c();
      lVar10 = *(long *)puVar4;
    }
    lVar16 = *(long *)(*(long *)(lVar10 + 0xb8) + 0x10);
    if (lVar16 == 0) {
      if (*(int *)(lVar10 + 0xe0) == 0) {
        FUN_028c272c();
        lVar10 = *(long *)puVar4;
      }
      uVar8 = **(undefined8 **)(lVar10 + 0xb8);
      lVar16 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
      System_Func_object__bool____ctor_4a60944(lVar16,uVar8,*(undefined8 *)PTR_DAT_06087750,0);
      plVar11 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x10);
      *plVar11 = lVar16;
      thunk_FUN_028d9024(plVar11,lVar16);
    }
    uVar8 = System_Linq_Enumerable__Where_object__313c6b0(lVar9,lVar16,*(undefined8 *)puVar5);
    uVar8 = System_Linq_Enumerable__ToList_object__313bd34(uVar8,*(undefined8 *)puVar6);
    lVar10 = *(long *)puVar4;
    if (*(int *)(lVar10 + 0xe0) == 0) {
      FUN_028c272c(lVar10);
      lVar10 = *(long *)puVar4;
    }
    puVar3 = PTR_DAT_060876b8;
    lVar16 = *(long *)(*(long *)(lVar10 + 0xb8) + 0x18);
    if (lVar16 == 0) {
      if (*(int *)(lVar10 + 0xe0) == 0) {
        FUN_028c272c(lVar10);
        lVar10 = *(long *)puVar4;
      }
                    /* try { // try from 02d9b7c8 to 02e9b7d7 has its CatchHandler @ 02d9b7d8 */
      uVar15 = **(undefined8 **)(lVar10 + 0xb8);
                    /* catch() { ... } // from try @ 02d9b6e4 with catch @ 02d9b7d8
                       catch() { ... } // from try @ 02d9b7c8 with catch @ 02d9b7d8 */
      lVar16 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06087710);
                    /* try { // try from 02d9b7dc to 02e9b7df has its CatchHandler @ 02d9b7e8 */
                    /* try { // try from 02d9b7e0 to 02e9b7eb has its CatchHandler @ 02d9b388 */
                    /* catch() { ... } // from try @ 02d9b7dc with catch @ 02d9b7e8 */
      System_Func_object__int____ctor_4a60db4(lVar16,uVar15,*(undefined8 *)PTR_DAT_06087758,0);
                    /* try { // try from 02d9b7f8 to 02e9b86f has its CatchHandler @ 02d9b7f8
                       catch() { ... } // from try @ 02d9b7f8 with catch @ 02d9b7f8
                       catch() { ... } // from try @ 02d9ba28 with catch @ 02d9b7f8
                       catch() { ... } // from try @ 02d9bb14 with catch @ 02d9b7f8
                       catch() { ... } // from try @ 02d9bb6c with catch @ 02d9b7f8
                       catch() { ... } // from try @ 02d9bc50 with catch @ 02d9b7f8 */
      plVar11 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x18);
      *plVar11 = lVar16;
      thunk_FUN_028d9024(plVar11,lVar16);
    }
    uVar15 = System_Linq_Enumerable__GroupBy_object__int__312d76c
                       (uVar8,lVar16,*(undefined8 *)puVar3);
    lVar10 = *(long *)puVar4;
    if (*(int *)(lVar10 + 0xe0) == 0) {
      FUN_028c272c(lVar10);
      lVar10 = *(long *)puVar4;
    }
    puVar3 = PTR_DAT_060876e0;
    lVar16 = *(long *)(*(long *)(lVar10 + 0xb8) + 0x20);
    if (lVar16 == 0) {
      if (*(int *)(lVar10 + 0xe0) == 0) {
        FUN_028c272c(lVar10);
        lVar10 = *(long *)puVar4;
      }
      uVar18 = **(undefined8 **)(lVar10 + 0xb8);
                    /* try { // try from 02d9b870 to 02e9b873 has its CatchHandler @ 02d9bb2c */
      lVar16 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06087718);
                    /* try { // try from 02d9b87c to 02e9b87f has its CatchHandler @ 02d9bb24 */
      System_Func_object__bool____ctor_4a60944(lVar16,uVar18,*(undefined8 *)PTR_DAT_06087760,0);
                    /* try { // try from 02d9b89c to 02e9b89f has its CatchHandler @ 02d9bb1c */
      plVar11 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x20);
      *plVar11 = lVar16;
                    /* try { // try from 02d9b8a4 to 02e9b8af has its CatchHandler @ 02d9bb20 */
      thunk_FUN_028d9024(plVar11,lVar16);
    }
    uVar15 = System_Linq_Enumerable__Where_object__313c6b0(uVar15,lVar16,*(undefined8 *)puVar3);
    lVar10 = *(long *)puVar4;
                    /* try { // try from 02d9b8c4 to 02e9b98f has its CatchHandler @ 02d9bb3c */
    if (*(int *)(lVar10 + 0xe0) == 0) {
      FUN_028c272c(lVar10);
      lVar10 = *(long *)puVar4;
    }
    puVar5 = PTR_DAT_060876d8;
    puVar3 = PTR_DAT_060876c8;
    lVar16 = *(long *)(*(long *)(lVar10 + 0xb8) + 0x28);
    if (lVar16 == 0) {
      if (*(int *)(lVar10 + 0xe0) == 0) {
        FUN_028c272c(lVar10);
        lVar10 = *(long *)puVar4;
      }
      uVar18 = **(undefined8 **)(lVar10 + 0xb8);
      lVar16 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06087708);
      System_Func_object__int____ctor_4a60db4(lVar16,uVar18,*(undefined8 *)PTR_DAT_06087768,0);
      plVar11 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x28);
      *plVar11 = lVar16;
      thunk_FUN_028d9024(plVar11,lVar16);
    }
    uVar15 = System_Linq_Enumerable__Select_object__int__31328a0
                       (uVar15,lVar16,*(undefined8 *)puVar3);
    lVar10 = System_Linq_Enumerable__ToList_int__313bbc0(uVar15,*(undefined8 *)puVar5);
    puVar5 = PTR_DAT_06087790;
    puVar4 = PTR_DAT_06087730;
    puVar3 = PTR_DAT_06087668;
    if (lVar10 != 0) {
      if (0 < *(int *)(lVar10 + 0x18)) {
                    /* try { // try from 02d9b9a0 to 02e9ba27 has its CatchHandler @ 02d9bb38 */
        uVar15 = System_String__Join_int__321dc18
                           (*(undefined8 *)PTR_DAT_0606e368,lVar10,*(undefined8 *)PTR_DAT_06075658);
        uVar15 = System_String__Concat_4d2ec84(*(undefined8 *)PTR_DAT_06087798,uVar15,0);
        *param_4 = uVar15;
        thunk_FUN_028d9024(param_4,uVar15);
      }
      lVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
      System_Collections_Generic_List_object____ctor_35b302c(lVar10,iVar19,*(undefined8 *)puVar4);
      lVar16 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
      _Project_Scripts_Data_LevelData___c__DisplayClass22_0___ctor_2c9dfd8(lVar16,0);
      if (lVar16 != 0) {
        *(undefined4 *)(lVar16 + 0x10) = 1;
        puVar7 = PTR_DAT_06087788;
        puVar6 = PTR_DAT_06087720;
        puVar5 = PTR_DAT_06087700;
        puVar4 = PTR_DAT_06087680;
        puVar3 = PTR_DAT_060711c8;
        if (0 < iVar19) {
          do {
            uVar15 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
            System_Predicate_object____ctor_3873ed0(uVar15,lVar16,*(undefined8 *)puVar7,0);
            if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar15 = _GameCore_Scripts_Utilities_Extensions_Extensions__FirstOrDefault_object__314c7a0
                               (uVar8,uVar15,*(undefined8 *)puVar5);
            if (lVar10 == 0) goto LAB_02d9bed8;
            lVar13 = *(long *)(lVar10 + 0x10);
            lVar14 = *(long *)puVar6;
            *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
            if (lVar13 == 0) goto LAB_02d9bed8;
            uVar1 = *(uint *)(lVar10 + 0x18);
            if (uVar1 < *(uint *)(lVar13 + 0x18)) {
              *(uint *)(lVar10 + 0x18) = uVar1 + 1;
              *(undefined8 *)(lVar13 + (long)(int)uVar1 * 8 + 0x20) = uVar15;
              thunk_FUN_028d9024();
            }
            else {
                    /* try { // try from 02d9bad0 to 02e9bad7 has its CatchHandler @ 02d9bb18 */
              System_Collections_Generic_List_object___AddWithResize_35b37f0
                        (lVar10,uVar15,
                         *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
            }
            iVar21 = *(int *)(lVar16 + 0x10) + 1;
            *(int *)(lVar16 + 0x10) = iVar21;
                    /* try { // try from 02d9bae8 to 02e9baf3 has its CatchHandler @ 02d9bb14 */
          } while (iVar21 <= iVar19);
        }
        puVar3 = PTR_DAT_06087690;
        lVar16 = *(long *)PTR_DAT_06087690;
        if (*(int *)(lVar16 + 0xe0) == 0) {
          FUN_028c272c();
          lVar16 = *(long *)puVar3;
        }
                    /* try { // try from 02d9bb08 to 02e9bb0b has its CatchHandler @ 02d9bb34 */
        puVar6 = PTR_DAT_060876b0;
        puVar5 = PTR_DAT_060876a8;
        puVar4 = PTR_DAT_06087698;
                    /* try { // try from 02d9bb0c to 02e9bb0f has its CatchHandler @ 02d9bb30 */
                    /* try { // try from 02d9bb10 to 02e9bb13 has its CatchHandler @ 02d9bb28 */
                    /* catch() { ... } // from try @ 02d9bae8 with catch @ 02d9bb14
                       try { // try from 02d9bb14 to 02e9bb53 has its CatchHandler @ 02d9b7f8 */
                    /* catch() { ... } // from try @ 02d9bad0 with catch @ 02d9bb18 */
                    /* catch() { ... } // from try @ 02d9b89c with catch @ 02d9bb1c */
                    /* catch() { ... } // from try @ 02d9b8a4 with catch @ 02d9bb20 */
                    /* catch() { ... } // from try @ 02d9b87c with catch @ 02d9bb24 */
        lVar13 = *(long *)(*(long *)(lVar16 + 0xb8) + 0x30);
                    /* catch() { ... } // from try @ 02d9bb10 with catch @ 02d9bb28 */
        if (lVar13 == 0) {
                    /* catch() { ... } // from try @ 02d9b870 with catch @ 02d9bb2c */
                    /* catch() { ... } // from try @ 02d9bb0c with catch @ 02d9bb30 */
          if (*(int *)(lVar16 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02d9bb08 with catch @ 02d9bb34 */
            FUN_028c272c();
                    /* catch() { ... } // from try @ 02d9b9a0 with catch @ 02d9bb38 */
            lVar16 = *(long *)puVar3;
          }
                    /* catch() { ... } // from try @ 02d9b8c4 with catch @ 02d9bb3c */
          uVar8 = **(undefined8 **)(lVar16 + 0xb8);
          lVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
                    /* try { // try from 02d9bb54 to 02e9bb6b has its CatchHandler @ 02d9bc48 */
          System_Func_object__bool____ctor_4a60944(lVar13,uVar8,*(undefined8 *)PTR_DAT_06087770,0);
                    /* try { // try from 02d9bb6c to 02e9bc37 has its CatchHandler @ 02d9b7f8 */
          plVar11 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x30);
          *plVar11 = lVar13;
          thunk_FUN_028d9024(plVar11,lVar13);
        }
        uVar8 = System_Linq_Enumerable__Where_object__313c6b0(lVar9,lVar13,*(undefined8 *)puVar5);
        lVar16 = *(long *)puVar3;
        if (*(int *)(lVar16 + 0xe0) == 0) {
          FUN_028c272c(lVar16);
          lVar16 = *(long *)puVar3;
        }
        puVar4 = PTR_DAT_060876c0;
        lVar13 = *(long *)(*(long *)(lVar16 + 0xb8) + 0x38);
        if (lVar13 == 0) {
          if (*(int *)(lVar16 + 0xe0) == 0) {
            FUN_028c272c(lVar16);
            lVar16 = *(long *)puVar3;
          }
          uVar15 = **(undefined8 **)(lVar16 + 0xb8);
          lVar13 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06087710);
          System_Func_object__int____ctor_4a60db4(lVar13,uVar15,*(undefined8 *)PTR_DAT_06087778,0);
          plVar11 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x38);
          *plVar11 = lVar13;
          thunk_FUN_028d9024(plVar11,lVar13);
        }
        uVar8 = System_Linq_Enumerable__OrderBy_object__int__31305a4
                          (uVar8,lVar13,*(undefined8 *)puVar4);
        lVar16 = *(long *)puVar3;
        if (*(int *)(lVar16 + 0xe0) == 0) {
                    /* try { // try from 02d9bc38 to 02e9bc47 has its CatchHandler @ 02d9bc48 */
          FUN_028c272c(lVar16);
          lVar16 = *(long *)puVar3;
        }
        puVar4 = PTR_DAT_060876d0;
                    /* catch() { ... } // from try @ 02d9bb54 with catch @ 02d9bc48
                       catch() { ... } // from try @ 02d9bc38 with catch @ 02d9bc48 */
                    /* try { // try from 02d9bc4c to 02e9bc4f has its CatchHandler @ 02d9bc58 */
        lVar13 = *(long *)(*(long *)(lVar16 + 0xb8) + 0x40);
                    /* try { // try from 02d9bc50 to 02e9bc5b has its CatchHandler @ 02d9b7f8 */
        if (lVar13 == 0) {
                    /* catch() { ... } // from try @ 02d9bc4c with catch @ 02d9bc58 */
          if (*(int *)(lVar16 + 0xe0) == 0) {
            FUN_028c272c(lVar16);
                    /* try { // try from 02d9bc68 to 02e9bcdb has its CatchHandler @ 02d9bc68
                       catch() { ... } // from try @ 02d9bc68 with catch @ 02d9bc68
                       catch() { ... } // from try @ 02d9be98 with catch @ 02d9bc68
                       catch() { ... } // from try @ 02d9bf84 with catch @ 02d9bc68
                       catch() { ... } // from try @ 02d9bfdc with catch @ 02d9bc68
                       catch() { ... } // from try @ 02d9c0c0 with catch @ 02d9bc68 */
            lVar16 = *(long *)puVar3;
          }
          uVar15 = **(undefined8 **)(lVar16 + 0xb8);
          lVar13 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06087710);
          System_Func_object__int____ctor_4a60db4(lVar13,uVar15,*(undefined8 *)PTR_DAT_06087780,0);
          plVar11 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x40);
          *plVar11 = lVar13;
          thunk_FUN_028d9024(plVar11,lVar13);
        }
        uVar8 = System_Linq_Enumerable__ThenBy_object__int__31399b8
                          (uVar8,lVar13,*(undefined8 *)puVar4);
        lVar16 = System_Linq_Enumerable__ToList_object__313bd34(uVar8,*(undefined8 *)puVar6);
        puVar4 = PTR_DAT_06087748;
        puVar3 = PTR_DAT_06087740;
        if (lVar10 != 0) {
          iVar19 = *(int *)(lVar10 + 0x18);
          if (0 < iVar19) {
                    /* try { // try from 02d9bcdc to 02e9bce3 has its CatchHandler @ 02d9bf9c */
                    /* try { // try from 02d9bcec to 02e9bcef has its CatchHandler @ 02d9bf94 */
            iVar21 = 0;
            iVar17 = 0;
            do {
              lVar13 = System_Collections_Generic_List_object___get_Item_35b3520
                                 (lVar10,iVar21,*(undefined8 *)puVar3);
              if (lVar13 == 0) {
                    /* try { // try from 02d9bd0c to 02e9bd0f has its CatchHandler @ 02d9bf8c */
                if (lVar16 == 0) goto LAB_02d9bed8;
                    /* try { // try from 02d9bd14 to 02e9bd1f has its CatchHandler @ 02d9bf90 */
                if (iVar17 < *(int *)(lVar16 + 0x18)) {
                  uVar8 = System_Collections_Generic_List_object___get_Item_35b3520
                                    (lVar16,iVar17,*(undefined8 *)puVar3);
                  iVar17 = iVar17 + 1;
                    /* try { // try from 02d9bd34 to 02e9bdff has its CatchHandler @ 02d9bfac */
                }
                else {
                  iVar2 = *(int *)(lVar9 + 0x18) + -1;
                  iVar19 = iVar21;
                  if (iVar2 <= iVar21) {
                    iVar19 = iVar2;
                  }
                  uVar8 = System_Collections_Generic_List_object___get_Item_35b3520
                                    (lVar9,iVar19,*(undefined8 *)puVar3);
                }
                System_Collections_Generic_List_object___set_Item_35b3574
                          (lVar10,iVar21,uVar8,*(undefined8 *)puVar4);
              }
              iVar19 = *(int *)(lVar10 + 0x18);
              iVar21 = iVar21 + 1;
            } while (iVar21 < iVar19);
          }
          puVar7 = PTR_DAT_06087728;
          puVar6 = PTR_DAT_060876f0;
          puVar5 = PTR_DAT_060876e8;
          puVar4 = PTR_DAT_060773e0;
          puVar3 = PTR_DAT_0606f930;
          lVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606f940);
          System_Collections_Generic_List_Vector3____ctor_362d8e4
                    (lVar9,iVar19,*(undefined8 *)puVar4);
          System_Collections_Generic_List_object___GetEnumerator_35b4388
                    (&uStack_b8,lVar10,*(undefined8 *)puVar7);
          uStack_98 = uStack_b0;
          uStack_a0 = uStack_b8;
          lStack_90 = lStack_a8;
          while( true ) {
            uVar12 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                               (&uStack_a0,*(undefined8 *)puVar6);
            if ((uVar12 & 1) == 0) {
              System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                        (&uStack_a0,*(undefined8 *)puVar5);
              return lVar9;
            }
            if (lStack_90 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            iVar19 = *(int *)(lStack_90 + 0x10);
            iVar21 = *(int *)(lStack_90 + 0x14);
                    /* try { // try from 02d9be10 to 02e9be97 has its CatchHandler @ 02d9bfa8 */
            lVar16 = *(long *)(lVar9 + 0x10);
            lVar10 = *(long *)puVar3;
            *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
            if (lVar16 == 0) break;
            uVar1 = *(uint *)(lVar9 + 0x18);
            fVar20 = ((float)iVar19 + 0.5) * param_1;
            if (uVar1 < *(uint *)(lVar16 + 0x18)) {
              lVar16 = lVar16 + (long)(int)uVar1 * 0xc;
              *(uint *)(lVar9 + 0x18) = uVar1 + 1;
              *(float *)(lVar16 + 0x20) = fVar20;
              *(int *)(lVar16 + 0x24) = (int)param_2;
              *(float *)(lVar16 + 0x28) = ((float)iVar21 + 0.5) * param_1;
            }
            else {
              System_Collections_Generic_List_Vector3___AddWithResize_362e108
                        (fVar20,param_2,lVar9,
                         *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
    }
  }
LAB_02d9bed8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

