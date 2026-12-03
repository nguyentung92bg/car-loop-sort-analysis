/* IL2CPP: _GameCore.Scripts.Levels.LevelsCollection$$Initialize
void _GameCore_Scripts_Levels_LevelsCollection__Initialize (_GameCore_Scripts_Levels_LevelsCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a1ac74) */
/* WARNING: Removing unreachable block (ram,0x02a1ab30) */
/* IL2CPP: _GameCore.Scripts.Levels.LevelsCollection$$Initialize
   void _GameCore_Scripts_Levels_LevelsCollection__Initialize
   (_GameCore_Scripts_Levels_LevelsCollection_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Levels_LevelsCollection__Initialize_29151cc(long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  int *piVar15;
  undefined8 uVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  ulong uVar19;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  int iStack_84;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  
  if ((bRam000000000646d8d2 & 1) == 0) {
                    /* try { // try from 02a151ec to 02b151f3 has its CatchHandler @ 02a15224 */
    FUN_028c25b8(PTR_DAT_06072fc8);
                    /* try { // try from 02a151fc to 02b15203 has its CatchHandler @ 02a15220 */
    FUN_028c25b8(PTR_DAT_06072fd0);
    FUN_028c25b8(PTR_DAT_060730f8);
    FUN_028c25b8(PTR_DAT_06070ee8);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a151fc with catch @ 02a15220
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a151ec with catch @ 02a15224
                        */
    FUN_028c25b8(PTR_DAT_06071070);
                    /* try { // try from 02a1522c to 02b15233 has its CatchHandler @ 02a1523c */
    FUN_028c25b8(PTR_DAT_06073100);
                    /* try { // try from 02a15234 to 02b1523f has its CatchHandler @ 02a151c4 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a1522c with catch @ 02a1523c
                        */
    FUN_028c25b8(PTR_DAT_06073108);
                    /* try { // try from 02a15240 to 02b152a3 has its CatchHandler @ 02a15240
                       catch(type#1 @ 00000000) { ... } // from try @ 02a15240 with catch @ 02a15240
                       catch(type#1 @ 00000000) { ... } // from try @ 02a152f8 with catch @ 02a15240
                        */
    FUN_028c25b8(PTR_DAT_06073110);
    FUN_028c25b8(PTR_DAT_0606e300);
    bRam000000000646d8d2 = 1;
  }
  _GameCore_Scripts_Levels_LevelsCollection__LoadLevelManifest_2919e3c(param_1);
  puVar5 = PTR_DAT_06073110;
  puVar4 = PTR_DAT_06073100;
  puVar3 = PTR_DAT_06072fc8;
  puVar2 = PTR_DAT_06071070;
  if (*(long *)(param_1 + 0x28) == 0) goto LAB_02a154fc;
  uVar16 = *(undefined8 *)(*(long *)(param_1 + 0x28) + 0x18);
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072fd0);
                    /* try { // try from 02a152a4 to 02b152ab has its CatchHandler @ 02a152e8 */
  System_Collections_Generic_HashSet_object____ctor_4ad3af0(uVar8,uVar16,*(undefined8 *)puVar3);
                    /* try { // try from 02a152b4 to 02b152bb has its CatchHandler @ 02a152e4 */
  *(undefined8 *)(param_1 + 0x40) = uVar8;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x40),uVar8);
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  _GameCore_Scripts_Levels_LevelCollection___ctor_291a1fc();
  puVar18 = (undefined8 *)(param_1 + 0x18);
  *puVar18 = uVar8;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a152b4 with catch @ 02a152e4
                        */
  thunk_FUN_028d9024(puVar18,uVar8);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a152a4 with catch @ 02a152e8
                        */
  uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
                    /* try { // try from 02a152f0 to 02b152f7 has its CatchHandler @ 02a15300 */
  _GameCore_Scripts_Levels_LevelCollection___ctor_291a1fc();
                    /* try { // try from 02a152f8 to 02b15303 has its CatchHandler @ 02a15240 */
  puVar17 = (undefined8 *)(param_1 + 0x20);
  *puVar17 = uVar8;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a152f0 with catch @ 02a15300
                        */
  thunk_FUN_028d9024(puVar17,uVar8);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar9 = _GameCore_Scripts_Utilities_LSPlayerPrefs__HasKey_2d02558(*(undefined8 *)puVar5,0);
  if ((uVar9 & 1) == 0) {
    _GameCore_Scripts_Levels_LevelsCollection__SetUniqueLevels_291a590
              (param_1,*(undefined8 *)(param_1 + 0x28));
LAB_02a153dc:
    _GameCore_Scripts_Levels_LevelsCollection__SaveUniqueLevelCollection_291a690(param_1);
  }
  else {
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar8 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetString_2d022ac
                      (*(undefined8 *)puVar5,*(undefined8 *)PTR_DAT_0606e300,0);
    if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_06070ee8);
    }
    lVar10 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165898
                       (uVar8,*(undefined8 *)PTR_DAT_060730f8);
    if ((lVar10 == 0) || (*(long *)(param_1 + 0x28) == 0)) goto LAB_02a154fc;
                    /* catch() { ... } // from try @ 02a15418 with catch @ 02a153a0 */
    if (*(long *)(lVar10 + 0x10) < *(long *)(*(long *)(param_1 + 0x28) + 0x10)) {
      *(long *)(param_1 + 0x18) = lVar10;
      thunk_FUN_028d9024(puVar18);
      _GameCore_Scripts_Levels_LevelsCollection__AddMissingLevelIDsToPlayedLevelsIDs_291a284
                (param_1);
      _GameCore_Scripts_Levels_LevelsCollection__UpdateUniqueLevelCollection_2918408
                (param_1,*(undefined8 *)(param_1 + 0x28),1);
    }
    else {
      uVar9 = _GameCore_Scripts_Levels_LevelsCollection__SetUniqueLevels_291a590(param_1);
      if ((uVar9 & 1) != 0) goto LAB_02a153dc;
    }
  }
  puVar3 = PTR_DAT_06073108;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02a15404 to 02b15417 has its CatchHandler @ 02a1542c */
  uVar9 = _GameCore_Scripts_Utilities_LSPlayerPrefs__HasKey_2d02558(*(undefined8 *)puVar3,0);
  if ((uVar9 & 1) == 0) {
    _GameCore_Scripts_Levels_LevelsCollection__SetLoopLevels_291a770
              (param_1,*(undefined8 *)(param_1 + 0x30));
code_r0x02a1ad74:
    if ((bRam000000000646d8dc & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06070ee8);
      FUN_028c25b8(PTR_DAT_06071070);
      FUN_028c25b8(PTR_DAT_0606d970);
      FUN_028c25b8(PTR_DAT_06073108);
      bRam000000000646d8dc = 1;
    }
    lVar10 = *(long *)(param_1 + 0x20);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if ((*(long *)(lVar10 + 0x18) == 0) || (*(int *)(*(long *)(lVar10 + 0x18) + 0x18) < 1)) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar8 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c098(lVar10,0);
    if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_06071070);
    }
    uVar16 = *(undefined8 *)PTR_DAT_06073108;
    goto _GameCore_Scripts_Utilities_LSPlayerPrefs__SetString_2d025d0;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                    /* try { // try from 02a15418 to 02b1544b has its CatchHandler @ 02a153a0 */
    FUN_028c272c();
  }
                    /* catch() { ... } // from try @ 02a15404 with catch @ 02a1542c */
  uVar8 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetString_2d022ac
                    (*(undefined8 *)puVar3,*(undefined8 *)PTR_DAT_0606e300,0);
  if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
                    /* catch() { ... } // from try @ 02a1551c with catch @ 02a1544c
                       catch() { ... } // from try @ 02a15574 with catch @ 02a1544c */
    FUN_028c272c(*(long *)PTR_DAT_06070ee8);
  }
  lVar10 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165898
                     (uVar8,*(undefined8 *)PTR_DAT_060730f8);
  if ((lVar10 == 0) || (*(long *)(param_1 + 0x30) == 0)) {
LAB_02a154fc:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (*(long *)(*(long *)(param_1 + 0x30) + 0x10) <= *(long *)(lVar10 + 0x10)) {
    if ((bRam000000000646d8da & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0606d9f8);
      FUN_028c25b8(PTR_DAT_0606da00);
      FUN_028c25b8(PTR_DAT_0606da08);
      FUN_028c25b8(PTR_DAT_06072fc0);
      FUN_028c25b8(PTR_DAT_06072fc8);
      FUN_028c25b8(PTR_DAT_06072fd0);
      FUN_028c25b8(PTR_DAT_0606da20);
      FUN_028c25b8(PTR_DAT_06073360);
      FUN_028c25b8(PTR_DAT_06073368);
      FUN_028c25b8(PTR_DAT_0606e130);
      FUN_028c25b8(PTR_DAT_0606def8);
      FUN_028c25b8(PTR_DAT_0606f658);
      FUN_028c25b8(PTR_DAT_0606da28);
      FUN_028c25b8(PTR_DAT_06073370);
      bRam000000000646d8da = 1;
    }
    puVar2 = PTR_DAT_06072fc8;
    uStack_80 = 0;
    uStack_78 = 0;
    uStack_70 = 0;
    iStack_84 = 0;
    if (*(long *)(param_1 + 0x18) != 0) {
      uVar8 = *(undefined8 *)(*(long *)(param_1 + 0x18) + 0x18);
      lVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072fd0);
      System_Collections_Generic_HashSet_object____ctor_4ad3af0(lVar11,uVar8,*(undefined8 *)puVar2);
      if ((lVar10 != 0) && (lVar14 = *(long *)(param_1 + 0x20), lVar14 != 0)) {
        lVar13 = *(long *)(lVar14 + 0x18);
        *(undefined8 *)(lVar14 + 0x10) = *(undefined8 *)(lVar10 + 0x10);
        if (lVar13 != 0) {
          iVar6 = *(int *)(lVar13 + 0x18);
          *(undefined4 *)(lVar13 + 0x18) = 0;
          *(int *)(lVar13 + 0x1c) = *(int *)(lVar13 + 0x1c) + 1;
          if (0 < iVar6) {
            System_Array__Clear_4ed59b0(*(undefined8 *)(lVar13 + 0x10),0,iVar6,0);
          }
          puVar5 = PTR_DAT_06073368;
          puVar4 = PTR_DAT_06072fc0;
          puVar3 = PTR_DAT_0606e130;
          puVar2 = PTR_DAT_0606da00;
          if (*(long *)(lVar10 + 0x18) != 0) {
            System_Collections_Generic_List_object___GetEnumerator_35b4388
                      (&uStack_a0,*(long *)(lVar10 + 0x18),*(undefined8 *)PTR_DAT_0606da28);
            uStack_78 = uStack_98;
            uStack_80 = uStack_a0;
            uStack_70 = uStack_90;
            do {
              do {
                uVar9 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                                  (&uStack_80,*(undefined8 *)puVar2);
                uVar8 = uStack_70;
                if ((uVar9 & 1) == 0) {
                  System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                            (&uStack_80,*(undefined8 *)PTR_DAT_0606d9f8);
                  return;
                }
                if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
                uVar9 = System_Collections_Generic_HashSet_object___Contains_4ad40f4
                                  (lVar11,uStack_70,*(undefined8 *)puVar4);
              } while (((uVar9 & 1) == 0) ||
                      (uVar9 = System_Int32__TryParse_4eb08fc(uVar8,&iStack_84,0), (uVar9 & 1) == 0)
                      );
              lVar10 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                                 (*(undefined8 *)PTR_DAT_06073370);
              if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              plVar12 = (long *)_GameCore_Modules_FeatureItem_Scripts_SO_FeatureItemCatalog__GetAllFeatureTriggerLevels_2b88f24
                                          (lVar10,0);
              if (plVar12 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              lVar10 = *plVar12;
              uVar9 = (ulong)*(ushort *)(lVar10 + 0x12e);
              if (uVar9 != 0) {
                piVar15 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_06073360) {
                    puVar17 = (undefined8 *)(lVar10 + (long)*piVar15 * 0x10 + 0x138);
                    goto LAB_02a1a9d4;
                  }
                  uVar9 = uVar9 - 1;
                  piVar15 = piVar15 + 4;
                } while (uVar9 != 0);
              }
              puVar17 = (undefined8 *)FUN_028afe54(plVar12,*(long *)PTR_DAT_06073360,0);
LAB_02a1a9d4:
              plVar12 = (long *)(*(code *)*puVar17)(plVar12,puVar17[1]);
              if (plVar12 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              do {
                lVar10 = *plVar12;
                uVar9 = (ulong)*(ushort *)(lVar10 + 0x12e);
                if (uVar9 != 0) {
                  piVar15 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar15 + -2) == *(long *)puVar3) {
                      puVar17 = (undefined8 *)(lVar10 + (long)*piVar15 * 0x10 + 0x138);
                      goto LAB_02a1aa34;
                    }
                    uVar9 = uVar9 - 1;
                    piVar15 = piVar15 + 4;
                  } while (uVar9 != 0);
                }
                puVar17 = (undefined8 *)FUN_028afe54(plVar12,*(long *)puVar3,0);
LAB_02a1aa34:
                uVar9 = (*(code *)*puVar17)(plVar12,puVar17[1]);
                uVar19 = uVar9 & 0xffffffff;
                if ((uVar9 & 1) == 0) {
                  uVar19 = 0;
                  break;
                }
                lVar10 = *plVar12;
                uVar9 = (ulong)*(ushort *)(lVar10 + 0x12e);
                if (uVar9 != 0) {
                  piVar15 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar15 + -2) == *(long *)puVar5) {
                      puVar17 = (undefined8 *)(lVar10 + (long)*piVar15 * 0x10 + 0x138);
                      goto LAB_02a1aa94;
                    }
                    uVar9 = uVar9 - 1;
                    piVar15 = piVar15 + 4;
                  } while (uVar9 != 0);
                }
                puVar17 = (undefined8 *)FUN_028afe54(plVar12,*(long *)puVar5,0);
LAB_02a1aa94:
                iVar6 = (*(code *)*puVar17)(plVar12,puVar17[1]);
              } while (iVar6 != iStack_84);
              if (plVar12 != (long *)0x0) {
                lVar10 = *plVar12;
                uVar9 = (ulong)*(ushort *)(lVar10 + 0x12e);
                if (uVar9 != 0) {
                  piVar15 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_0606da20) {
                      puVar17 = (undefined8 *)(lVar10 + (long)*piVar15 * 0x10 + 0x138);
                      goto LAB_02a1ab18;
                    }
                    uVar9 = uVar9 - 1;
                    piVar15 = piVar15 + 4;
                  } while (uVar9 != 0);
                }
                puVar17 = (undefined8 *)FUN_028afe54(plVar12,*(long *)PTR_DAT_0606da20,0);
