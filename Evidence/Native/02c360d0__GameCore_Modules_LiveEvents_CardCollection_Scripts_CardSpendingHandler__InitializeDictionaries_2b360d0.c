/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardSpendingHandler$$InitializeDictionaries
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardSpendingHandler__InitializeDictionaries (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardSpendingHandler_o* __this, System_Collections_Generic_List_Set__o* sets, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardSpendingHandler$$InitializeDictionaries
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardSpendingHandler__InitializeDictionaries
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardSpendingHandler_o* __this,
   System_Collections_Generic_List_Set__o* sets, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardSpendingHandler__InitializeDictionaries_2b360d0
               (long param_1,long param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  ulong uVar12;
  long lVar13;
  long *plVar14;
  long lVar15;
  int iVar16;
  int iVar17;
  long lVar18;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  ulong uStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  if ((bRam000000000646eb36 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607eb40);
    FUN_028c25b8(PTR_DAT_0607eb48);
    FUN_028c25b8(PTR_DAT_0607eb50);
    FUN_028c25b8(PTR_DAT_0607eb58);
    FUN_028c25b8(PTR_DAT_0607eb60);
    FUN_028c25b8(PTR_DAT_0607eb68);
    FUN_028c25b8(PTR_DAT_0607eb70);
    FUN_028c25b8(PTR_DAT_0607eb78);
    FUN_028c25b8(PTR_DAT_0607eb80);
    FUN_028c25b8(PTR_DAT_0607eb88);
    FUN_028c25b8(PTR_DAT_0607eb90);
                    /* try { // try from 02c36184 to 02d362a3 has its CatchHandler @ 02c36184
                       catch() { ... } // from try @ 02c36184 with catch @ 02c36184
                       catch() { ... } // from try @ 02c36714 with catch @ 02c36184
                       catch() { ... } // from try @ 02c3677c with catch @ 02c36184
                       catch() { ... } // from try @ 02c36830 with catch @ 02c36184
                       catch() { ... } // from try @ 02c36880 with catch @ 02c36184 */
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607eb98);
    FUN_028c25b8(PTR_DAT_0607eba0);
    FUN_028c25b8(PTR_DAT_0607e938);
    FUN_028c25b8(PTR_DAT_0607eba8);
    FUN_028c25b8(PTR_DAT_0607ebb0);
    FUN_028c25b8(PTR_DAT_06072860);
    FUN_028c25b8(PTR_DAT_06074240);
    FUN_028c25b8(PTR_DAT_06072888);
    FUN_028c25b8(PTR_DAT_06074248);
    FUN_028c25b8(PTR_DAT_0607e948);
    bRam000000000646eb36 = 1;
  }
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  lStack_88 = 0;
  if ((*(long *)(param_1 + 0x10) != 0) &&
     (System_Collections_Generic_Dictionary_int__object___Clear_46c9e3c
                (*(long *)(param_1 + 0x10),*(undefined8 *)PTR_DAT_0607eb40),
     puVar5 = PTR_DAT_0607eb68, puVar4 = PTR_DAT_0607e938, puVar3 = PTR_DAT_06072888, param_2 != 0))
  {
    if (0 < *(int *)(param_2 + 0x18)) {
      iVar16 = 0;
      do {
        lVar8 = System_Collections_Generic_List_object___get_Item_35b3520
                          (param_2,iVar16,*(undefined8 *)PTR_DAT_06074248);
        if ((lVar8 == 0) || (lVar9 = *(long *)(lVar8 + 0x18), lVar9 == 0)) goto LAB_02c365f0;
        iVar17 = 0;
        while (iVar17 < *(int *)(lVar9 + 0x18)) {
                    /* try { // try from 02c362a4 to 02d362c3 has its CatchHandler @ 02c367f8 */
          lVar9 = System_Collections_Generic_List_object___get_Item_35b3520
                            (lVar9,iVar17,*(undefined8 *)puVar3);
          if (lVar9 == 0) goto LAB_02c365f0;
          iVar7 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_Card__get_ExtraStarValue_2b79940
                            (lVar9,0);
          if (0 < iVar7) {
            if (*(long *)(param_1 + 0x10) == 0) goto LAB_02c365f0;
                    /* try { // try from 02c362d0 to 02d362f3 has its CatchHandler @ 02c367f0 */
            uVar10 = System_Collections_Generic_Dictionary_int__object___ContainsKey_46c9ea8
                               (*(long *)(param_1 + 0x10),*(undefined4 *)(lVar9 + 0x18),
                                *(undefined8 *)PTR_DAT_0607eb48);
            if ((uVar10 & 1) == 0) {
              lVar18 = *(long *)(param_1 + 0x10);
              uVar1 = *(undefined4 *)(lVar9 + 0x18);
              uVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607e948);
              System_Collections_Generic_List_object____ctor_35b2fbc
                        (uVar11,*(undefined8 *)PTR_DAT_0607ebb0);
              if (lVar18 == 0) goto LAB_02c365f0;
                    /* try { // try from 02c36310 to 02d36313 has its CatchHandler @ 02c367d4 */
              System_Collections_Generic_Dictionary_int__object___set_Item_46c9ca0
                        (lVar18,uVar1,uVar11,*(undefined8 *)PTR_DAT_0607eb70);
            }
                    /* try { // try from 02c3632c to 02d36333 has its CatchHandler @ 02c367c4 */
            if ((*(long *)(param_1 + 0x10) == 0) ||
               (lVar18 = System_Collections_Generic_Dictionary_int__object___get_Item_46c9c14
                                   (*(long *)(param_1 + 0x10),*(undefined4 *)(lVar9 + 0x18),
                                    *(undefined8 *)puVar5), lVar18 == 0)) goto LAB_02c365f0;
            lVar13 = *(long *)(lVar18 + 0x10);
            lVar15 = *(long *)puVar4;
                    /* try { // try from 02c36354 to 02d36367 has its CatchHandler @ 02c367e8 */
            *(int *)(lVar18 + 0x1c) = *(int *)(lVar18 + 0x1c) + 1;
            if (lVar13 == 0) goto LAB_02c365f0;
            uVar2 = *(uint *)(lVar18 + 0x18);
            if (uVar2 < *(uint *)(lVar13 + 0x18)) {
              *(uint *)(lVar18 + 0x18) = uVar2 + 1;
              plVar14 = (long *)(lVar13 + (long)(int)uVar2 * 8 + 0x20);
              *plVar14 = lVar9;
                    /* try { // try from 02c3637c to 02d36383 has its CatchHandler @ 02c367c0 */
              thunk_FUN_028d9024(plVar14,lVar9);
            }
            else {
              System_Collections_Generic_List_object___AddWithResize_35b37f0
                        (lVar18,lVar9,
                         *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
            }
          }
          lVar9 = *(long *)(lVar8 + 0x18);
          iVar17 = iVar17 + 1;
          if (lVar9 == 0) goto LAB_02c365f0;
        }
        iVar16 = iVar16 + 1;
      } while (iVar16 < *(int *)(param_2 + 0x18));
    }
    if (*(long *)(param_1 + 0x18) != 0) {
      System_Collections_Generic_Dictionary_int__object___Clear_46c9e3c
                (*(long *)(param_1 + 0x18),*(undefined8 *)PTR_DAT_0607eb40);
      puVar6 = PTR_DAT_0607eba8;
      puVar3 = PTR_DAT_0607eb90;
      if (*(long *)(param_1 + 0x20) != 0) {
        System_Collections_Generic_Dictionary_int__int___GetEnumerator_46bfda0
                  (&uStack_a8,*(long *)(param_1 + 0x20),*(undefined8 *)PTR_DAT_0607eb50);
        uStack_78 = uStack_a0;
        uStack_80 = uStack_a8;
        uStack_68 = uStack_90;
        uStack_70 = uStack_98;
LAB_02c36414:
        do {
          do {
                    /* try { // try from 02c36424 to 02d36427 has its CatchHandler @ 02c36788 */
            uVar12 = System_Collections_Generic_Dictionary_Enumerator_int__int___MoveNext_489d8b0
                               (&uStack_80,*(undefined8 *)PTR_DAT_0607eb80);
            uVar10 = uStack_70;
            if ((uVar12 & 1) == 0) {
              System_Collections_Generic_Dictionary_Enumerator_int__int___Dispose_489d9b0
                        (&uStack_80,*(undefined8 *)PTR_DAT_0607eb78);
                    /* try { // try from 02c365d4 to 02d365db has its CatchHandler @ 02c36780 */
                    /* try { // try from 02c365ec to 02d365f7 has its CatchHandler @ 02c3677c */
              return;
            }
            if (*(long *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
                    /* try { // try from 02c36434 to 02d36457 has its CatchHandler @ 02c367e4 */
            iVar16 = uStack_70._4_4_;
            uVar12 = System_Collections_Generic_Dictionary_int__object___TryGetValue_46cb764
                               (*(long *)(param_1 + 0x10),uStack_70 & 0xffffffff,&lStack_88,
                                *(undefined8 *)PTR_DAT_0607eb60);
          } while ((uVar12 & 1) == 0);
          iVar17 = 0;
          do {
            lVar8 = lStack_88;
            if (iVar16 <= iVar17) goto LAB_02c36414;
                    /* try { // try from 02c36474 to 02d36477 has its CatchHandler @ 02c367b8 */
            if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
              FUN_028c272c();
            }
            lVar8 = _GameCore_Scripts_Utilities_Extensions_Extensions__GetRandomElement_object__314d864
                              (lVar8,*(undefined8 *)puVar3);
                    /* try { // try from 02c3648c to 02d36493 has its CatchHandler @ 02c367a8 */
            if (*(long *)(param_1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            uVar12 = System_Collections_Generic_Dictionary_int__object___ContainsKey_46c9ea8
                               (*(long *)(param_1 + 0x18),uVar10 & 0xffffffff,
                                *(undefined8 *)PTR_DAT_0607eb48);
            if ((uVar12 & 1) == 0) {
              lVar9 = *(long *)(param_1 + 0x18);
                    /* try { // try from 02c364b4 to 02d364c7 has its CatchHandler @ 02c367e0 */
              uVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607e948);
              System_Collections_Generic_List_object____ctor_35b2fbc
                        (uVar11,*(undefined8 *)PTR_DAT_0607ebb0);
              if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
                    /* try { // try from 02c364dc to 02d364e3 has its CatchHandler @ 02c367a4 */
              System_Collections_Generic_Dictionary_int__object___set_Item_46c9ca0
                        (lVar9,uVar10 & 0xffffffff,uVar11,*(undefined8 *)PTR_DAT_0607eb70);
            }
            if (*(long *)(param_1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            lVar9 = System_Collections_Generic_Dictionary_int__object___get_Item_46c9c14
                              (*(long *)(param_1 + 0x18),uVar10 & 0xffffffff,*(undefined8 *)puVar5);
            if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
                    /* try { // try from 02c3650c to 02d36563 has its CatchHandler @ 02c367f4 */
            lVar18 = *(long *)(lVar9 + 0x10);
            lVar13 = *(long *)puVar4;
            *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
            if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            uVar2 = *(uint *)(lVar9 + 0x18);
            if (uVar2 < *(uint *)(lVar18 + 0x18)) {
              *(uint *)(lVar9 + 0x18) = uVar2 + 1;
              plVar14 = (long *)(lVar18 + (long)(int)uVar2 * 8 + 0x20);
              *plVar14 = lVar8;
              thunk_FUN_028d9024(plVar14,lVar8);
            }
            else {
              System_Collections_Generic_List_object___AddWithResize_35b37f0
                        (lVar9,lVar8,
                         *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
            }
            if (lStack_88 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
                    /* try { // try from 02c36574 to 02d3657b has its CatchHandler @ 02c367ec */
            System_Collections_Generic_List_object___Remove_35b4ea8
                      (lStack_88,lVar8,*(undefined8 *)puVar6);
                    /* try { // try from 02c3657c to 02d36583 has its CatchHandler @ 02c367a0 */
            if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            if (lStack_88 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02c3660c to 02d36617 has its CatchHandler @ 02c367fc */
              FUN_028c284c();
            }
            iVar17 = iVar17 + *(int *)(lVar8 + 0x20) + -1;
                    /* try { // try from 02c36598 to 02d3659f has its CatchHandler @ 02c36790 */
          } while (*(int *)(lStack_88 + 0x18) != 0);
          if (*(long *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
                    /* try { // try from 02c365b0 to 02d365bb has its CatchHandler @ 02c3678c */
          System_Collections_Generic_Dictionary_int__object___Remove_46cb13c
                    (*(long *)(param_1 + 0x10),uVar10 & 0xffffffff,*(undefined8 *)PTR_DAT_0607eb58);
        } while( true );
      }
    }
  }
LAB_02c365f0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

