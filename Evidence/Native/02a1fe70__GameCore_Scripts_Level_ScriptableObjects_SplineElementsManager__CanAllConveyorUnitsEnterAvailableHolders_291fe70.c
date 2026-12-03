/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$CanAllConveyorUnitsEnterAvailableHolders
bool _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__CanAllConveyorUnitsEnterAvailableHolders (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$CanAllConveyorUnitsEnterAvailableHolders
   bool 
   _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__CanAllConveyorUnitsEnterAvailableHolders
   (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, const MethodInfo*
   method); */

bool _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__CanAllConveyorUnitsEnterAvailableHolders_291fe70
               (long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  long lVar13;
  undefined8 uVar14;
  long *plVar15;
  ulong uVar16;
  long *plVar17;
  undefined8 *puVar18;
  int extraout_w1;
  long lVar19;
  undefined8 uVar20;
  long lVar21;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  long lStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  
                    /* try { // try from 02a1fe88 to 02b1fe9b has its CatchHandler @ 02a202e8 */
  if ((bRam000000000646d8fe & 1) == 0) {
                    /* try { // try from 02a1fea4 to 02b1feab has its CatchHandler @ 02a202d8 */
    FUN_028c25b8(PTR_DAT_06073540);
    FUN_028c25b8(PTR_DAT_06073548);
    FUN_028c25b8(PTR_DAT_06073550);
    FUN_028c25b8(PTR_DAT_06073558);
    FUN_028c25b8(PTR_DAT_06073560);
    FUN_028c25b8(PTR_DAT_06073488);
    FUN_028c25b8(PTR_DAT_06073490);
                    /* try { // try from 02a1fef0 to 02b1ffdf has its CatchHandler @ 02a203a8 */
    FUN_028c25b8(PTR_DAT_06073568);
    FUN_028c25b8(PTR_DAT_06073570);
    FUN_028c25b8(PTR_DAT_06073498);
    FUN_028c25b8(PTR_DAT_06073578);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06073580);
    FUN_028c25b8(PTR_DAT_06073588);
    FUN_028c25b8(PTR_DAT_06073590);
    FUN_028c25b8(PTR_DAT_060715f0);
    FUN_028c25b8(PTR_DAT_06073598);
    FUN_028c25b8(PTR_DAT_060735a0);
    FUN_028c25b8(PTR_DAT_060734a0);
    FUN_028c25b8(PTR_DAT_060735a8);
    FUN_028c25b8(PTR_DAT_060735b0);
    FUN_028c25b8(PTR_DAT_060735b8);
    FUN_028c25b8(PTR_DAT_060735c0);
    FUN_028c25b8(PTR_DAT_060735c8);
    FUN_028c25b8(PTR_DAT_060735d0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060735d8);
    FUN_028c25b8(PTR_DAT_06071610);
    FUN_028c25b8(PTR_DAT_060735e0);
    FUN_028c25b8(PTR_DAT_060735e8);
    FUN_028c25b8(PTR_DAT_060735f0);
    FUN_028c25b8(PTR_DAT_060735f8);
    FUN_028c25b8(PTR_DAT_06073600);
    FUN_028c25b8(PTR_DAT_06073470);
    FUN_028c25b8(PTR_DAT_06073608);
    bRam000000000646d8fe = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  lStack_70 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  lVar13 = _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__get_HolderSpawner_291c048
                     ();
  puVar3 = PTR_DAT_06073550;
  puVar2 = PTR_DAT_06073470;
  if (lVar13 != 0) {
                    /* try { // try from 02a20068 to 02b20073 has its CatchHandler @ 02a20358 */
    uVar14 = _GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetHolders_object__315e500
                       (lVar13,0,*(undefined8 *)PTR_DAT_060715f0);
                    /* try { // try from 02a20084 to 02b200ab has its CatchHandler @ 02a2038c */
    uVar14 = System_Linq_Enumerable__ToList_object__313bd34(uVar14,*(undefined8 *)puVar3);
    lVar13 = *(long *)puVar2;
    if (*(int *)(lVar13 + 0xe0) == 0) {
      FUN_028c272c(lVar13);
      lVar13 = *(long *)puVar2;
    }
    puVar3 = PTR_DAT_060711c8;
    lVar19 = *(long *)(*(long *)(lVar13 + 0xb8) + 0x28);
    if (lVar19 == 0) {
                    /* try { // try from 02a200bc to 02b200c3 has its CatchHandler @ 02a20354 */
      if (*(int *)(lVar13 + 0xe0) == 0) {
        FUN_028c272c(lVar13);
        lVar13 = *(long *)puVar2;
      }
      uVar20 = **(undefined8 **)(lVar13 + 0xb8);
      lVar19 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071610);
      System_Predicate_object____ctor_3873ed0(lVar19,uVar20,*(undefined8 *)PTR_DAT_060735e0,0);
      plVar15 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x28);
      *plVar15 = lVar19;
      thunk_FUN_028d9024(plVar15,lVar19);
    }
    puVar4 = PTR_DAT_06073578;
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c();
    }
    iVar8 = _GameCore_Scripts_Utilities_Extensions_Extensions__Count_object__314bce8
                      (uVar14,lVar19,*(undefined8 *)puVar4);
    lVar13 = *(long *)puVar2;
    if (*(int *)(lVar13 + 0xe0) == 0) {
      FUN_028c272c(lVar13);
      lVar13 = *(long *)puVar2;
    }
    puVar3 = PTR_DAT_06073558;
    lVar19 = *(long *)(*(long *)(lVar13 + 0xb8) + 0x30);
    if (lVar19 == 0) {
      if (*(int *)(lVar13 + 0xe0) == 0) {
        FUN_028c272c(lVar13);
        lVar13 = *(long *)puVar2;
      }
      uVar20 = **(undefined8 **)(lVar13 + 0xb8);
      lVar19 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073580);
      System_Func_object__bool____ctor_4a60944(lVar19,uVar20,*(undefined8 *)PTR_DAT_060735e8,0);
      plVar15 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x30);
      *plVar15 = lVar19;
      thunk_FUN_028d9024(plVar15,lVar19);
    }
    uVar14 = System_Linq_Enumerable__Where_object__313c6b0(uVar14,lVar19,*(undefined8 *)puVar3);
    lVar13 = *(long *)puVar2;
                    /* try { // try from 02a201e8 to 02b201ef has its CatchHandler @ 02a20350 */
    if (*(int *)(lVar13 + 0xe0) == 0) {
                    /* try { // try from 02a201f0 to 02b201fb has its CatchHandler @ 02a203a4 */
      FUN_028c272c(lVar13);
      lVar13 = *(long *)puVar2;
    }
    puVar6 = PTR_DAT_060735d0;
    puVar5 = PTR_DAT_060735b0;
    puVar4 = PTR_DAT_06073548;
    puVar3 = PTR_DAT_06073540;
                    /* try { // try from 02a201fc to 02b20213 has its CatchHandler @ 02a203a8 */
    lVar19 = *(long *)(*(long *)(lVar13 + 0xb8) + 0x38);
    if (lVar19 == 0) {
      if (*(int *)(lVar13 + 0xe0) == 0) {
        FUN_028c272c(lVar13);
        lVar13 = *(long *)puVar2;
      }
                    /* try { // try from 02a20240 to 02b20247 has its CatchHandler @ 02a20350 */
      uVar20 = **(undefined8 **)(lVar13 + 0xb8);
                    /* try { // try from 02a20248 to 02b2026b has its CatchHandler @ 02a1fb8c */
      lVar19 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06073588);
      System_Func_object__int____ctor_4a60db4(lVar19,uVar20,*(undefined8 *)PTR_DAT_060735f0,0);
                    /* try { // try from 02a2026c to 02b2027f has its CatchHandler @ 02a202bc */
      plVar15 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x38);
      *plVar15 = lVar19;
      thunk_FUN_028d9024(plVar15,lVar19);
    }
    uVar14 = System_Linq_Enumerable__Select_object__int__31328a0
                       (uVar14,lVar19,*(undefined8 *)puVar4);
                    /* try { // try from 02a20298 to 02b2029f has its CatchHandler @ 02a202a4 */
    uVar14 = System_Linq_Enumerable__DefaultIfEmpty_int__3128d54(uVar14,0,*(undefined8 *)puVar3);
                    /* try { // try from 02a202a0 to 02b202ef has its CatchHandler @ 02a1fb8c */
    iVar9 = System_Linq_Enumerable__Min_514d6a8(uVar14,0);
                    /* catch() { ... } // from try @ 02a20298 with catch @ 02a202a4 */
    lVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
                    /* catch() { ... } // from try @ 02a2026c with catch @ 02a202bc */
    System_Collections_Generic_List_ValueTuple_object__int_____ctor_350c43c
              (lVar13,*(undefined8 *)puVar5);
    puVar6 = PTR_DAT_06073600;
    puVar5 = PTR_DAT_060735c0;
    puVar4 = PTR_DAT_06073590;
    puVar3 = PTR_DAT_06073490;
    puVar2 = PTR_DAT_0606d8f8;
    if (*(long *)(param_1 + 0x20) != 0) {
                    /* catch() { ... } // from try @ 02a1fea4 with catch @ 02a202d8 */
                    /* catch() { ... } // from try @ 02a1fe2c with catch @ 02a202dc */
                    /* catch() { ... } // from try @ 02a1fca0 with catch @ 02a202e0 */
                    /* catch() { ... } // from try @ 02a1fc38 with catch @ 02a202e4 */
                    /* catch() { ... } // from try @ 02a1fe88 with catch @ 02a202e8 */
                    /* try { // try from 02a202f0 to 02b202f7 has its CatchHandler @ 02a202fc */
                    /* catch() { ... } // from try @ 02a202f0 with catch @ 02a202fc */
                    /* catch() { ... } // from try @ 02a1fe10 with catch @ 02a20300 */
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_b8,*(long *)(param_1 + 0x20),*(undefined8 *)PTR_DAT_060734a0);
                    /* try { // try from 02a20308 to 02b2030f has its CatchHandler @ 02a20314 */
      uStack_78 = uStack_b0;
      uStack_80 = uStack_b8;
      lStack_70 = lStack_a8;
                    /* catch() { ... } // from try @ 02a20308 with catch @ 02a20314 */
                    /* catch() { ... } // from try @ 02a1fcfc with catch @ 02a20318 */
                    /* catch() { ... } // from try @ 02a1fc84 with catch @ 02a2031c */
      while (uVar16 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                (&uStack_80,*(undefined8 *)puVar3), (uVar16 & 1) != 0) {
                    /* try { // try from 02a20324 to 02b2032b has its CatchHandler @ 02a20330 */
        lVar19 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
                    /* catch() { ... } // from try @ 02a20324 with catch @ 02a20330 */
                    /* catch() { ... } // from try @ 02a1fc1c with catch @ 02a20334 */
        System_Object___ctor_4ef61b4(lVar19,0);
        if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
                    /* try { // try from 02a2033c to 02b20343 has its CatchHandler @ 02a20348 */
                    /* try { // try from 02a20344 to 02b20363 has its CatchHandler @ 02a1fb8c */
        plVar15 = (long *)(lVar19 + 0x10);
        *plVar15 = lStack_70;
                    /* catch() { ... } // from try @ 02a2033c with catch @ 02a20348 */
                    /* catch() { ... } // from try @ 02a1fbe8 with catch @ 02a2034c */
        thunk_FUN_028d9024(plVar15);
                    /* catch() { ... } // from try @ 02a201e8 with catch @ 02a20350
                       catch() { ... } // from try @ 02a20240 with catch @ 02a20350 */
                    /* catch() { ... } // from try @ 02a200bc with catch @ 02a20354 */
        lVar21 = *plVar15;
                    /* catch() { ... } // from try @ 02a20068 with catch @ 02a20358 */
                    /* catch() { ... } // from try @ 02a1fce0 with catch @ 02a2035c */
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
                    /* try { // try from 02a20364 to 02b2036b has its CatchHandler @ 02a20370 */
                    /* catch() { ... } // from try @ 02a20364 with catch @ 02a20370 */
        uVar16 = UnityEngine_Object__op_Equality_58695f4(lVar21,0,0);
                    /* catch() { ... } // from try @ 02a1fbdc with catch @ 02a20374 */
        if ((uVar16 & 1) == 0) {
          lVar21 = *plVar15;
                    /* try { // try from 02a2037c to 02b20383 has its CatchHandler @ 02a20388 */
          if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
                    /* catch() { ... } // from try @ 02a2037c with catch @ 02a20388 */
                    /* catch() { ... } // from try @ 02a20084 with catch @ 02a2038c */
          if ((*(char *)(lVar21 + 0xae) == '\0') &&
             (uVar16 = _Project_Scripts_Gameplay_Items_GameUnit__HasState_object__3156ca8
                                 (lVar21,*(undefined8 *)puVar4), (uVar16 & 1) == 0)) {
            plVar17 = (long *)*plVar15;
            if (plVar17 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
                    /* catch() { ... } // from try @ 02a1fcd4 with catch @ 02a203a4
                       catch() { ... } // from try @ 02a201f0 with catch @ 02a203a4 */
                    /* catch() { ... } // from try @ 02a1fd48 with catch @ 02a203a8
                       catch() { ... } // from try @ 02a1fe60 with catch @ 02a203a8
                       catch() { ... } // from try @ 02a1fef0 with catch @ 02a203a8
                       catch() { ... } // from try @ 02a201fc with catch @ 02a203a8 */
                    /* catch() { ... } // from try @ 02a1fbd4 with catch @ 02a203ac
                       catch() { ... } // from try @ 02a1fc00 with catch @ 02a203ac
                       catch() { ... } // from try @ 02a1fc68 with catch @ 02a203ac
                       catch() { ... } // from try @ 02a1fcc8 with catch @ 02a203ac */
            iVar10 = (**(code **)(*plVar17 + 0x248))(plVar17,*(undefined8 *)(*plVar17 + 0x250));
                    /* try { // try from 02a203b0 to 02b203b7 has its CatchHandler @ 02a203c0 */
            plVar17 = (long *)*plVar15;
                    /* try { // try from 02a203b8 to 02b203c3 has its CatchHandler @ 02a1fb8c */
            if (plVar17 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
                    /* catch() { ... } // from try @ 02a203b0 with catch @ 02a203c0 */
            iVar11 = (**(code **)(*plVar17 + 600))(plVar17,*(undefined8 *)(*plVar17 + 0x260));
            uVar14 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060735d8);
            System_Predicate_ValueTuple_object__int_____ctor_3871ce4
                      (uVar14,lVar19,*(undefined8 *)PTR_DAT_060735f8,0);
            if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            iVar12 = System_Collections_Generic_List_ValueTuple_object__int____FindIndex_350d55c
                               (lVar13,uVar14,*(undefined8 *)PTR_DAT_060735a0);
            if (iVar12 < 0) {
              uStack_b8 = 0;
              uStack_b0 = 0;
              System_ValueTuple_object__int____ctor_3e0b4b8
                        (&uStack_b8,*plVar15,iVar11 * iVar10,*(undefined8 *)PTR_DAT_06073608);
              lVar19 = *(long *)(lVar13 + 0x10);
              lVar21 = *(long *)PTR_DAT_06073598;
              *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
              if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              uVar1 = *(uint *)(lVar13 + 0x18);
              if (uVar1 < *(uint *)(lVar19 + 0x18)) {
                lVar19 = lVar19 + (long)(int)uVar1 * 0x10;
                *(uint *)(lVar13 + 0x18) = uVar1 + 1;
                puVar18 = (undefined8 *)(lVar19 + 0x20);
                *puVar18 = uStack_b8;
                *(undefined8 *)(lVar19 + 0x28) = uStack_b0;
                thunk_FUN_028d9024(puVar18,0);
              }
              else {
                System_Collections_Generic_List_ValueTuple_object__int____AddWithResize_350ccbc
                          (lVar13,uStack_b8,uStack_b0,
                           *(undefined8 *)(*(long *)(*(long *)(lVar21 + 0x20) + 0xc0) + 0x70));
              }
            }
            else {
              uVar14 = System_Collections_Generic_List_ValueTuple_object__int____get_Item_350c9a0
                                 (lVar13,iVar12,*(undefined8 *)puVar5);
              System_Collections_Generic_List_ValueTuple_object__int____get_Item_350c9a0
                        (lVar13,iVar12,*(undefined8 *)puVar5);
              uStack_b8 = 0;
              uStack_b0 = 0;
              System_ValueTuple_object__int____ctor_3e0b4b8
                        (&uStack_b8,uVar14,iVar11 * iVar10 + extraout_w1,
                         *(undefined8 *)PTR_DAT_06073608);
              System_Collections_Generic_List_ValueTuple_object__int____set_Item_350c9f8
                        (lVar13,iVar12,uStack_b8,uStack_b0,*(undefined8 *)PTR_DAT_060735c8);
            }
          }
        }
      }
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_80,*(undefined8 *)PTR_DAT_06073488);
      if (lVar13 != 0) {
        if (*(int *)(lVar13 + 0x18) == 0) {
          bVar7 = true;
        }
        else if (iVar9 == 0) {
          bVar7 = false;
        }
        else {
          System_Collections_Generic_List_ValueTuple_object__int____GetEnumerator_350d8b8
                    (&uStack_a0,lVar13,*(undefined8 *)PTR_DAT_060735a8);
          puVar2 = PTR_DAT_06073568;
          iVar10 = 0;
          while (uVar16 = System_Collections_Generic_List_Enumerator_ValueTuple_object__int____MoveNext_4830754
                                    (&uStack_a0,*(undefined8 *)puVar2), (uVar16 & 1) != 0) {
            if (iVar9 <= (int)uStack_88) {
              iVar10 = iVar10 + 1;
            }
          }
          System_Collections_Generic_List_Enumerator_ValueTuple_object__int____Dispose_4830750
                    (&uStack_a0,*(undefined8 *)PTR_DAT_06073560);
          bVar7 = iVar10 <= iVar8;
        }
        return bVar7;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

