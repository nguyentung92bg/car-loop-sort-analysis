/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.TeamCoopFullScreenPanel$$CollectClaimableRewards
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__CollectClaimableRewards (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.TeamCoopFullScreenPanel$$CollectClaimableRewards
   void 
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__CollectClaimableRewards
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__CollectClaimableRewards_2a6265c
               (long *param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long lVar14;
  int *piVar15;
  long *plVar16;
  long *plVar17;
  long *plVar18;
  undefined1 auVar19 [16];
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  ulong uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  ulong uStack_90;
  undefined8 uStack_80;
  undefined8 uStack_78;
  ulong uStack_70;
  
  puVar2 = PTR_DAT_0607b380;
  if ((bRam000000000646e44f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e0);
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_0606eda8);
    FUN_028c25b8(PTR_DAT_0607b388);
    FUN_028c25b8(PTR_DAT_0606edb0);
    FUN_028c25b8(PTR_DAT_0607b390);
    FUN_028c25b8(PTR_DAT_0607b398);
    FUN_028c25b8(PTR_DAT_0606edb8);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06072a10);
    FUN_028c25b8(PTR_DAT_06074a58);
    FUN_028c25b8(PTR_DAT_0607b3a0);
    FUN_028c25b8(PTR_DAT_0606edc0);
    FUN_028c25b8(PTR_DAT_0607b3a8);
    FUN_028c25b8(PTR_DAT_0607b3b0);
    FUN_028c25b8(PTR_DAT_06071118);
    FUN_028c25b8(PTR_DAT_0607b3b8);
    FUN_028c25b8(PTR_DAT_0607b3c0);
    FUN_028c25b8(PTR_DAT_0607b380);
    FUN_028c25b8(PTR_DAT_06072560);
    bRam000000000646e44f = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  uStack_a0 = 0;
  uStack_98 = 0;
  uStack_90 = 0;
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar6,0);
  *(undefined4 *)(param_1 + 0x10) = 1;
  lVar7 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__get_LiveEvent_2a6181c
                    (param_1);
  if (lVar7 != 0) {
    uVar8 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsReadyToCollectRewards_2a54ec8
                      ();
    if ((uVar8 & 1) == 0) {
LAB_02b629c8:
      _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__InitializeBottomBar_2a5ff1c
                (param_1);
                    /* try { // try from 02b62bc0 to 02c62ce3 has its CatchHandler @ 02b6288c */
      return;
    }
    lVar7 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__get_LiveEvent_2a6181c
                      (param_1);
    if (lVar7 != 0) {
      lVar7 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__GetClaimableStageIndexes_2a55208
                        ();
      lVar9 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__get_LiveEvent_2a6181c
                        (param_1);
      if (lVar9 != 0) {
        uVar8 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_RankingRewardCanBeClaimed_2a54b08
                          ();
        if ((uVar8 & 1) == 0) {
          lVar9 = 0;
        }
        else {
          lVar9 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__get_LiveEvent_2a6181c
                            (param_1);
          if (lVar9 == 0) goto LAB_02b62bf0;
          lVar9 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_MyRankReward_2a54ad4()
          ;
        }
        if (lVar6 != 0) {
          plVar16 = (long *)(lVar6 + 0x20);
          *plVar16 = lVar9;
          thunk_FUN_028d9024(plVar16);
          if (lVar7 != 0) {
            if ((*(int *)(lVar7 + 0x18) == 0) && (*plVar16 == 0)) goto LAB_02b629c8;
            lVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607b3b8);
            System_Collections_Generic_List_object____ctor_35b2fbc
                      (lVar9,*(undefined8 *)PTR_DAT_0607b3b0);
            plVar17 = (long *)(lVar6 + 0x10);
            *plVar17 = lVar9;
            thunk_FUN_028d9024(plVar17,lVar9);
            System_Collections_Generic_List_int___GetEnumerator_358c0b0
                      (&uStack_b8,lVar7,*(undefined8 *)PTR_DAT_0606edc0);
            puVar5 = PTR_DAT_0607b3a0;
            puVar4 = PTR_DAT_06074a58;
            puVar3 = PTR_DAT_06074a48;
            puVar2 = PTR_DAT_0606edb0;
                    /* try { // try from 02b6288c to 02c62a87 has its CatchHandler @ 02b6288c
                       catch() { ... } // from try @ 02b6288c with catch @ 02b6288c
                       catch() { ... } // from try @ 02b62bc0 with catch @ 02b6288c
                       catch() { ... } // from try @ 02b62cfc with catch @ 02b6288c
                       catch() { ... } // from try @ 02b62d04 with catch @ 02b6288c
                       catch() { ... } // from try @ 02b62dc0 with catch @ 02b6288c */
            uStack_78 = uStack_b0;
            uStack_80 = uStack_b8;
            uStack_70 = uStack_a8;
            while (uVar10 = System_Collections_Generic_List_Enumerator_int___MoveNext_48395cc
                                      (&uStack_80,*(undefined8 *)puVar2), uVar8 = uStack_70,
                  (uVar10 & 1) != 0) {
              lVar9 = *plVar17;
              lVar7 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__get_LiveEvent_2a6181c
                                (param_1);
              if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              if ((bRam000000000646e3ae & 1) == 0) {
                FUN_028c25b8(puVar3);
                bRam000000000646e3ae = 1;
              }
              plVar18 = *(long **)(lVar7 + 0x20);
              if (plVar18 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              lVar7 = *plVar18;
              uVar10 = (ulong)*(ushort *)(lVar7 + 0x12e);
              if (uVar10 != 0) {
                piVar15 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar15 + -2) == *(long *)puVar4) {
                    puVar11 = (undefined8 *)(lVar7 + (long)(*piVar15 + 5) * 0x10 + 0x138);
                    goto LAB_02b62954;
                  }
                  uVar10 = uVar10 - 1;
                  piVar15 = piVar15 + 4;
                } while (uVar10 != 0);
              }
              puVar11 = (undefined8 *)FUN_028afe54(plVar18,*(long *)puVar4,5);
LAB_02b62954:
              lVar7 = (*(code *)*puVar11)(plVar18,uVar8 & 0xffffffff,puVar11[1]);
              if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              uVar13 = *(undefined8 *)(lVar7 + 0x18);
              lVar7 = *(long *)(lVar9 + 0x10);
              lVar14 = *(long *)puVar5;
              *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
              if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              uVar1 = *(uint *)(lVar9 + 0x18);
              if (uVar1 < *(uint *)(lVar7 + 0x18)) {
                *(uint *)(lVar9 + 0x18) = uVar1 + 1;
                *(undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20) = uVar13;
                thunk_FUN_028d9024();
              }
              else {
                System_Collections_Generic_List_object___AddWithResize_35b37f0
                          (lVar9,uVar13,
                           *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x70));
              }
            }
            System_Collections_Generic_List_Enumerator_int___Dispose_48395c8
                      (&uStack_80,*(undefined8 *)PTR_DAT_0606eda8);
            if (*plVar17 != 0) {
              System_Collections_Generic_List_object___GetEnumerator_35b4388
                        (&uStack_b8,*plVar17,*(undefined8 *)PTR_DAT_0607b3a8);
              puVar3 = PTR_DAT_0607b390;
              puVar2 = PTR_DAT_06072a10;
              uStack_98 = uStack_b0;
              uStack_a0 = uStack_b8;
              uStack_90 = uStack_a8;
              while (uVar8 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                       (&uStack_a0,*(undefined8 *)puVar3), (uVar8 & 1) != 0) {
                if (uStack_90 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
                _GameCore_Modules_Economy_Scripts_GameEconomy__CollectItems_object__315501c
                          (*(undefined8 *)(uStack_90 + 0x18),0x202,1,0,*(undefined8 *)puVar2);
              }
              System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                        (&uStack_a0,*(undefined8 *)PTR_DAT_0607b388);
              if (*plVar16 != 0) {
                    /* try { // try from 02b62a88 to 02c62aaf has its CatchHandler @ 02b62d20 */
                _GameCore_Modules_Economy_Scripts_GameEconomy__CollectItems_object__315501c
                          (*(undefined8 *)(*plVar16 + 0x18),0x202,1,0,*(undefined8 *)puVar2);
                lVar7 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__get_LiveEvent_2a6181c
                                  (param_1);
                if (lVar7 == 0) goto LAB_02b62bf0;
                _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__MarkRankingRewardClaimed_2a54b94
                          ();
              }
              lVar7 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__get_LiveEvent_2a6181c
                                (param_1);
              if (lVar7 != 0) {
                auVar19 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__ClaimAllStageRewards_2a55928
                                    ();
                Cysharp_Threading_Tasks_UniTaskExtensions__Forget_55a0ffc
                          (auVar19._0_8_,auVar19._8_8_,0);
                lVar7 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__get_LiveEvent_2a6181c
                                  (param_1);
                if (lVar7 != 0) {
                  uVar13 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_LocalizedName_2a51ff4
                                     ();
                  *(undefined8 *)(lVar6 + 0x18) = uVar13;
                  thunk_FUN_028d9024();
                  lVar7 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel__get_LiveEvent_2a6181c
                                    (param_1);
                    /* try { // try from 02b62ae4 to 02c62b0b has its CatchHandler @ 02b62d1c */
                  if (lVar7 != 0) {
                    _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_MyRank_2a54774();
                    lVar7 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_TeamCoopFullScreenPanel___CollectClaimableRewards_g__GetRankRewardTitle_33_1_2a62d00
                                      ();
                    if (lVar7 != 0) {
                      uVar13 = System_String__Replace_4d39a40
                                         (lVar7,*(undefined8 *)PTR_DAT_06072560,
                                          *(undefined8 *)(lVar6 + 0x18),0);
                    /* try { // try from 02b62b14 to 02c62b17 has its CatchHandler @ 02b62d18 */
                      *(undefined8 *)(lVar6 + 0x28) = uVar13;
                      thunk_FUN_028d9024();
                      uVar13 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713f0);
                      System_Func_UniTask____ctor_4a5557c
                                (uVar13,lVar6,*(undefined8 *)PTR_DAT_0607b3c0,0);
                    /* try { // try from 02b62b48 to 02c62b53 has its CatchHandler @ 02b62d2c */
                      uVar12 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713e0);
                    /* try { // try from 02b62b58 to 02c62bbf has its CatchHandler @ 02b62d30 */
                      _GameCore_Scripts_Commands_Commands_BaseCommand___ctor_29872d0
                                (uVar12,uVar13,0,0);
                      if (*(int *)(*(long *)PTR_DAT_060713e8 + 0xe0) == 0) {
                        FUN_028c272c();
                      }
                      _GameCore_Scripts_Commands_CommandManager__PushCommandInMainFlow_29852e4
                                (uVar12,0,1,0);
                      auVar19 = (**(code **)(*param_1 + 0x1b8))
                                          (param_1,0,0,*(undefined8 *)(*param_1 + 0x1c0));
                      Cysharp_Threading_Tasks_UniTaskExtensions__Forget_55a0ffc
                                (auVar19._0_8_,auVar19._8_8_,0);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_02b62bf0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

