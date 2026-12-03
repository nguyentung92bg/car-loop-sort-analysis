/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$SetNextLevelID
void _GameCore_Scripts_Levels_LevelSystem__SetNextLevelID (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$SetNextLevelID
   void _GameCore_Scripts_Levels_LevelSystem__SetNextLevelID
   (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Levels_LevelSystem__SetNextLevelID_2915e68(long param_1)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  long lVar12;
  int *piVar13;
  long *plVar14;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long alStack_50 [5];
  
  if ((bRam000000000646d8b7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06072fe0);
    FUN_028c25b8(PTR_DAT_0606d970);
    FUN_028c25b8(PTR_DAT_060728f0);
    FUN_028c25b8(PTR_DAT_06070f10);
                    /* try { // try from 02a15ec0 to 02b15ecf has its CatchHandler @ 02a15f44 */
    FUN_028c25b8(PTR_DAT_06072920);
    FUN_028c25b8(PTR_DAT_06072928);
                    /* try { // try from 02a15ed8 to 02b15edf has its CatchHandler @ 02a15f40 */
    bRam000000000646d8b7 = 1;
  }
  uVar8 = _GameCore_Scripts_Levels_LevelSystem__get_IsInLoop_2912aa0();
  puVar4 = PTR_DAT_060728f0;
  if ((uVar8 & 1) != 0) {
    lVar9 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                      (*(undefined8 *)PTR_DAT_060728f0);
    if ((lVar9 == 0) || (*(long *)(lVar9 + 0x18) == 0)) {
LAB_02a15ff0:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar9 = *(long *)(*(long *)(lVar9 + 0x18) + 0x18);
    uVar10 = _GameCore_Scripts_Levels_LevelSystem__get_UniqueLevelID_2913bd8();
    if (lVar9 == 0) goto LAB_02a15ff0;
    iVar6 = System_Collections_Generic_List_object___IndexOf_35b4530
                      (lVar9,uVar10,*(undefined8 *)PTR_DAT_06072fe0);
    lVar9 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                      (*(undefined8 *)puVar4);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a15ed8 with catch @ 02a15f40
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a15ec0 with catch @ 02a15f44
                        */
    if (((lVar9 == 0) || (*(long *)(lVar9 + 0x18) == 0)) ||
       (lVar9 = *(long *)(*(long *)(lVar9 + 0x18) + 0x18), lVar9 == 0)) goto LAB_02a15ff0;
                    /* try { // try from 02a15f4c to 02b15f53 has its CatchHandler @ 02a15f5c */
                    /* try { // try from 02a15f54 to 02b15f5f has its CatchHandler @ 02a15e64 */
    if (*(int *)(lVar9 + 0x18) + -1 <= iVar6)
    goto _GameCore_Scripts_Levels_LevelSystem__SetNextLoopLevelID_29133dc;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a15f4c with catch @ 02a15f5c
                        */
    if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
      FUN_028c272c();
    }
                    /* try { // try from 02a15f78 to 02b15f7b has its CatchHandler @ 02a15fcc */
                    /* try { // try from 02a15f80 to 02b15f83 has its CatchHandler @ 02a15fb4 */
    _GameCore_Scripts_Utilities_LSPlayerPrefs__DeleteKey_2d029a0(*(undefined8 *)PTR_DAT_06072928,0);
                    /* try { // try from 02a15f8c to 02b15f93 has its CatchHandler @ 02a15fb0 */
    uVar10 = _GameCore_Scripts_Utilities_LSPlayerPrefs__DeleteKey_2d029a0
                       (*(undefined8 *)PTR_DAT_06072920,0);
    _GameCore_Scripts_Levels_LevelSystem__set_IsInLoop_291327c(uVar10,0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a15f8c with catch @ 02a15fb0
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a15f80 with catch @ 02a15fb4
                        */
    if (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) == 0) goto LAB_02a15ff0;
                    /* try { // try from 02a15fbc to 02b15fc3 has its CatchHandler @ 02a15fc8 */
    uVar8 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                      (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8),4,0);
    if ((uVar8 & 1) == 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a15fbc with catch @ 02a15fc8
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a15f78 with catch @ 02a15fcc
                        */
      *(undefined1 *)(param_1 + 0x48) = 1;
    }
  }
  puVar4 = PTR_DAT_060728f0;
  if ((bRam000000000646d8b8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072fe0);
    FUN_028c25b8(PTR_DAT_0606d970);
    FUN_028c25b8(PTR_DAT_0606f758);
    FUN_028c25b8(PTR_DAT_060728f0);
    bRam000000000646d8b8 = 1;
  }
  uVar10 = _GameCore_Scripts_Levels_LevelSystem__get_UniqueLevelID_2913bd8();
  uVar8 = System_String__IsNullOrEmpty_4d38190(uVar10,0);
  lVar9 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar4);
  if ((lVar9 != 0) && (*(long *)(lVar9 + 0x18) != 0)) {
    lVar9 = *(long *)(*(long *)(lVar9 + 0x18) + 0x18);
    if ((uVar8 & 1) == 0) {
      uVar10 = _GameCore_Scripts_Levels_LevelSystem__get_UniqueLevelID_2913bd8();
      if (lVar9 != 0) {
        iVar6 = System_Collections_Generic_List_object___IndexOf_35b4530
                          (lVar9,uVar10,*(undefined8 *)PTR_DAT_06072fe0);
        lVar9 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                          (*(undefined8 *)puVar4);
        if (((lVar9 != 0) && (*(long *)(lVar9 + 0x18) != 0)) &&
           (lVar12 = *(long *)(*(long *)(lVar9 + 0x18) + 0x18), lVar12 != 0)) {
          if (*(int *)(lVar12 + 0x18) + -1 <= iVar6) {
            _GameCore_Scripts_Levels_LevelSystem__set_IsInLoop_291327c(lVar9,1);
            *(undefined1 *)(param_1 + 0x48) = 1;
_GameCore_Scripts_Levels_LevelSystem__SetNextLoopLevelID_29133dc:
            puVar4 = PTR_DAT_060728f0;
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
                              (*(undefined8 *)puVar4);
            puVar3 = PTR_DAT_0606d9b0;
            if (((lVar9 != 0) && (*(long *)(lVar9 + 0x20) != 0)) &&
               (lVar9 = *(long *)(*(long *)(lVar9 + 0x20) + 0x18), lVar9 != 0)) {
              if (*(int *)(lVar9 + 0x18) == 0) {
                uVar10 = *(undefined8 *)PTR_DAT_06072fe8;
                if ((bRam000000000646fb8d & 1) == 0) {
                  FUN_028c25b8(PTR_DAT_0606d9b0,0,0);
                  bRam000000000646fb8d = 1;
                }
                if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                puVar4 = PTR_DAT_0606d9b0;
                if ((bRam000000000647f2a5 & 1) == 0) {
                  FUN_028c25b8(PTR_DAT_0606d9b0,0,0);
                  FUN_028c25b8(PTR_DAT_06070f30);
                  bRam000000000647f2a5 = 1;
                }
                if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                if (cRam000000000646d647 == '\0') {
                  FUN_028c25b8(PTR_DAT_0606d9b0);
                  cRam000000000646d647 = '\x01';
                }
                lVar9 = *(long *)puVar4;
                if (*(int *)(lVar9 + 0xe0) == 0) {
                  FUN_028c272c();
                  lVar9 = *(long *)puVar4;
                }
                plVar14 = *(long **)(*(long *)(lVar9 + 0xb8) + 8);
                if (plVar14 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
                lVar9 = *plVar14;
                uVar8 = (ulong)*(ushort *)(lVar9 + 0x12e);
                if (uVar8 != 0) {
                  piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_06070f30) {
                      puVar11 = (undefined8 *)(lVar9 + (long)(*piVar13 + 6) * 0x10 + 0x138);
                      goto LAB_059358a0;
                    }
                    uVar8 = uVar8 - 1;
                    piVar13 = piVar13 + 4;
                  } while (uVar8 != 0);
                }
                puVar11 = (undefined8 *)FUN_028afe54(plVar14,*(long *)PTR_DAT_06070f30,6);
LAB_059358a0:
                    /* WARNING: Could not recover jumptable at 0x059358c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*(code *)*puVar11)(plVar14,0,uVar10,0,puVar11[1]);
                return;
              }
              uVar10 = _GameCore_Scripts_Levels_LevelSystem__get_LoopLevelID_291335c();
              uVar8 = System_String__IsNullOrEmpty_4d38190(uVar10,0);
              lVar9 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                                (*(undefined8 *)puVar4);
              if ((lVar9 != 0) && (*(long *)(lVar9 + 0x20) != 0)) {
                lVar9 = *(long *)(*(long *)(lVar9 + 0x20) + 0x18);
                if ((uVar8 & 1) == 0) {
                  uVar10 = _GameCore_Scripts_Levels_LevelSystem__get_LoopLevelID_291335c();
                  if (lVar9 != 0) {
                    iVar6 = System_Collections_Generic_List_object___IndexOf_35b4530
                                      (lVar9,uVar10,*(undefined8 *)PTR_DAT_06072fe0);
                    lVar9 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                                      (*(undefined8 *)puVar4);
                    if (((lVar9 != 0) && (*(long *)(lVar9 + 0x20) != 0)) &&
                       (lVar9 = *(long *)(*(long *)(lVar9 + 0x20) + 0x18), lVar9 != 0)) {
                      iVar6 = iVar6 + 1;
                      if (*(int *)(lVar9 + 0x18) <= iVar6) {
                        uVar10 = _GameCore_Scripts_Levels_LevelSystem__get_LoopCount_29147e8();
                        _GameCore_Scripts_Levels_LevelSystem__set_LoopCount_2914854
                                  (uVar10,(int)uVar10 + 1);
                        *(undefined1 *)(param_1 + 0x49) = 1;
                      }
                      lVar9 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                                        (*(undefined8 *)puVar4);
                      if (((lVar9 != 0) && (*(long *)(lVar9 + 0x20) != 0)) &&
                         (lVar9 = *(long *)(*(long *)(lVar9 + 0x20) + 0x18), lVar9 != 0)) {
                        iVar1 = *(int *)(lVar9 + 0x18);
                        lVar9 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                                          (*(undefined8 *)puVar4);
                        if (((lVar9 != 0) && (*(long *)(lVar9 + 0x20) != 0)) &&
                           (lVar9 = *(long *)(*(long *)(lVar9 + 0x20) + 0x18), lVar9 != 0)) {
                          iVar2 = 0;
                          if (iVar1 != 0) {
                            iVar2 = iVar6 / iVar1;
                          }
                          uVar10 = System_Collections_Generic_List_object___get_Item_35b3520
                                             (lVar9,iVar6 - iVar2 * iVar1,
                                              *(undefined8 *)PTR_DAT_0606f758);
                          _GameCore_Scripts_Levels_LevelSystem__set_LoopLevelID_2914544
                                    (uVar10,uVar10);
                          puVar4 = PTR_DAT_06071070;
                          if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
                            FUN_028c272c();
                          }
                          puVar3 = PTR_DAT_06072928;
                          uVar8 = _GameCore_Scripts_Utilities_LSPlayerPrefs__HasKey_2d02558
                                            (*(undefined8 *)PTR_DAT_06072928,0);
                          if ((uVar8 & 1) != 0) {
                            if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
                              FUN_028c272c();
                            }
                            _GameCore_Scripts_Utilities_LSPlayerPrefs__Increase_2d02720
                                      (*(undefined8 *)puVar3,1,0x7fffffff,0);
                          }
                          lVar9 = **(long **)(*(long *)PTR_DAT_060724a0 + 0xb8);
                          if (*(int *)(*(long *)PTR_DAT_06071148 + 0xe0) == 0) {
                            FUN_028c272c();
                          }
                          uVar5 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_LastPlayedLevelRank_2914078
                                            ();
                          uVar8 = _GameCore_Scripts_Levels_LevelSystem__GetLevelRewards_2914134
                                            (param_1,uVar5);
                          puVar4 = PTR_DAT_060804e8;
                          if (lVar9 != 0) {
                            if ((bRam000000000646edee & 1) == 0) {
                              FUN_028c25b8(PTR_DAT_060804e8,uVar8 >> 0x20,0);
                              bRam000000000646edee = 1;
                            }
                            alStack_50[1] = 0;
                            alStack_50[0] = 0;
                            alStack_50[3] = 0;
                            alStack_50[2] = 0;
                            uStack_68 = 0;
                            uStack_70 = 0;
                            uStack_58 = 0;
                            uStack_60 = 0;
                            thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
                            alStack_50[0] = lVar9;
                            thunk_FUN_028d9024(alStack_50,lVar9);
                            uStack_58 = CONCAT44(uStack_58._4_4_,(int)(uVar8 >> 0x20));
                            uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
                            if (*(long *)(*(long *)puVar4 + 0x38) == 0) {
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
                  iVar6 = _GameCore_Scripts_Levels_LevelSystem__get_LoopCount_29147e8();
                  if (iVar6 == 0) {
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
          lVar9 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                            (*(undefined8 *)puVar4);
          if (((lVar9 != 0) && (*(long *)(lVar9 + 0x18) != 0)) &&
             (lVar9 = *(long *)(*(long *)(lVar9 + 0x18) + 0x18), lVar9 != 0)) {
            iVar6 = iVar6 + 1;
            goto _GameCore_Scripts_Levels_LevelSystem__set_UniqueLevelID_29132ec;
          }
        }
      }
    }
    else if (lVar9 != 0) {
      iVar6 = 0;
_GameCore_Scripts_Levels_LevelSystem__set_UniqueLevelID_29132ec:
      uVar10 = System_Collections_Generic_List_object___get_Item_35b3520
                         (lVar9,iVar6,*(undefined8 *)PTR_DAT_0606f758);
      puVar4 = PTR_DAT_06071070;
      if ((bRam000000000646d893 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06071070);
        FUN_028c25b8(PTR_DAT_06072918);
        bRam000000000646d893 = 1;
      }
      puVar3 = PTR_DAT_06072918;
      if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar7 = *(undefined8 *)puVar3;
      if (pcRam0000000006480490 == (code *)0x0) {
        pcRam0000000006480490 = (code *)FUN_028c257c(&UNK_012883cb,uVar10,0);
      }
      uVar8 = (*pcRam0000000006480490)(uVar7,uVar10);
      if ((uVar8 & 1) == 0) {
        thunk_FUN_0284d920(PTR_DAT_060dff38);
        uVar10 = thunk_FUN_0287a350();
        uVar7 = thunk_FUN_0284d920(PTR_DAT_060dff40);
        UnityEngine_PlayerPrefsException___ctor_586262c(uVar10,uVar7);
        uVar7 = thunk_FUN_0284d920(PTR_DAT_060dff58);
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar10,uVar7);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

