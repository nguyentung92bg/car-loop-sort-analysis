/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.ScrollRect.SpeedRaceScrollRect$$GetDataForInitialization
System_Collections_Generic_List_IFakeRaceScrollRectElementData__o* _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_SpeedRaceScrollRect__GetDataForInitialization (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_SpeedRaceScrollRect_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.ScrollRect.SpeedRaceScrollRect$$GetDataForInitialization
   System_Collections_Generic_List_IFakeRaceScrollRectElementData__o*
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_SpeedRaceScrollRect__GetDataForInitialization
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_SpeedRaceScrollRect_o*
   __this, const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_SpeedRaceScrollRect__GetDataForInitialization_2aa8448
               (long param_1)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  undefined8 *puVar14;
  ulong uVar15;
  int *piVar16;
  undefined8 uVar17;
  long *plVar18;
  long lVar19;
  long lVar20;
  undefined8 uStack_58;
  
  puVar5 = PTR_DAT_0607c538;
  puVar4 = PTR_DAT_0607c530;
  puVar3 = PTR_DAT_0607c528;
  if ((bRam000000000646e669 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607bfb8);
    FUN_028c25b8(PTR_DAT_0607c540);
    FUN_028c25b8(PTR_DAT_0607c538);
    FUN_028c25b8(PTR_DAT_06074830);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_0607c548);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_0607c550);
    FUN_028c25b8(PTR_DAT_0607c478);
    FUN_028c25b8(PTR_DAT_0607c558);
    FUN_028c25b8(PTR_DAT_0607c560);
    FUN_028c25b8(PTR_DAT_0607c568);
    FUN_028c25b8(PTR_DAT_0607c570);
    FUN_028c25b8(PTR_DAT_0607c530);
    FUN_028c25b8(PTR_DAT_0607c058);
    FUN_028c25b8(PTR_DAT_0607c528);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0607c488);
    FUN_028c25b8(PTR_DAT_0607c578);
    FUN_028c25b8(PTR_DAT_0607c4a8);
    bRam000000000646e669 = 1;
  }
  lVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Collections_Generic_List_object____ctor_35b2fbc(lVar10,*(undefined8 *)puVar4);
  lVar11 = _GameCore_Modules_FakeRace_ScrollRect_FakeRaceScrollRect_object__object__object__object___get_LiveEvent_4a281fc
                     (param_1,*(undefined8 *)puVar5);
  if ((lVar11 == 0) ||
     (lVar11 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644
                         (lVar11,0), puVar4 = PTR_DAT_0607c548, puVar3 = PTR_DAT_0607c4a8,
     lVar11 == 0)) goto LAB_02ba8988;
  uVar17 = *(undefined8 *)(lVar11 + 0x28);
  if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_06070ee8);
  }
  uVar17 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c098(uVar17,0);
  lVar11 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165898
                     (uVar17,*(undefined8 *)puVar4);
  plVar18 = (long *)(param_1 + 200);
  *plVar18 = lVar11;
  thunk_FUN_028d9024(plVar18,lVar11);
  lVar11 = *(long *)puVar3;
  lVar19 = *plVar18;
  if (*(int *)(lVar11 + 0xe0) == 0) {
    FUN_028c272c();
    lVar11 = *(long *)puVar3;
  }
  lVar20 = *(long *)(*(long *)(lVar11 + 0xb8) + 8);
  if (lVar20 == 0) {
    if (*(int *)(lVar11 + 0xe0) == 0) {
      FUN_028c272c();
      lVar11 = *(long *)puVar3;
    }
    uVar17 = **(undefined8 **)(lVar11 + 0xb8);
    lVar20 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607c488);
    System_Predicate_object____ctor_3873ed0(lVar20,uVar17,*(undefined8 *)PTR_DAT_0607c578,0);
    plVar12 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 8);
    *plVar12 = lVar20;
    thunk_FUN_028d9024(plVar12,lVar20);
  }
  if (lVar19 == 0) goto LAB_02ba8988;
  lVar11 = System_Collections_Generic_List_object___Find_35b3e58
                     (lVar19,lVar20,*(undefined8 *)PTR_DAT_0607c478);
  if (*(char *)(param_1 + 0x70) == '\0') {
    if (*plVar18 == 0) goto LAB_02ba8988;
    iVar7 = System_Collections_Generic_List_object___IndexOf_35b4530
                      (*plVar18,lVar11,*(undefined8 *)PTR_DAT_0607c558);
    lVar19 = _GameCore_Modules_FakeRace_ScrollRect_FakeRaceScrollRect_object__object__object__object___get_LiveEvent_4a281fc
                       (param_1,*(undefined8 *)puVar5);
    if (((lVar19 == 0) || (*(long *)(lVar19 + 0x28) == 0)) ||
       (lVar19 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UIController__get_SpeedRaceFullScreenPanel_2a92eec
                           (*(long *)(lVar19 + 0x28),0), lVar19 == 0)) goto LAB_02ba8988;
    iVar8 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_SpeedRaceFullScreenPanel__get_CachedPreviousRank_2aa17b0
                      (lVar19,0);
                    /* catch() { ... } // from try @ 02ba8764 with catch @ 02ba870c
                       catch() { ... } // from try @ 02ba8810 with catch @ 02ba870c
                       catch() { ... } // from try @ 02ba884c with catch @ 02ba870c
                       catch() { ... } // from try @ 02ba8930 with catch @ 02ba870c */
    if (iVar8 < 2) {
      iVar8 = 1;
    }
    lVar19 = _GameCore_Modules_FakeRace_ScrollRect_FakeRaceScrollRect_object__object__object__object___get_LiveEvent_4a281fc
                       (param_1,*(undefined8 *)puVar5);
    if (lVar19 == 0) goto LAB_02ba8988;
    plVar12 = (long *)_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_StageData_2a940ec
                                (lVar19,0);
                    /* try { // try from 02ba872c to 02ca8737 has its CatchHandler @ 02ba881c */
    lVar19 = _GameCore_Modules_FakeRace_ScrollRect_FakeRaceScrollRect_object__object__object__object___get_LiveEvent_4a281fc
                       (param_1,*(undefined8 *)puVar5);
                    /* try { // try from 02ba873c to 02ca8753 has its CatchHandler @ 02ba8814 */
    if ((lVar19 == 0) ||
       (plVar13 = (long *)_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_StageData_2a940ec
                                    (lVar19,0), plVar13 == (long *)0x0)) goto LAB_02ba8988;
    lVar19 = *plVar13;
    uVar15 = (ulong)*(ushort *)(lVar19 + 0x12e);
                    /* try { // try from 02ba8758 to 02ca8763 has its CatchHandler @ 02ba8810 */
    if (uVar15 != 0) {
                    /* try { // try from 02ba8764 to 02ca8807 has its CatchHandler @ 02ba870c */
      piVar16 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      do {
        if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_060743f8) {
          puVar14 = (undefined8 *)(lVar19 + (long)(*piVar16 + 2) * 0x10 + 0x138);
          goto LAB_02ba87a0;
        }
        uVar15 = uVar15 - 1;
        piVar16 = piVar16 + 4;
      } while (uVar15 != 0);
    }
    puVar14 = (undefined8 *)FUN_028afe54(plVar13,*(long *)PTR_DAT_060743f8,2);
