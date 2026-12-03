/* IL2CPP: _GameCore.Modules.LiveEvents.FakeRaceEvent.FakeRacerBadgeSelector$$GetCandidates
System_Collections_Generic_List_FakeRacerBadgeSelector_Candidate__o* _GameCore_Modules_LiveEvents_FakeRaceEvent_FakeRacerBadgeSelector__GetCandidates (int32_t* minLevel, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.FakeRaceEvent.FakeRacerBadgeSelector$$GetCandidates
   System_Collections_Generic_List_FakeRacerBadgeSelector_Candidate__o*
   _GameCore_Modules_LiveEvents_FakeRaceEvent_FakeRacerBadgeSelector__GetCandidates (int32_t*
   minLevel, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_FakeRaceEvent_FakeRacerBadgeSelector__GetCandidates_2af7e2c
               (undefined4 *param_1)

{
  byte bVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long *plVar8;
  long *plVar9;
  ulong uVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  long *plVar14;
  ulong uVar15;
  undefined4 uVar16;
  int iVar17;
  undefined8 uVar18;
  long lVar19;
  float fVar20;
  float fVar21;
  undefined8 uStack_148;
  undefined8 uStack_140;
  long lStack_138;
  long lStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  long lStack_110;
  ulong uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  long lStack_e0;
  ulong uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  long lStack_a0;
  long lStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long lStack_80;
  
  puVar4 = PTR_DAT_06072460;
  if ((bRam000000000646e914 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d9e8);
    FUN_028c25b8(PTR_DAT_0607d9f0);
    FUN_028c25b8(PTR_DAT_0607d9f8);
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_0607da00);
    FUN_028c25b8(PTR_DAT_0607da08);
    FUN_028c25b8(PTR_DAT_0607da10);
    FUN_028c25b8(PTR_DAT_06076f70);
    FUN_028c25b8(PTR_DAT_0607da18);
    FUN_028c25b8(PTR_DAT_06076f78);
    FUN_028c25b8(PTR_DAT_0607da20);
    FUN_028c25b8(PTR_DAT_06076f80);
    FUN_028c25b8(PTR_DAT_0607da28);
    FUN_028c25b8(PTR_DAT_0607da30);
    FUN_028c25b8(PTR_DAT_0607da38);
    FUN_028c25b8(PTR_DAT_0607da40);
    FUN_028c25b8(PTR_DAT_0607da48);
    FUN_028c25b8(PTR_DAT_0607da50);
    FUN_028c25b8(PTR_DAT_06076620);
    FUN_028c25b8(PTR_DAT_06076f88);
    FUN_028c25b8(PTR_DAT_0607da58);
    FUN_028c25b8(PTR_DAT_0607da60);
    FUN_028c25b8(PTR_DAT_0607da68);
    FUN_028c25b8(PTR_DAT_0607da70);
    FUN_028c25b8(PTR_DAT_0607da78);
    FUN_028c25b8(PTR_DAT_06072778);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06076608);
    FUN_028c25b8(PTR_DAT_06076f50);
    FUN_028c25b8(PTR_DAT_06072460);
    FUN_028c25b8(PTR_DAT_0607da80);
    FUN_028c25b8(PTR_DAT_0607da88);
    FUN_028c25b8(PTR_DAT_0607da90);
    FUN_028c25b8(PTR_DAT_0607da98);
    FUN_028c25b8(PTR_DAT_0607daa0);
    bRam000000000646e914 = 1;
  }
  puVar3 = PTR_DAT_0606d8f8;
  lStack_a0 = 0;
  lStack_98 = 0;
  uStack_b0 = 0;
  uStack_a8 = 0;
  uStack_b8 = 0;
  uStack_d8 = 0;
  lStack_e0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  if (**(long **)(*(long *)puVar4 + 0xb8) == 0) goto LAB_02bf83d8;
  plVar8 = (long *)_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                             (**(long **)(*(long *)puVar4 + 0xb8),*(undefined8 *)PTR_DAT_06072778);
  if ((plVar8 == (long *)0x0) ||
     (plVar9 = (long *)(**(code **)(*plVar8 + 0x388))(plVar8,*(undefined8 *)(*plVar8 + 0x390)),
     plVar9 == (long *)0x0)) {
LAB_02bf8090:
    plVar9 = (long *)0x0;
  }
  else {
    bVar1 = *(byte *)(*(long *)PTR_DAT_0607d9f0 + 0x130);
    if (*(byte *)(*plVar9 + 0x130) < bVar1) goto LAB_02bf8090;
    if (*(long *)(*(long *)(*plVar9 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_0607d9f0) {
      plVar9 = (long *)0x0;
    }
  }
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar10 = UnityEngine_Object__op_Implicit_586c418(plVar9,0);
  puVar4 = PTR_DAT_0607da10;
  if ((uVar10 & 1) == 0) {
    uVar16 = 0x65;
  }
  else {
    if (plVar9 == (long *)0x0) goto LAB_02bf83d8;
    uVar16 = *(undefined4 *)((long)plVar9 + 0x3c);
  }
  *param_1 = uVar16;
  puVar6 = PTR_DAT_0607da08;
  puVar5 = PTR_DAT_06076f50;
  lVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Collections_Generic_Dictionary_object__ValueTuple_int__DateTime_____ctor_470f52c
            (lVar11,*(undefined8 *)puVar6);
  lStack_98 = lVar11;
  thunk_FUN_028d9024(&lStack_98,lVar11);
  lVar11 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                     (*(undefined8 *)puVar5);
  puVar7 = PTR_DAT_0607da30;
  puVar6 = PTR_DAT_0607da20;
  puVar5 = PTR_DAT_06076f78;
  puVar4 = PTR_DAT_06076f70;
  if ((lVar11 == 0) || (*(long *)(lVar11 + 0x18) == 0)) goto LAB_02bf83d8;
  System_Collections_Generic_List_object___GetEnumerator_35b4388
            (&uStack_120,*(long *)(lVar11 + 0x18),*(undefined8 *)PTR_DAT_06076f88);
  uStack_a8 = uStack_118;
  uStack_b0 = uStack_120;
  lStack_a0 = lStack_110;
  while (uVar10 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                            (&uStack_b0,*(undefined8 *)puVar5), lVar11 = lStack_a0,
        (uVar10 & 1) != 0) {
    if (lStack_a0 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar10 = _GameCore_Modules_UserProfile_Scripts_Badge_UserBadgeImageInfo__TryGetReleaseDate_29a4854
                       (lStack_a0,&uStack_b8,0);
    uVar12 = uStack_b8;
    if ((uVar10 & 1) != 0) {
      uVar18 = *(undefined8 *)(lVar11 + 0x10);
      uVar16 = *(undefined4 *)(lVar11 + 0x30);
      if (*(int *)(*(long *)puVar7 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Modules_LiveEvents_FakeRaceEvent_FakeRacerBadgeSelector___GetCandidates_g__AddRelease_7_2_2af87dc
                (uVar18,uVar16,uVar12,&lStack_98);
    }
  }
  System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
            (&uStack_b0,*(undefined8 *)puVar4);
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar10 = UnityEngine_Object__op_Implicit_586c418(plVar9,0);
  puVar4 = PTR_DAT_0607da98;
  if ((uVar10 & 1) != 0) {
    if (plVar8 == (long *)0x0) goto LAB_02bf83d8;
    uVar12 = (**(code **)(*plVar8 + 0x1f8))(plVar8,*(undefined8 *)(*plVar8 + 0x200));
    if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_06072e90);
    }
    uVar10 = System_DateTime__op_Inequality_4e9529c(uVar12,0,0);
    if ((uVar10 & 1) != 0) {
      if ((plVar9 != (long *)0x0) && (lVar11 = plVar9[9], lVar11 != 0)) {
        iVar17 = 0;
        do {
          if (*(int *)(lVar11 + 0x18) <= iVar17) goto LAB_02bf83dc;
          lVar11 = System_Collections_Generic_List_object___get_Item_35b3520
                             (lVar11,iVar17,*(undefined8 *)PTR_DAT_0607da70);
          if (lVar11 == 0) break;
          lVar11 = *(long *)(lVar11 + 0x20);
          if (lVar11 == 0) {
LAB_02bf8380:
            uVar12 = 0;
          }
          else {
            if (lVar11 == 0) break;
            lVar13 = *(long *)puVar4;
            lVar11 = *(long *)(lVar11 + 0x18);
            if (*(int *)(lVar13 + 0xe0) == 0) {
              FUN_028c272c();
              lVar13 = *(long *)puVar4;
            }
            lVar19 = *(long *)(*(long *)(lVar13 + 0xb8) + 8);
            if (lVar19 == 0) {
              if (*(int *)(lVar13 + 0xe0) == 0) {
                FUN_028c272c();
                lVar13 = *(long *)puVar4;
              }
              uVar12 = **(undefined8 **)(lVar13 + 0xb8);
              lVar19 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06076608);
              System_Predicate_object____ctor_3873ed0
                        (lVar19,uVar12,*(undefined8 *)PTR_DAT_0607da90,0);
              plVar14 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 8);
              *plVar14 = lVar19;
              thunk_FUN_028d9024(plVar14,lVar19);
            }
            if (lVar11 == 0) break;
            lVar11 = System_Collections_Generic_List_object___Find_35b3e58
                               (lVar11,lVar19,*(undefined8 *)PTR_DAT_06076620);
            if (lVar11 == 0) goto LAB_02bf8380;
            if (lVar11 == 0) break;
            plVar14 = *(long **)(lVar11 + 0x20);
            if (plVar14 == (long *)0x0) {
              uVar12 = 0;
            }
            else {
              if (plVar14 == (long *)0x0) break;
              uVar12 = (**(code **)(*plVar14 + 0x178))(plVar14,*(undefined8 *)(*plVar14 + 0x180));
            }
          }
          uVar18 = (**(code **)(*plVar8 + 0x1f8))(plVar8,*(undefined8 *)(*plVar8 + 0x200));
          if (*(int *)(*(long *)puVar7 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar7);
          }
          _GameCore_Modules_LiveEvents_FakeRaceEvent_FakeRacerBadgeSelector___GetCandidates_g__AddRelease_7_2_2af87dc
                    (uVar12,iVar17,uVar18,&lStack_98);
          lVar11 = plVar9[9];
          iVar17 = iVar17 + 1;
        } while (lVar11 != 0);
      }
      goto LAB_02bf83d8;
    }
  }
LAB_02bf83dc:
  lVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607da78);
  System_Collections_Generic_List_ValueTuple_FakeRacerBadgeSelector_Candidate__int_____ctor_351a9c0
            (lVar11,*(undefined8 *)PTR_DAT_0607da60);
  if (lStack_98 != 0) {
    System_Collections_Generic_Dictionary_object__ValueTuple_int__DateTime____GetEnumerator_4710748
              (&uStack_120,lStack_98,*(undefined8 *)PTR_DAT_0607da00);
    puVar5 = PTR_DAT_0607daa0;
    puVar3 = PTR_DAT_0607da48;
    uStack_e8 = uStack_118;
    uStack_f0 = uStack_120;
    uStack_d8 = uStack_108;
    lStack_e0 = lStack_110;
    uStack_c8 = uStack_f8;
    uStack_d0 = uStack_100;
    while (uVar15 = System_Collections_Generic_Dictionary_Enumerator_object__ValueTuple_int__DateTime____MoveNext_48aa754
                              (&uStack_f0,*(undefined8 *)puVar6), uVar12 = uStack_d0,
          uVar10 = uStack_d8, lVar13 = lStack_e0, (uVar15 & 1) != 0) {
      lVar19 = *(long *)puVar7;
      if (*(int *)(lVar19 + 0xe0) == 0) {
        FUN_028c272c();
        lVar19 = *(long *)puVar7;
      }
      fVar20 = (float)_GameCore_Modules_LiveEvents_FakeRaceEvent_FakeRacerBadgeSelector__GetStageValue_2af8904
                                (*(undefined8 *)(*(long *)(lVar19 + 0xb8) + 8),uVar10 & 0xffffffff);
      fVar21 = (float)_GameCore_Modules_LiveEvents_FakeRaceEvent_FakeRacerBadgeSelector__GetOwnershipRamp_2af8944
                                (uVar10 & 0xffffffff,uVar12);
      if (0.0 < fVar20 * fVar21) {
        lStack_130 = lVar13;
        uStack_128 = 0;
        thunk_FUN_028d9024(&lStack_130,lVar13);
        uStack_128 = CONCAT44(uStack_128._4_4_,fVar20 * fVar21);
        uStack_148 = 0;
        uStack_140 = 0;
        lStack_138 = 0;
        System_ValueTuple_FakeRacerBadgeSelector_Candidate__int____ctor_3e18020
                  (&uStack_148,lStack_130,uStack_128,uVar10 & 0xffffffff,*(undefined8 *)puVar5);
        if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar19 = *(long *)puVar3;
        uStack_88 = uStack_140;
        uStack_90 = uStack_148;
        lStack_80 = lStack_138;
        lVar13 = *(long *)(lVar11 + 0x10);
        *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
        if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar2 = *(uint *)(lVar11 + 0x18);
        if (uVar2 < *(uint *)(lVar13 + 0x18)) {
                    /* try { // try from 02bf8508 to 02cf850f has its CatchHandler @ 02bf85c8 */
          *(uint *)(lVar11 + 0x18) = uVar2 + 1;
                    /* try { // try from 02bf851c to 02cf858f has its CatchHandler @ 02bf85d0 */
          lVar13 = lVar13 + (long)(int)uVar2 * 0x18;
          *(long *)(lVar13 + 0x30) = lStack_138;
          *(undefined8 *)(lVar13 + 0x28) = uStack_140;
          *(undefined8 *)(lVar13 + 0x20) = uStack_148;
          thunk_FUN_028d9024(lVar13 + 0x20,0);
        }
        else {
          uStack_118 = uStack_140;
          uStack_120 = uStack_148;
          lStack_110 = lStack_138;
          System_Collections_Generic_List_ValueTuple_FakeRacerBadgeSelector_Candidate__int____AddWithResize_351b2e0
                    (lVar11,&uStack_120,
                     *(undefined8 *)(*(long *)(*(long *)(lVar19 + 0x20) + 0xc0) + 0x70));
        }
      }
    }
    System_Collections_Generic_Dictionary_Enumerator_object__ValueTuple_int__DateTime____Dispose_48aa888
              (&uStack_f0,*(undefined8 *)PTR_DAT_0607da18);
    lVar13 = *(long *)puVar4;
    if (*(int *)(lVar13 + 0xe0) == 0) {
      FUN_028c272c();
      lVar13 = *(long *)puVar4;
    }
                    /* try { // try from 02bf8590 to 02cf85bb has its CatchHandler @ 02bf83d8 */
    lVar19 = *(long *)(*(long *)(lVar13 + 0xb8) + 0x10);
    if (lVar19 == 0) {
      if (*(int *)(lVar13 + 0xe0) == 0) {
        FUN_028c272c();
        lVar13 = *(long *)puVar4;
      }
      uVar12 = **(undefined8 **)(lVar13 + 0xb8);
                    /* try { // try from 02bf85bc to 02cf85c3 has its CatchHandler @ 02bf85cc */
      lVar19 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607d9e8);
                    /* try { // try from 02bf85c4 to 02cf85e7 has its CatchHandler @ 02bf83d8 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bf8508 with catch @ 02bf85c8
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bf85bc with catch @ 02bf85cc
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02bf851c with catch @ 02bf85d0
                        */
      System_Comparison_ValueTuple_FakeRacerBadgeSelector_Candidate__int_____ctor_459bb4c
                (lVar19,uVar12,*(undefined8 *)PTR_DAT_0607da80,0);
                    /* try { // try from 02bf85e8 to 02cf85eb has its CatchHandler @ 02bf860c */
      plVar8 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x10);
      *plVar8 = lVar19;
                    /* try { // try from 02bf85ec to 02cf8613 has its CatchHandler @ 02bf83d8 */
      thunk_FUN_028d9024(plVar8,lVar19);
    }
    if (lVar11 != 0) {
      System_Collections_Generic_List_ValueTuple_FakeRacerBadgeSelector_Candidate__int____Sort_351d454
                (lVar11,lVar19,*(undefined8 *)PTR_DAT_0607da58);
                    /* catch() { ... } // from try @ 02bf85e8 with catch @ 02bf860c */
      lVar13 = *(long *)puVar4;
                    /* try { // try from 02bf8614 to 02cf861b has its CatchHandler @ 02bf8630 */
      if (*(int *)(lVar13 + 0xe0) == 0) {
        FUN_028c272c();
                    /* try { // try from 02bf861c to 02cf8627 has its CatchHandler @ 02bf83d8 */
        lVar13 = *(long *)puVar4;
      }
      lVar19 = *(long *)(*(long *)(lVar13 + 0xb8) + 0x18);
                    /* try { // try from 02bf8628 to 02cf862f has its CatchHandler @ 02bf8630 */
      if (lVar19 == 0) {
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02bf8614 with catch @ 02bf8630
                       catch(type#2 @ 00000000) { ... } // from try @ 02bf8628 with catch @ 02bf8630
                        */
        if (*(int *)(lVar13 + 0xe0) == 0) {
          FUN_028c272c();
          lVar13 = *(long *)puVar4;
        }
        uVar12 = **(undefined8 **)(lVar13 + 0xb8);
        lVar19 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607d9f8);
        System_Converter_ValueTuple_FakeRacerBadgeSelector_Candidate__int___FakeRacerBadgeSelector_Candidate____ctor_461010c
                  (lVar19,uVar12,*(undefined8 *)PTR_DAT_0607da88,0);
        plVar8 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x18);
        *plVar8 = lVar19;
        thunk_FUN_028d9024(plVar8,lVar19);
      }
      System_Collections_Generic_List_ValueTuple_FakeRacerBadgeSelector_Candidate__int____ConvertAll_FakeRacerBadgeSelector_Candidate__2f2271c
                (lVar11,lVar19,*(undefined8 *)PTR_DAT_0607da50);
      return;
    }
  }
LAB_02bf83d8:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02bf83d8 to 02cf8507 has its CatchHandler @ 02bf83d8
                       catch() { ... } // from try @ 02bf83d8 with catch @ 02bf83d8
                       catch() { ... } // from try @ 02bf8590 with catch @ 02bf83d8
                       catch() { ... } // from try @ 02bf85c4 with catch @ 02bf83d8
                       catch() { ... } // from try @ 02bf85ec with catch @ 02bf83d8
                       catch() { ... } // from try @ 02bf861c with catch @ 02bf83d8 */
  FUN_028c284c();
}

