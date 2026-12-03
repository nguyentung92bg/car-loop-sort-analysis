/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$ExitGrandMode
void _GameCore_Scripts_Levels_LevelSystem__ExitGrandMode (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$ExitGrandMode
   void _GameCore_Scripts_Levels_LevelSystem__ExitGrandMode (_GameCore_Scripts_Levels_LevelSystem_o*
   __this, const MethodInfo* method); */

void _GameCore_Scripts_Levels_LevelSystem__ExitGrandMode_2912f84(long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined8 *puVar14;
  long lVar15;
  int *piVar16;
  long *plVar17;
  int iVar18;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  if ((bRam000000000646d88a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_0606d970);
    FUN_028c25b8(PTR_DAT_0606f758);
    FUN_028c25b8(PTR_DAT_060728f0);
                    /* try { // try from 02a12fd0 to 02b13013 has its CatchHandler @ 02a130f0 */
    FUN_028c25b8(PTR_DAT_06072920);
    FUN_028c25b8(PTR_DAT_06072928);
    bRam000000000646d88a = 1;
  }
  uVar8 = _GameCore_Scripts_Levels_LevelSystem__get_IsGrandModeActive_2912a10();
  if ((uVar8 & 1) != 0) {
    lVar9 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                      (*(undefined8 *)PTR_DAT_060728f0);
                    /* try { // try from 02a13014 to 02b13067 has its CatchHandler @ 02a12f08 */
    if (((lVar9 == 0) || (*(long *)(lVar9 + 0x18) == 0)) ||
       (lVar9 = *(long *)(*(long *)(lVar9 + 0x18) + 0x18), lVar9 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (*(int *)(lVar9 + 0x18) != 0) {
      iVar5 = _GameCore_Scripts_Levels_LevelSystem__GetFirstUnplayedIndexAfterFrontier_2913118
                        (param_1,lVar9);
      if (-1 < iVar5) {
        if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
          FUN_028c272c();
        }
        _GameCore_Scripts_Utilities_LSPlayerPrefs__DeleteKey_2d029a0
                  (*(undefined8 *)PTR_DAT_06072928,0);
                    /* try { // try from 02a13068 to 02b1306b has its CatchHandler @ 02a130c0 */
                    /* try { // try from 02a1306c to 02b130b3 has its CatchHandler @ 02a12f08 */
        uVar10 = _GameCore_Scripts_Utilities_LSPlayerPrefs__DeleteKey_2d029a0
                           (*(undefined8 *)PTR_DAT_06072920,0);
        _GameCore_Scripts_Levels_LevelSystem__set_IsInLoop_291327c(uVar10,0);
        uVar10 = System_Collections_Generic_List_object___get_Item_35b3520
                           (lVar9,iVar5,*(undefined8 *)PTR_DAT_0606f758);
        _GameCore_Scripts_Levels_LevelSystem__set_UniqueLevelID_29132ec(uVar10,uVar10);
        if ((bRam000000000646d8b6 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06072ff0);
          FUN_028c25b8(PTR_DAT_06072fc8);
          FUN_028c25b8(PTR_DAT_06072fd0);
          FUN_028c25b8(PTR_DAT_0606e950);
          FUN_028c25b8(PTR_DAT_06070ee8);
          FUN_028c25b8(PTR_DAT_06071070);
          FUN_028c25b8(PTR_DAT_0606def8);
          FUN_028c25b8(PTR_DAT_0606d970);
          FUN_028c25b8(PTR_DAT_0606f758);
          FUN_028c25b8(PTR_DAT_0606f378);
          FUN_028c25b8(PTR_DAT_06072908);
          FUN_028c25b8(PTR_DAT_06072ff8);
          bRam000000000646d8b6 = 1;
        }
        if ((lVar9 != 0) && (0 < iVar5)) {
          uVar6 = *(undefined4 *)(lVar9 + 0x18);
          if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
            FUN_028c272c();
          }
          iVar5 = System_Math__Min_4eb3cd0(iVar5,uVar6,0);
          uVar10 = _GameCore_Scripts_Levels_LevelSystem__get_PlayedUniqueLevelIDs_2912dd8(param_1);
          lVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072fd0);
          System_Collections_Generic_HashSet_object____ctor_4ad3af0
                    (lVar11,uVar10,*(undefined8 *)PTR_DAT_06072fc8);
          puVar4 = PTR_DAT_06072ff0;
          puVar2 = PTR_DAT_0606f758;
          puVar3 = PTR_DAT_0606def8;
          if (0 < iVar5) {
            iVar7 = 0;
            iVar18 = 0;
            do {
              uVar10 = System_Collections_Generic_List_object___get_Item_35b3520
                                 (lVar9,iVar18,*(undefined8 *)puVar2);
              uVar8 = System_String__IsNullOrEmpty_4d38190(uVar10,0);
              if ((uVar8 & 1) == 0) {
                if (lVar11 == 0) goto LAB_02a139c8;
                uVar8 = System_Collections_Generic_HashSet_object___Add_4ad4be4
                                  (lVar11,uVar10,*(undefined8 *)puVar4);
                if ((uVar8 & 1) != 0) {
                  lVar12 = _GameCore_Scripts_Levels_LevelSystem__get_PlayedUniqueLevelIDs_2912dd8
                                     (param_1);
                  if (lVar12 == 0) goto LAB_02a139c8;
                  lVar13 = *(long *)(lVar12 + 0x10);
                  lVar15 = *(long *)puVar3;
                  *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
                  if (lVar13 == 0) goto LAB_02a139c8;
                  uVar1 = *(uint *)(lVar12 + 0x18);
                  if (uVar1 < *(uint *)(lVar13 + 0x18)) {
                    *(uint *)(lVar12 + 0x18) = uVar1 + 1;
                    puVar14 = (undefined8 *)(lVar13 + (long)(int)uVar1 * 8 + 0x20);
                    *puVar14 = uVar10;
                    thunk_FUN_028d9024(puVar14,uVar10);
                  }
                  else {
                    System_Collections_Generic_List_object___AddWithResize_35b37f0
                              (lVar12,uVar10,
                               *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
                  }
                  iVar7 = iVar7 + 1;
                }
              }
              iVar18 = iVar18 + 1;
            } while (iVar5 != iVar18);
            if (0 < iVar7) {
              uStack_58 = CONCAT44(iVar7,(undefined4)uStack_58);
              uVar10 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,(long)&uStack_58 + 4);
              uVar10 = System_String__Format_4d2f89c(*(undefined8 *)PTR_DAT_06072ff8,uVar10,0);
              _GameCore_Scripts_Utilities_Debugger_Log__Warning_2d1878c(uVar10,0,0);
              uVar10 = _GameCore_Scripts_Levels_LevelSystem__get_PlayedUniqueLevelIDs_2912dd8
                                 (param_1);
              if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
                FUN_028c272c(*(long *)PTR_DAT_06070ee8);
              }
              uVar10 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c098(uVar10,0);
              if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
                FUN_028c272c(*(long *)PTR_DAT_06071070);
              }
              _GameCore_Scripts_Utilities_LSPlayerPrefs__SetString_2d025d0
                        (*(undefined8 *)PTR_DAT_06072908,uVar10,0);
              lVar9 = _GameCore_Scripts_Levels_LevelSystem__get_PlayedUniqueLevelIDs_2912dd8
                                (param_1);
              if (lVar9 == 0) {
LAB_02a139c8:
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              iVar5 = *(int *)(lVar9 + 0x18);
              iVar7 = _GameCore_Scripts_Levels_LevelSystem__get_LevelIndex_29145b4();
              if (iVar7 < iVar5) {
                lVar9 = _GameCore_Scripts_Levels_LevelSystem__get_PlayedUniqueLevelIDs_2912dd8
                                  (param_1);
                if (lVar9 == 0) goto LAB_02a139c8;
                _GameCore_Scripts_Levels_LevelSystem__set_LevelIndex_2914620
                          (lVar9,*(undefined4 *)(lVar9 + 0x18));
              }
            }
          }
        }
        return;
      }
                    /* try { // try from 02a130b4 to 02b130bb has its CatchHandler @ 02a130f0 */
      uVar8 = _GameCore_Scripts_Levels_LevelSystem__get_IsInLoop_2912aa0();
      if ((uVar8 & 1) == 0) {
                    /* try { // try from 02a130bc to 02b1310b has its CatchHandler @ 02a12f08 */
                    /* catch() { ... } // from try @ 02a13068 with catch @ 02a130c0 */
        _GameCore_Scripts_Levels_LevelSystem__set_IsInLoop_291327c(uVar8,1);
        uVar10 = System_Collections_Generic_List_object___get_Item_35b3520
                           (lVar9,*(int *)(lVar9 + 0x18) + -1,*(undefined8 *)PTR_DAT_0606f758);
        _GameCore_Scripts_Levels_LevelSystem__set_UniqueLevelID_29132ec(uVar10,uVar10);
        uVar10 = _GameCore_Scripts_Levels_LevelSystem__get_LoopLevelID_291335c();
                    /* catch() { ... } // from try @ 02a12fd0 with catch @ 02a130f0
                       catch() { ... } // from try @ 02a130b4 with catch @ 02a130f0 */
        uVar8 = System_String__IsNullOrEmpty_4d38190(uVar10,0);
        puVar3 = PTR_DAT_060728f0;
        if ((uVar8 & 1) != 0) {
          if ((bRam000000000646d8b9 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06071148);
            FUN_028c25b8(PTR_DAT_06071070);
            FUN_028c25b8(PTR_DAT_06072fe0);
            FUN_028c25b8(PTR_DAT_0606d970);
            FUN_028c25b8(PTR_DAT_0606f758);
            FUN_028c25b8(PTR_DAT_060728f0);
            FUN_028c25b8(PTR_DAT_060724a0);
            FUN_028c25b8(PTR_DAT_06072fe8);
            FUN_028c25b8(PTR_DAT_06072928);
            bRam000000000646d8b9 = 1;
          }
          lVar9 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                            (*(undefined8 *)puVar3);
          puVar2 = PTR_DAT_0606d9b0;
          if (((lVar9 != 0) && (*(long *)(lVar9 + 0x20) != 0)) &&
             (lVar9 = *(long *)(*(long *)(lVar9 + 0x20) + 0x18), lVar9 != 0)) {
            if (*(int *)(lVar9 + 0x18) == 0) {
              uVar10 = *(undefined8 *)PTR_DAT_06072fe8;
              if ((bRam000000000646fb8d & 1) == 0) {
                FUN_028c25b8(PTR_DAT_0606d9b0,0,0);
                bRam000000000646fb8d = 1;
              }
              if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                FUN_028c272c();
              }
              puVar3 = PTR_DAT_0606d9b0;
              if ((bRam000000000647f2a5 & 1) == 0) {
                FUN_028c25b8(PTR_DAT_0606d9b0,0,0);
                FUN_028c25b8(PTR_DAT_06070f30);
                bRam000000000647f2a5 = 1;
              }
              if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                FUN_028c272c();
              }
              if (cRam000000000646d647 == '\0') {
                FUN_028c25b8(PTR_DAT_0606d9b0);
                cRam000000000646d647 = '\x01';
              }
              lVar9 = *(long *)puVar3;
              if (*(int *)(lVar9 + 0xe0) == 0) {
                FUN_028c272c();
                lVar9 = *(long *)puVar3;
              }
              plVar17 = *(long **)(*(long *)(lVar9 + 0xb8) + 8);
              if (plVar17 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_028c284c();
              }
              lVar9 = *plVar17;
              uVar8 = (ulong)*(ushort *)(lVar9 + 0x12e);
              if (uVar8 != 0) {
                piVar16 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_06070f30) {
                    puVar14 = (undefined8 *)(lVar9 + (long)(*piVar16 + 6) * 0x10 + 0x138);
                    goto LAB_059358a0;
                  }
                  uVar8 = uVar8 - 1;
                  piVar16 = piVar16 + 4;
                } while (uVar8 != 0);
              }
              puVar14 = (undefined8 *)FUN_028afe54(plVar17,*(long *)PTR_DAT_06070f30,6);
LAB_059358a0:
                    /* WARNING: Could not recover jumptable at 0x059358c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*(code *)*puVar14)(plVar17,0,uVar10,0,puVar14[1]);
              return;
            }
            uVar10 = _GameCore_Scripts_Levels_LevelSystem__get_LoopLevelID_291335c();
            uVar8 = System_String__IsNullOrEmpty_4d38190(uVar10,0);
            lVar9 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                              (*(undefined8 *)puVar3);
            if ((lVar9 != 0) && (*(long *)(lVar9 + 0x20) != 0)) {
              lVar9 = *(long *)(*(long *)(lVar9 + 0x20) + 0x18);
              if ((uVar8 & 1) == 0) {
                uVar10 = _GameCore_Scripts_Levels_LevelSystem__get_LoopLevelID_291335c();
                if (lVar9 != 0) {
                  iVar5 = System_Collections_Generic_List_object___IndexOf_35b4530
                                    (lVar9,uVar10,*(undefined8 *)PTR_DAT_06072fe0);
                  lVar9 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                                    (*(undefined8 *)puVar3);
                  if (((lVar9 != 0) && (*(long *)(lVar9 + 0x20) != 0)) &&
                     (lVar9 = *(long *)(*(long *)(lVar9 + 0x20) + 0x18), lVar9 != 0)) {
                    iVar5 = iVar5 + 1;
                    if (*(int *)(lVar9 + 0x18) <= iVar5) {
                      uVar10 = _GameCore_Scripts_Levels_LevelSystem__get_LoopCount_29147e8();
                      _GameCore_Scripts_Levels_LevelSystem__set_LoopCount_2914854
                                (uVar10,(int)uVar10 + 1);
                      *(undefined1 *)(param_1 + 0x49) = 1;
                    }
                    lVar9 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                                      (*(undefined8 *)puVar3);
                    if (((lVar9 != 0) && (*(long *)(lVar9 + 0x20) != 0)) &&
                       (lVar9 = *(long *)(*(long *)(lVar9 + 0x20) + 0x18), lVar9 != 0)) {
                      iVar7 = *(int *)(lVar9 + 0x18);
                      lVar9 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                                        (*(undefined8 *)puVar3);
                      if (((lVar9 != 0) && (*(long *)(lVar9 + 0x20) != 0)) &&
                         (lVar9 = *(long *)(*(long *)(lVar9 + 0x20) + 0x18), lVar9 != 0)) {
                        iVar18 = 0;
                        if (iVar7 != 0) {
                          iVar18 = iVar5 / iVar7;
                        }
                        uVar10 = System_Collections_Generic_List_object___get_Item_35b3520
                                           (lVar9,iVar5 - iVar18 * iVar7,
                                            *(undefined8 *)PTR_DAT_0606f758);
                        _GameCore_Scripts_Levels_LevelSystem__set_LoopLevelID_2914544(uVar10,uVar10)
                        ;
                        puVar3 = PTR_DAT_06071070;
                        if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
                          FUN_028c272c();
                        }
                        puVar2 = PTR_DAT_06072928;
                        uVar8 = _GameCore_Scripts_Utilities_LSPlayerPrefs__HasKey_2d02558
                                          (*(undefined8 *)PTR_DAT_06072928,0);
                        if ((uVar8 & 1) != 0) {
                          if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                            FUN_028c272c();
                          }
                          _GameCore_Scripts_Utilities_LSPlayerPrefs__Increase_2d02720
                                    (*(undefined8 *)puVar2,1,0x7fffffff,0);
                        }
                        lVar9 = **(long **)(*(long *)PTR_DAT_060724a0 + 0xb8);
                        if (*(int *)(*(long *)PTR_DAT_06071148 + 0xe0) == 0) {
                          FUN_028c272c();
                        }
                        uVar6 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_LastPlayedLevelRank_2914078
                                          ();
                        uVar8 = _GameCore_Scripts_Levels_LevelSystem__GetLevelRewards_2914134
                                          (param_1,uVar6);
                        puVar3 = PTR_DAT_060804e8;
                        if (lVar9 != 0) {
                          if ((bRam000000000646edee & 1) == 0) {
                            FUN_028c25b8(PTR_DAT_060804e8,uVar8 >> 0x20,0);
                            bRam000000000646edee = 1;
                          }
                          uStack_68 = 0;
                          uStack_70 = 0;
                          uStack_58 = 0;
                          uStack_60 = 0;
                          thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
                          thunk_FUN_028d9024(&stack0xffffffffffffffb0,lVar9);
                          uStack_58 = CONCAT44(uStack_58._4_4_,(int)(uVar8 >> 0x20));
                          uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
                          if (*(long *)(*(long *)puVar3 + 0x38) == 0) {
                            FUN_028afdac();
                          }
                          _GameCore_Modules_GrandMode_Scripts_Controllers_GrandLeague__AddScore_d__35__MoveNext_2b86530
                                    (&uStack_70);
                          FUN_029d9c44((ulong)&uStack_70 | 8,0);
                          return;
                        }
                      }
                    }
                  }
                }
              }
              else if (lVar9 != 0) {
                uVar10 = System_Collections_Generic_List_object___get_Item_35b3520
                                   (lVar9,0,*(undefined8 *)PTR_DAT_0606f758);
                _GameCore_Scripts_Levels_LevelSystem__set_LoopLevelID_2914544(uVar10,uVar10);
                iVar5 = _GameCore_Scripts_Levels_LevelSystem__get_LoopCount_29147e8();
                if (iVar5 == 0) {
                  uVar10 = _GameCore_Scripts_Levels_LevelSystem__get_LoopCount_29147e8();
                  _GameCore_Scripts_Levels_LevelSystem__set_LoopCount_2914854
                            (uVar10,(int)uVar10 + 1);
                }
                *(undefined1 *)(param_1 + 0x49) = 1;
                return;
              }
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
    }
  }
                    /* catch() { ... } // from try @ 02a131dc with catch @ 02a1310c
                       catch() { ... } // from try @ 02a13234 with catch @ 02a1310c */
  return;
}

