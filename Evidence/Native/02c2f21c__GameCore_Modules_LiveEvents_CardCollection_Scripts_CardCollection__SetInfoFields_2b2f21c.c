/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$SetInfoFields
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__SetInfoFields (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$SetInfoFields
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__SetInfoFields
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__SetInfoFields_2b2f21c
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  long *plVar12;
  int iVar13;
  int iVar14;
  long lVar15;
  int iStack_68;
  
                    /* catch() { ... } // from try @ 02c2f198 with catch @ 02c2f21c */
                    /* catch() { ... } // from try @ 02c2ee2c with catch @ 02c2f220 */
                    /* catch() { ... } // from try @ 02c2f194 with catch @ 02c2f224 */
                    /* catch() { ... } // from try @ 02c2f190 with catch @ 02c2f228 */
                    /* catch() { ... } // from try @ 02c2ecd4 with catch @ 02c2f22c
                       catch() { ... } // from try @ 02c2f1a0 with catch @ 02c2f22c */
                    /* catch() { ... } // from try @ 02c2eca4 with catch @ 02c2f230 */
                    /* catch() { ... } // from try @ 02c2f008 with catch @ 02c2f234
                       catch() { ... } // from try @ 02c2f19c with catch @ 02c2f234 */
                    /* catch() { ... } // from try @ 02c2efd0 with catch @ 02c2f238 */
                    /* catch() { ... } // from try @ 02c2ec30 with catch @ 02c2f23c
                       catch() { ... } // from try @ 02c2ee10 with catch @ 02c2f23c
                       catch() { ... } // from try @ 02c2f034 with catch @ 02c2f23c */
  if ((bRam000000000646eb0d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e6e8);
                    /* try { // try from 02c2f254 to 02d2f26b has its CatchHandler @ 02c2f358 */
    FUN_028c25b8(PTR_DAT_0607e768);
    FUN_028c25b8(PTR_DAT_0607e770);
                    /* try { // try from 02c2f26c to 02d2f347 has its CatchHandler @ 02c2eb30 */
    FUN_028c25b8(PTR_DAT_06072860);
    FUN_028c25b8(PTR_DAT_0607da68);
    FUN_028c25b8(PTR_DAT_06074240);
    FUN_028c25b8(PTR_DAT_0607da70);
    FUN_028c25b8(PTR_DAT_06072888);
    FUN_028c25b8(PTR_DAT_06074248);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_0607e778);
    FUN_028c25b8(PTR_DAT_0607e780);
    FUN_028c25b8(PTR_DAT_0607e788);
    FUN_028c25b8(PTR_DAT_0607e790);
    FUN_028c25b8(PTR_DAT_0607e798);
    FUN_028c25b8(PTR_DAT_0607e7a0);
    bRam000000000646eb0d = 1;
  }
  plVar12 = (long *)PTR_DAT_0607e6e8;
  puVar1 = PTR_DAT_0606d8f8;
  plVar5 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_StageData_2b2e238
                             (param_1);
  uVar7 = 0;
  if (plVar5 != (long *)0x0) {
    lVar8 = *plVar5;
    uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar10 != 0) {
      piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
                    /* try { // try from 02c2f348 to 02d2f357 has its CatchHandler @ 02c2f358 */
        if (*(long *)(piVar11 + -2) == *plVar12) {
                    /* try { // try from 02c2f378 to 02d2f457 has its CatchHandler @ 02c2f378
                       catch() { ... } // from try @ 02c2f378 with catch @ 02c2f378
                       catch() { ... } // from try @ 02c2f7d0 with catch @ 02c2f378
                       catch() { ... } // from try @ 02c2f8e8 with catch @ 02c2f378
                       catch() { ... } // from try @ 02c2f97c with catch @ 02c2f378
                       catch() { ... } // from try @ 02c2f9ac with catch @ 02c2f378
                       catch() { ... } // from try @ 02c2faa8 with catch @ 02c2f378 */
          puVar6 = (undefined8 *)(lVar8 + (long)*piVar11 * 0x10 + 0x138);
          goto LAB_02c2f37c;
        }
        uVar10 = uVar10 - 1;
                    /* catch() { ... } // from try @ 02c2f254 with catch @ 02c2f358
                       catch() { ... } // from try @ 02c2f348 with catch @ 02c2f358 */
        piVar11 = piVar11 + 4;
                    /* try { // try from 02c2f35c to 02d2f35f has its CatchHandler @ 02c2f368 */
      } while (uVar10 != 0);
    }
                    /* try { // try from 02c2f360 to 02d2f36b has its CatchHandler @ 02c2eb30 */
                    /* catch() { ... } // from try @ 02c2f35c with catch @ 02c2f368 */
    puVar6 = (undefined8 *)FUN_028afe54(plVar5,*plVar12,0);