LAB_02ba87a0:
    uVar17 = (*(code *)*puVar14)(plVar13,puVar14[1]);
    plVar13 = (long *)_GameCore_Modules_FakeRace_ScrollRect_FakeRaceScrollRect_object__object__object__object___get_LiveEvent_4a281fc
                                (param_1,*(undefined8 *)puVar5);
    if (plVar13 == (long *)0x0) goto LAB_02ba8988;
    uVar15 = (**(code **)(*plVar13 + 0x298))(plVar13,*(undefined8 *)(*plVar13 + 0x2a0));
    uStack_58 = 0;
    System_Nullable_int____ctor_37d569c(&uStack_58,uVar15 >> 0x20,*(undefined8 *)PTR_DAT_0606d978);
    uVar6 = uStack_58;
    if (plVar12 == (long *)0x0) goto LAB_02ba8988;
    lVar19 = *plVar12;
    uVar15 = (ulong)*(ushort *)(lVar19 + 0x12e);
                    /* try { // try from 02ba8808 to 02ca880b has its CatchHandler @ 02ba8818 */
    if (uVar15 != 0) {
                    /* try { // try from 02ba880c to 02ca880f has its CatchHandler @ 02ba881c */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02ba8758 with catch @ 02ba8810
                       try { // try from 02ba8810 to 02ca8833 has its CatchHandler @ 02ba870c */
      piVar16 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      do {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02ba873c with catch @ 02ba8814
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02ba8808 with catch @ 02ba8818
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02ba872c with catch @ 02ba881c
                       catch(type#1 @ 05c8cf78) { ... } // from try @ 02ba880c with catch @ 02ba881c
                        */
        if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_06074830) {
          puVar14 = (undefined8 *)(lVar19 + (long)(*piVar16 + 10) * 0x10 + 0x138);
          goto LAB_02ba884c;
        }
        uVar15 = uVar15 - 1;
        piVar16 = piVar16 + 4;
      } while (uVar15 != 0);
    }
                    /* try { // try from 02ba8834 to 02ca884b has its CatchHandler @ 02ba8928 */
    puVar14 = (undefined8 *)FUN_028afe54(plVar12,*(long *)PTR_DAT_06074830,10);
LAB_02ba884c:
                    /* try { // try from 02ba884c to 02ca8917 has its CatchHandler @ 02ba870c */
    iVar9 = (*(code *)*puVar14)(plVar12,uVar17,uVar6,puVar14[1]);
    if (lVar11 == 0) goto LAB_02ba8988;
    iVar1 = *(int *)(lVar11 + 0x18);
    *(bool *)(param_1 + 0xd0) = iVar9 < iVar1;
    *(int *)(param_1 + 0xd4) = iVar9;
    *(int *)(param_1 + 0xd8) = iVar1;
    if (iVar7 + 1 < iVar8) {
      if (*plVar18 == 0) goto LAB_02ba8988;
      System_Collections_Generic_List_object___Remove_35b4ea8
                (*plVar18,lVar11,*(undefined8 *)PTR_DAT_0607c570);
      lVar19 = *plVar18;
      if (lVar19 == 0) goto LAB_02ba8988;
      iVar7 = *(int *)(lVar19 + 0x18);
      if (iVar8 <= *(int *)(lVar19 + 0x18)) {
        iVar7 = iVar8 + -1;
      }
      System_Collections_Generic_List_object___Insert_35b4640
                (lVar19,iVar7,lVar11,*(undefined8 *)PTR_DAT_0607c568);
    }
    else if (iVar1 <= iVar9) goto LAB_02ba88e0;
    *(int *)(lVar11 + 0x18) = iVar9;
  }