LAB_02a1ab18:
                (*(code *)*puVar17)(plVar12,puVar17[1]);
              }
              if ((uVar19 & 1) == 0) {
                if (*(long *)(param_1 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
                lVar10 = *(long *)(*(long *)(param_1 + 0x20) + 0x18);
                if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
                lVar14 = *(long *)(lVar10 + 0x10);
                lVar13 = *(long *)PTR_DAT_0606def8;
                *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
                if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
                uVar1 = *(uint *)(lVar10 + 0x18);
                if (uVar1 < *(uint *)(lVar14 + 0x18)) {
                  *(uint *)(lVar10 + 0x18) = uVar1 + 1;
                  puVar17 = (undefined8 *)(lVar14 + (long)(int)uVar1 * 8 + 0x20);
                  *puVar17 = uVar8;
                  thunk_FUN_028d9024(puVar17,uVar8);
                }
                else {
                  System_Collections_Generic_List_object___AddWithResize_35b37f0
                            (lVar10,uVar8,
                             *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
                }
              }
            } while( true );
          }
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(long *)(param_1 + 0x20) = lVar10;
                    /* try { // try from 02a15490 to 02b1549b has its CatchHandler @ 02a155ac */
  thunk_FUN_028d9024(puVar17);
  lVar10 = *(long *)(param_1 + 0x30);
  if ((bRam000000000646d8df & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072fe0);
    FUN_028c25b8(PTR_DAT_0606d970);
    FUN_028c25b8(PTR_DAT_0606f758);
    FUN_028c25b8(PTR_DAT_060710f8);
    bRam000000000646d8df = 1;
  }
  puVar2 = PTR_DAT_060710f8;
  if ((lVar10 == 0) || (*(long *)(param_1 + 0x20) == 0)) goto LAB_02a18a14;
  if (*(long *)(lVar10 + 0x10) <= *(long *)(*(long *)(param_1 + 0x20) + 0x10)) {
    return;
  }
  if (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8) == 0) goto LAB_02a18a14;
  uVar9 = _GameCore_Scripts_Levels_LevelSystem__get_IsInLoop_2912aa0();
  if ((uVar9 & 1) == 0) {
    _GameCore_Scripts_Levels_LevelsCollection__SetLoopLevels_291a770(param_1,lVar10);
    goto code_r0x02a1ad74;
  }
  if (**(long **)(*(long *)puVar2 + 0xb8) == 0) goto LAB_02a18a14;
  uVar8 = _GameCore_Scripts_Levels_LevelSystem__get_LoopLevelID_291335c();
  puVar3 = PTR_DAT_06072fe0;
  if ((*(long *)(param_1 + 0x20) == 0) ||
     (lVar11 = *(long *)(*(long *)(param_1 + 0x20) + 0x18), lVar11 == 0)) goto LAB_02a18a14;
  iVar6 = System_Collections_Generic_List_object___IndexOf_35b4530
                    (lVar11,uVar8,*(undefined8 *)PTR_DAT_06072fe0);
  _GameCore_Scripts_Levels_LevelsCollection__SetLoopLevels_291a770(param_1,lVar10);
  _GameCore_Scripts_Levels_LevelsCollection__SaveLoopLevelCollection_291ad74(param_1);
  if ((*(long *)(param_1 + 0x20) == 0) ||
     (lVar10 = *(long *)(*(long *)(param_1 + 0x20) + 0x18), lVar10 == 0)) goto LAB_02a18a14;
  iVar7 = System_Collections_Generic_List_object___IndexOf_35b4530
                    (lVar10,uVar8,*(undefined8 *)puVar3);
  if (-1 < iVar7) {
    return;
  }
  lVar10 = *(long *)(param_1 + 0x20);
  if (iVar6 < 0) {
    if (lVar10 == 0) goto LAB_02a18a14;
LAB_02a189b0:
    lVar11 = *(long *)(lVar10 + 0x18);
    if (lVar11 == 0) goto LAB_02a18a14;
    iVar7 = *(int *)(lVar11 + 0x18);
    lVar10 = **(long **)(*(long *)puVar2 + 0xb8);
    if ((iVar6 < iVar7) || (iVar6 = iVar7 + -1, iVar7 < 1)) {
      iVar6 = 0;
    }
    uVar8 = *(undefined8 *)PTR_DAT_0606f758;
  }
  else {
    if ((lVar10 == 0) || (lVar11 = *(long *)(lVar10 + 0x18), lVar11 == 0)) goto LAB_02a18a14;
    if (*(int *)(lVar11 + 0x18) <= iVar6) goto LAB_02a189b0;
    lVar10 = **(long **)(*(long *)puVar2 + 0xb8);
    uVar8 = *(undefined8 *)PTR_DAT_0606f758;
  }
  uVar8 = System_Collections_Generic_List_object___get_Item_35b3520(lVar11,iVar6,uVar8);
  puVar2 = PTR_DAT_06071070;
  if (lVar10 != 0) {
    if ((bRam000000000646d896 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06071070);
      FUN_028c25b8(PTR_DAT_06072920);
      bRam000000000646d896 = 1;
    }
    puVar3 = PTR_DAT_06072920;
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar16 = *(undefined8 *)puVar3;
_GameCore_Scripts_Utilities_LSPlayerPrefs__SetString_2d025d0:
    if (pcRam0000000006480490 == (code *)0x0) {
      pcRam0000000006480490 = (code *)FUN_028c257c(&UNK_012883cb,uVar8,0);
    }
    uVar9 = (*pcRam0000000006480490)(uVar16,uVar8);
    if ((uVar9 & 1) != 0) {
      return;
    }
    thunk_FUN_0284d920(PTR_DAT_060dff38);
    uVar8 = thunk_FUN_0287a350();
    uVar16 = thunk_FUN_0284d920(PTR_DAT_060dff40);
    UnityEngine_PlayerPrefsException___ctor_586262c(uVar8,uVar16);
    uVar16 = thunk_FUN_0284d920(PTR_DAT_060dff58);
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar8,uVar16);
  }
LAB_02a18a14:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

