/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$get_CombinedSets
System_Collections_Generic_List_CombinedSets__o* _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_CombinedSets (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$get_CombinedSets
   System_Collections_Generic_List_CombinedSets__o*
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_CombinedSets
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo*
   method); */

long _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_CombinedSets_2b2eb84
               (long param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  int iVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  int iVar14;
  long *plVar15;
  long lVar16;
  
  if ((bRam000000000646eaf6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e710);
    FUN_028c25b8(PTR_DAT_0607e718);
    FUN_028c25b8(PTR_DAT_0607e720);
    FUN_028c25b8(PTR_DAT_0607e728);
    FUN_028c25b8(PTR_DAT_0607e730);
    FUN_028c25b8(PTR_DAT_06074240);
    FUN_028c25b8(PTR_DAT_06074248);
    FUN_028c25b8(PTR_DAT_0607e738);
    FUN_028c25b8(PTR_DAT_0607e740);
    FUN_028c25b8(PTR_DAT_0606f378);
    bRam000000000646eaf6 = 1;
  }
                    /* try { // try from 02c2ec30 to 02d2ec93 has its CatchHandler @ 02c2f23c */
  plVar13 = (long *)(param_1 + 0x38);
  if (*plVar13 != 0) {
                    /* try { // try from 02c2ee84 to 02d2ee9f has its CatchHandler @ 02c2f210 */
    return *plVar13;
  }
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607e740);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar9,*(undefined8 *)PTR_DAT_0607e730);
  *(undefined8 *)(param_1 + 0x38) = uVar9;
  thunk_FUN_028d9024(plVar13,uVar9);
  lVar10 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_TargetStage_2b2ee94
                     (param_1);
  puVar7 = PTR_DAT_0607e720;
  puVar6 = PTR_DAT_0607e718;
  puVar5 = PTR_DAT_06074248;
  puVar4 = PTR_DAT_0606f378;
  if (lVar10 != 0) {
    iVar14 = 0;
    while (*(long *)(lVar10 + 0x18) != 0) {
                    /* try { // try from 02c2eca4 to 02d2ecc3 has its CatchHandler @ 02c2f230 */
      if (*(int *)(*(long *)(lVar10 + 0x18) + 0x18) <= iVar14) {
        return *plVar13;
      }
      lVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607e710);
      _GameCore_Modules_LiveEvents_CardCollection_Scripts_Runtime_Base_CombinedSets___ctor_2b79ad4
                (lVar10,0);
      if (lVar10 == 0) break;
                    /* try { // try from 02c2ecd4 to 02d2ecd7 has its CatchHandler @ 02c2f22c */
      *(int *)(lVar10 + 0x10) = iVar14 / 3;
                    /* try { // try from 02c2ecf8 to 02d2ecfb has its CatchHandler @ 02c2f1b0 */
      lVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607e738);
                    /* try { // try from 02c2ed00 to 02d2ed07 has its CatchHandler @ 02c2f1bc */
      System_Collections_Generic_List_object____ctor_35b2fbc(lVar11,*(undefined8 *)PTR_DAT_0607e728)
      ;
      plVar15 = (long *)(lVar10 + 0x18);
      *plVar15 = lVar11;
                    /* try { // try from 02c2ed20 to 02d2ed23 has its CatchHandler @ 02c2f1ac */
                    /* try { // try from 02c2ed24 to 02d2ed3f has its CatchHandler @ 02c2f1b8 */
      thunk_FUN_028d9024(plVar15,lVar11);
      lVar11 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_TargetStage_2b2ee94
                         (param_1);
      if (lVar11 == 0) break;
      iVar1 = iVar14 + 3;
      while( true ) {
        if (*(long *)(lVar11 + 0x18) == 0) goto LAB_02c2ee70;
                    /* try { // try from 02c2ed44 to 02d2ed4f has its CatchHandler @ 02c2f1b4 */
        uVar2 = *(undefined4 *)(*(long *)(lVar11 + 0x18) + 0x18);
        if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
          FUN_028c272c();
        }
        iVar8 = System_Math__Min_4eb3cd0(iVar1,uVar2,0);
                    /* try { // try from 02c2ed64 to 02d2edf7 has its CatchHandler @ 02c2f1d0 */
        if (iVar8 <= iVar14) break;
        lVar16 = *plVar15;
        lVar11 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_TargetStage_2b2ee94
                           (param_1);
        if (((lVar11 == 0) || (*(long *)(lVar11 + 0x18) == 0)) ||
           (uVar9 = System_Collections_Generic_List_object___get_Item_35b3520
                              (*(long *)(lVar11 + 0x18),iVar14,*(undefined8 *)puVar5), lVar16 == 0))
        goto LAB_02c2ee70;
        lVar11 = *(long *)(lVar16 + 0x10);
        lVar12 = *(long *)puVar7;
        *(int *)(lVar16 + 0x1c) = *(int *)(lVar16 + 0x1c) + 1;
        if (lVar11 == 0) goto LAB_02c2ee70;
        uVar3 = *(uint *)(lVar16 + 0x18);
        if (uVar3 < *(uint *)(lVar11 + 0x18)) {
          *(uint *)(lVar16 + 0x18) = uVar3 + 1;
          *(undefined8 *)(lVar11 + (long)(int)uVar3 * 8 + 0x20) = uVar9;
          thunk_FUN_028d9024();
        }
        else {
          System_Collections_Generic_List_object___AddWithResize_35b37f0
                    (lVar16,uVar9,*(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70)
                    );
        }
        iVar14 = iVar14 + 1;
        lVar11 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_TargetStage_2b2ee94
                           (param_1);
        if (lVar11 == 0) goto LAB_02c2ee70;
      }
      lVar11 = *plVar13;
      if (lVar11 == 0) break;
      lVar16 = *(long *)(lVar11 + 0x10);
                    /* try { // try from 02c2ee10 to 02d2ee1b has its CatchHandler @ 02c2f23c */
      lVar12 = *(long *)puVar6;
      *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
      if (lVar16 == 0) break;
      uVar3 = *(uint *)(lVar11 + 0x18);
                    /* try { // try from 02c2ee2c to 02d2ee33 has its CatchHandler @ 02c2f220 */
      if (uVar3 < *(uint *)(lVar16 + 0x18)) {
        *(uint *)(lVar11 + 0x18) = uVar3 + 1;
                    /* try { // try from 02c2ee3c to 02d2ee47 has its CatchHandler @ 02c2f218 */
        plVar15 = (long *)(lVar16 + (long)(int)uVar3 * 8 + 0x20);
        *plVar15 = lVar10;
        thunk_FUN_028d9024(plVar15,lVar10);
      }
      else {
        System_Collections_Generic_List_object___AddWithResize_35b37f0
                  (lVar11,lVar10,*(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70))
        ;
      }
      lVar10 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_TargetStage_2b2ee94
                         (param_1);
                    /* try { // try from 02c2ee6c to 02d2ee6f has its CatchHandler @ 02c2f1c4 */
      iVar14 = iVar1;
      if (lVar10 == 0) break;
    }
  }
LAB_02c2ee70:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02c2ee70 to 02d2ee77 has its CatchHandler @ 02c2f214 */
  FUN_028c284c();
}