LAB_02ba88e0:
  if (lVar10 != 0) {
    System_Collections_Generic_List_object___AddRange_35b39fc
              (lVar10,*(undefined8 *)(param_1 + 200),*(undefined8 *)PTR_DAT_0607c550);
    lVar11 = _GameCore_Modules_FakeRace_ScrollRect_FakeRaceScrollRect_object__object__object__object___get_LiveEvent_4a281fc
                       (param_1,*(undefined8 *)puVar5);
    if (lVar11 != 0) {
      iVar7 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RacersToBeEliminated_2a94920
                        (lVar11,0);
                    /* try { // try from 02ba8918 to 02ca8927 has its CatchHandler @ 02ba8928 */
      if (0 < iVar7) {
                    /* catch() { ... } // from try @ 02ba8834 with catch @ 02ba8928
                       catch() { ... } // from try @ 02ba8918 with catch @ 02ba8928 */
                    /* try { // try from 02ba892c to 02ca892f has its CatchHandler @ 02ba8938 */
        uVar17 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607c540);
                    /* try { // try from 02ba8930 to 02ca893b has its CatchHandler @ 02ba870c */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02ba892c with catch @ 02ba8938
                        */
        System_Object___ctor_4ef61b4(uVar17,0);
        if (*plVar18 == 0) goto LAB_02ba8988;
        uVar2 = *(int *)(*plVar18 + 0x18) - iVar7;
        System_Collections_Generic_List_object___Insert_35b4640
                  (lVar10,uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU),uVar17,
                   *(undefined8 *)PTR_DAT_0607c560);
      }
      return lVar10;
    }
  }
LAB_02ba8988:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

