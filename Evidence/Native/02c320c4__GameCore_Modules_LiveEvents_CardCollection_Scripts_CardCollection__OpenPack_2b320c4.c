/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$OpenPack
System_Collections_Generic_List_Card__o* _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__OpenPack (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, int32_t packType, int32_t source, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$OpenPack
   System_Collections_Generic_List_Card__o*
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__OpenPack
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, int32_t packType,
   int32_t source, const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__OpenPack_2b320c4
               (long param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  int iVar12;
  
  if ((bRam000000000646eb15 & 1) == 0) {
                    /* try { // try from 02c320f8 to 02d320fb has its CatchHandler @ 02c32124 */
    FUN_028c25b8(PTR_DAT_0607e910);
                    /* try { // try from 02c320fc to 02d320ff has its CatchHandler @ 02c32120 */
                    /* try { // try from 02c32100 to 02d32103 has its CatchHandler @ 02c3211c */
                    /* try { // try from 02c32104 to 02d32107 has its CatchHandler @ 02c32118 */
    FUN_028c25b8(PTR_DAT_0607e918);
                    /* try { // try from 02c32108 to 02d3210b has its CatchHandler @ 02c32114 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c32048 with catch @ 02c3210c
                       try { // try from 02c3210c to 02d3213b has its CatchHandler @ 02c31fc8 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c32034 with catch @ 02c32110
                        */
    FUN_028c25b8(PTR_DAT_0607e920);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c32108 with catch @ 02c32114
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c32104 with catch @ 02c32118
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c32100 with catch @ 02c3211c
                        */
    FUN_028c25b8(PTR_DAT_0607e928);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c320fc with catch @ 02c32120
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c320f8 with catch @ 02c32124
                        */
    FUN_028c25b8(PTR_DAT_0607e930);
    FUN_028c25b8(PTR_DAT_0607e8c0);
                    /* try { // try from 02c3213c to 02d32153 has its CatchHandler @ 02c32230 */
    FUN_028c25b8(PTR_DAT_0607e938);
    FUN_028c25b8(PTR_DAT_0607e940);
                    /* try { // try from 02c32154 to 02d3221f has its CatchHandler @ 02c31fc8 */
    FUN_028c25b8(PTR_DAT_0606d970);
    FUN_028c25b8(PTR_DAT_0606f758);
    FUN_028c25b8(PTR_DAT_0607e948);
    FUN_028c25b8(PTR_DAT_0607e950);
    FUN_028c25b8(PTR_DAT_0607e958);
    FUN_028c25b8(PTR_DAT_0607e960);
    FUN_028c25b8(PTR_DAT_06072460);
    FUN_028c25b8(PTR_DAT_060713c8);
    bRam000000000646eb15 = 1;
  }
  uVar5 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsReadyToOpenPacks_2b2e518
                    (param_1);
  if ((uVar5 & 1) == 0) {
    return 0;
  }
  lVar6 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_Settings_2b2fb80
                    (param_1);
  if ((lVar6 != 0) && (*(long *)(lVar6 + 0x28) != 0)) {
    iVar12 = *(int *)(*(long *)(lVar6 + 0x28) + 0x20);
    lVar6 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_TargetStage_2b2ee94
                      (param_1);
    if (lVar6 != 0) {
      iVar4 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_Stage__get_CollectedCardCount_2b32470
                        ();
      if ((*(long *)(param_1 + 0x58) != 0) &&
         (lVar6 = System_Lazy_object___get_Value_34b5d60
                            (*(long *)(param_1 + 0x58),*(undefined8 *)PTR_DAT_0607e8c0), lVar6 != 0)
         ) {
        uVar1 = iVar12 - iVar4;
                    /* try { // try from 02c32220 to 02d3222f has its CatchHandler @ 02c32230 */
        lVar6 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_DropController__PullRandomCards_2b32514
                          (lVar6,param_2,0,uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU));
        if (lVar6 == 0) {
          return 0;
        }
        iVar12 = *(int *)(lVar6 + 0x18);
                    /* catch() { ... } // from try @ 02c3213c with catch @ 02c32230
                       catch() { ... } // from try @ 02c32220 with catch @ 02c32230 */
                    /* try { // try from 02c32234 to 02d32237 has its CatchHandler @ 02c32240 */
        if (iVar12 < 1) {
          return 0;
        }
                    /* try { // try from 02c32238 to 02d32243 has its CatchHandler @ 02c31fc8 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02c32234 with catch @ 02c32240
                        */
        lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607e948);
        System_Collections_Generic_List_object____ctor_35b302c
                  (lVar7,iVar12,*(undefined8 *)PTR_DAT_0607e940);
        _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__UpdateNonUniquePackStreak_2b328d4
                  (param_1,lVar6);
        if (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8) != 0) {
          _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogCardCollectionPackOpened_293c8d0
                    (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8),param_2,param_3,
                     *(undefined4 *)(lVar6 + 0x18),0);
          puVar3 = PTR_DAT_0607e938;
          puVar2 = PTR_DAT_0606f758;
          if (0 < *(int *)(lVar6 + 0x18)) {
            iVar12 = 0;
            do {
              uVar8 = System_Collections_Generic_List_object___get_Item_35b3520
                                (lVar6,iVar12,*(undefined8 *)puVar2);
              _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__CollectCard_2b329b0
                        (param_1,uVar8);
              uVar8 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__GetCardWithSet_2b32c54
                                (param_1,uVar8);
              if (lVar7 == 0) goto LAB_02c3246c;
              lVar9 = *(long *)(lVar7 + 0x10);
              lVar10 = *(long *)puVar3;
              *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
              if (lVar9 == 0) goto LAB_02c3246c;
                    /* catch() { ... } // from try @ 02c32330 with catch @ 02c32300
                       catch() { ... } // from try @ 02c323e4 with catch @ 02c32300
                       catch() { ... } // from try @ 02c3241c with catch @ 02c32300
                       catch() { ... } // from try @ 02c32508 with catch @ 02c32300 */
              uVar1 = *(uint *)(lVar7 + 0x18);
              if (uVar1 < *(uint *)(lVar9 + 0x18)) {
                *(uint *)(lVar7 + 0x18) = uVar1 + 1;
                *(undefined8 *)(lVar9 + (long)(int)uVar1 * 8 + 0x20) = uVar8;
                thunk_FUN_028d9024();
                    /* try { // try from 02c32328 to 02d3232f has its CatchHandler @ 02c323ec */
              }
              else {
                    /* try { // try from 02c32330 to 02d323d7 has its CatchHandler @ 02c32300 */
                System_Collections_Generic_List_object___AddWithResize_35b37f0
                          (lVar7,uVar8,
                           *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
              }
              iVar12 = iVar12 + 1;
            } while (iVar12 < *(int *)(lVar6 + 0x18));
          }
          plVar11 = (long *)(param_1 + 0x80);
          lVar6 = *plVar11;
          if (lVar6 == 0) {
            lVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607e930);
            System_Collections_Generic_Dictionary_Int32Enum__object____ctor_46f6c48
                      (lVar6,*(undefined8 *)PTR_DAT_0607e920);
            *plVar11 = lVar6;
            thunk_FUN_028d9024(plVar11,lVar6);
            lVar6 = *plVar11;
            if (lVar6 == 0) goto LAB_02c3246c;
          }
          uVar5 = System_Collections_Generic_Dictionary_Int32Enum__object___ContainsKey_46f7c38
                            (lVar6,param_2,*(undefined8 *)PTR_DAT_0607e918);
          if ((uVar5 & 1) == 0) {
            lVar6 = *plVar11;
            uVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607e960);
            System_Collections_Generic_Queue_object____ctor_388bcd0
                      (uVar8,*(undefined8 *)PTR_DAT_0607e958);
            if (lVar6 == 0) goto LAB_02c3246c;
                    /* try { // try from 02c323d8 to 02d323db has its CatchHandler @ 02c323e8 */
                    /* try { // try from 02c323dc to 02d323df has its CatchHandler @ 02c323e4 */
                    /* try { // try from 02c323e0 to 02d323e3 has its CatchHandler @ 02c323ec */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c323dc with catch @ 02c323e4
                       try { // try from 02c323e4 to 02d32403 has its CatchHandler @ 02c32300 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c323d8 with catch @ 02c323e8
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c32328 with catch @ 02c323ec
                       catch(type#1 @ 05c8cf78) { ... } // from try @ 02c323e0 with catch @ 02c323ec
                        */
            System_Collections_Generic_Dictionary_Int32Enum__object___Add_46f7a44
                      (lVar6,param_2,uVar8,*(undefined8 *)PTR_DAT_0607e910);
          }
                    /* try { // try from 02c32404 to 02d3241b has its CatchHandler @ 02c32500 */
          if ((*plVar11 != 0) &&
             (lVar6 = System_Collections_Generic_Dictionary_Int32Enum__object___get_Item_46f79a4
                                (*plVar11,param_2,*(undefined8 *)PTR_DAT_0607e928), lVar6 != 0)) {
                    /* try { // try from 02c3241c to 02d324ef has its CatchHandler @ 02c32300 */
            System_Collections_Generic_Queue_object___Enqueue_388c298
                      (lVar6,lVar7,*(undefined8 *)PTR_DAT_0607e950);
            if (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) != 0) {
              _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__SaveData_2ae76e4
                        (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),0);
              return lVar7;
            }
          }
        }
      }
    }
  }
LAB_02c3246c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