LAB_02c2f37c:
    uVar7 = (*(code *)*puVar6)(plVar5,puVar6[1]);
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar10 = UnityEngine_Object__op_Inequality_58688bc(uVar7,0,0);
  if ((uVar10 & 1) != 0) {
    uVar7 = *(undefined8 *)(param_1 + 0x40);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar10 = UnityEngine_Object__op_Inequality_58688bc(uVar7,0,0);
    if ((uVar10 & 1) != 0) {
      plVar5 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_StageData_2b2e238
                                 (param_1);
      puVar4 = PTR_DAT_0607e798;
      puVar3 = PTR_DAT_0607e778;
      puVar2 = PTR_DAT_0607e768;
      puVar1 = PTR_DAT_06072888;
      if (plVar5 == (long *)0x0) {
LAB_02c2f794:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      iStack_68 = 0;
LAB_02c2f40c:
      lVar8 = *plVar5;
      uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar10 != 0) {
        piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == *plVar12) {
            puVar6 = (undefined8 *)(lVar8 + (long)*piVar11 * 0x10 + 0x138);
            goto LAB_02c2f458;
          }
          uVar10 = uVar10 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar10 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(plVar5,*plVar12,0);
LAB_02c2f458:
                    /* try { // try from 02c2f458 to 02d2f46f has its CatchHandler @ 02c2f910 */
      lVar8 = (*(code *)*puVar6)(plVar5,puVar6[1]);
      if ((lVar8 != 0) && (*(long *)(lVar8 + 0x48) != 0)) {
        if (*(int *)(*(long *)(lVar8 + 0x48) + 0x18) <= iStack_68) {
          return;
        }
                    /* try { // try from 02c2f484 to 02d2f48b has its CatchHandler @ 02c2f904 */
        plVar5 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_StageData_2b2e238
                                   (param_1);
        if (plVar5 != (long *)0x0) {
          iVar13 = 0;
          do {
            lVar8 = *plVar5;
            uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
            if (uVar10 != 0) {
              piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
              do {
                if (*(long *)(piVar11 + -2) == *plVar12) {
                    /* try { // try from 02c2f4d4 to 02d2f4db has its CatchHandler @ 02c2f938 */
                  puVar6 = (undefined8 *)(lVar8 + (long)*piVar11 * 0x10 + 0x138);
                  goto LAB_02c2f4e0;
                }
                uVar10 = uVar10 - 1;
                piVar11 = piVar11 + 4;
              } while (uVar10 != 0);
            }
            puVar6 = (undefined8 *)FUN_028afe54(plVar5,*plVar12,0);
LAB_02c2f4e0:
            lVar8 = (*(code *)*puVar6)(plVar5,puVar6[1]);
                    /* try { // try from 02c2f4fc to 02d2f4ff has its CatchHandler @ 02c2f934 */
            if ((((lVar8 == 0) || (*(long *)(lVar8 + 0x48) == 0)) ||
                (lVar8 = System_Collections_Generic_List_object___get_Item_35b3520
                                   (*(long *)(lVar8 + 0x48),iStack_68,
                                    *(undefined8 *)PTR_DAT_0607da70), lVar8 == 0)) ||
               (*(long *)(lVar8 + 0x18) == 0)) break;
            if (*(int *)(*(long *)(lVar8 + 0x18) + 0x18) <= iVar13) goto LAB_02c2f778;
            lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607e790);
            System_Object___ctor_4ef61b4(lVar8,0);
                    /* try { // try from 02c2f548 to 02d2f56b has its CatchHandler @ 02c2f930 */
            plVar5 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_StageData_2b2e238
                                       (param_1);
            if (plVar5 == (long *)0x0) break;
            lVar9 = *plVar5;
            uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
            if (uVar10 != 0) {
              piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
              do {
                if (*(long *)(piVar11 + -2) == *plVar12) {
                  puVar6 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
                  goto LAB_02c2f5a0;
                }
                uVar10 = uVar10 - 1;
                    /* try { // try from 02c2f57c to 02d2f57f has its CatchHandler @ 02c2f91c */
                piVar11 = piVar11 + 4;
              } while (uVar10 != 0);
            }
            puVar6 = (undefined8 *)FUN_028afe54(plVar5,*plVar12,0);
LAB_02c2f5a0:
            lVar9 = (*(code *)*puVar6)(plVar5,puVar6[1]);
                    /* try { // try from 02c2f5b0 to 02d2f5b7 has its CatchHandler @ 02c2f90c */
                    /* try { // try from 02c2f5c4 to 02d2f5cf has its CatchHandler @ 02c2f8fc */
            if (((lVar9 == 0) || (*(long *)(lVar9 + 0x48) == 0)) ||
               ((lVar9 = System_Collections_Generic_List_object___get_Item_35b3520
                                   (*(long *)(lVar9 + 0x48),iStack_68,
                                    *(undefined8 *)PTR_DAT_0607da70), lVar9 == 0 ||
                ((*(long *)(lVar9 + 0x18) == 0 ||
                 (lVar9 = System_Collections_Generic_List_object___get_Item_35b3520
                                    (*(long *)(lVar9 + 0x18),iVar13,*(undefined8 *)PTR_DAT_06074248)
                 , lVar8 == 0)))))) break;
            plVar12 = (long *)(lVar8 + 0x10);
            *plVar12 = lVar9;
            thunk_FUN_028d9024(plVar12,lVar9);
            if ((*(long *)(param_1 + 0x40) == 0) ||
               (lVar9 = *(long *)(*(long *)(param_1 + 0x40) + 0x38), lVar9 == 0)) break;
            lVar15 = *(long *)(lVar9 + 0x18);
                    /* try { // try from 02c2f618 to 02d2f63b has its CatchHandler @ 02c2f918 */
            lVar9 = *plVar12;
            uVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607e780);
            System_Predicate_object____ctor_3873ed0(uVar7,lVar8,*(undefined8 *)PTR_DAT_0607e788,0);
                    /* try { // try from 02c2f650 to 02d2f653 has its CatchHandler @ 02c2f8f0 */
                    /* try { // try from 02c2f654 to 02d2f65f has its CatchHandler @ 02c2f8f8 */
                    /* try { // try from 02c2f664 to 02d2f66f has its CatchHandler @ 02c2f8f4 */
            if ((lVar15 == 0) ||
               (uVar7 = System_Collections_Generic_List_object___Find_35b3e58
                                  (lVar15,uVar7,*(undefined8 *)PTR_DAT_0607e770), lVar9 == 0))
            break;
            puVar6 = (undefined8 *)(lVar9 + 0x38);
            *puVar6 = uVar7;
            thunk_FUN_028d9024(puVar6,uVar7);
            lVar8 = *plVar12;
            if (lVar8 == 0) break;
            iVar14 = 0;
            while( true ) {
                    /* try { // try from 02c2f684 to 02d2f737 has its CatchHandler @ 02c2f914 */
              if (*(long *)(lVar8 + 0x18) == 0) goto LAB_02c2f794;
              if (*(int *)(*(long *)(lVar8 + 0x18) + 0x18) <= iVar14) break;
              lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607e7a0);
              System_Object___ctor_4ef61b4(lVar8,0);
              if (((*plVar12 == 0) || (lVar9 = *(long *)(*plVar12 + 0x18), lVar9 == 0)) ||
                 (lVar9 = System_Collections_Generic_List_object___get_Item_35b3520
                                    (lVar9,iVar14,*(undefined8 *)puVar1), lVar8 == 0))
              goto LAB_02c2f794;
              plVar5 = (long *)(lVar8 + 0x10);
              *plVar5 = lVar9;
              thunk_FUN_028d9024(plVar5,lVar9);
              if ((*(long *)(param_1 + 0x40) == 0) ||
                 (lVar9 = *(long *)(*(long *)(param_1 + 0x40) + 0x30), lVar9 == 0))
              goto LAB_02c2f794;
              lVar15 = *plVar5;
              lVar9 = *(long *)(lVar9 + 0x18);
              uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
              System_Predicate_object____ctor_3873ed0(uVar7,lVar8,*(undefined8 *)puVar4,0);
              if ((lVar9 == 0) ||
                 (uVar7 = System_Collections_Generic_List_object___Find_35b3e58
                                    (lVar9,uVar7,*(undefined8 *)puVar2), lVar15 == 0))
              goto LAB_02c2f794;
              puVar6 = (undefined8 *)(lVar15 + 0x30);
              *puVar6 = uVar7;
              thunk_FUN_028d9024(puVar6,uVar7);
              lVar8 = *plVar12;
                    /* try { // try from 02c2f748 to 02d2f7cf has its CatchHandler @ 02c2f920 */
              iVar14 = iVar14 + 1;
              if (lVar8 == 0) goto LAB_02c2f794;
            }
            iVar13 = iVar13 + 1;
            plVar5 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_StageData_2b2e238
                                       (param_1);
            plVar12 = (long *)PTR_DAT_0607e6e8;
            if (plVar5 == (long *)0x0) break;
          } while( true );
        }
      }
      goto LAB_02c2f794;
    }
  }
  return;
LAB_02c2f778:
  iStack_68 = iStack_68 + 1;
  plVar5 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_StageData_2b2e238
                             (param_1);
  if (plVar5 == (long *)0x0) goto LAB_02c2f794;
  goto LAB_02c2f40c;
}

