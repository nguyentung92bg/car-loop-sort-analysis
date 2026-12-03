/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$SetNextLoopLevelID
void _GameCore_Scripts_Levels_LevelSystem__SetNextLoopLevelID (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$SetNextLoopLevelID
   void _GameCore_Scripts_Levels_LevelSystem__SetNextLoopLevelID
   (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Levels_LevelSystem__SetNextLoopLevelID_29133dc(long param_1)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  int *piVar11;
  long *plVar12;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long alStack_50 [4];
  
  puVar4 = PTR_DAT_060728f0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a133d8 with catch @ 02a133f8
                        */
  if ((bRam000000000646d8b9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071148);
                    /* try { // try from 02a1340c to 02b135c3 has its CatchHandler @ 02a1340c
                       catch() { ... } // from try @ 02a1340c with catch @ 02a1340c
                       catch() { ... } // from try @ 02a135c8 with catch @ 02a1340c
                       catch() { ... } // from try @ 02a135f4 with catch @ 02a1340c */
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
  lVar7 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar4);
  puVar3 = PTR_DAT_0606d9b0;
  if (((lVar7 != 0) && (*(long *)(lVar7 + 0x20) != 0)) &&
     (lVar7 = *(long *)(*(long *)(lVar7 + 0x20) + 0x18), lVar7 != 0)) {
    if (*(int *)(lVar7 + 0x18) == 0) {
      uVar8 = *(undefined8 *)PTR_DAT_06072fe8;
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
      lVar7 = *(long *)puVar4;
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c();
        lVar7 = *(long *)puVar4;
      }
      plVar12 = *(long **)(*(long *)(lVar7 + 0xb8) + 8);
      if (plVar12 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar7 = *plVar12;
      uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar9 != 0) {
        piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_06070f30) {
            puVar10 = (undefined8 *)(lVar7 + (long)(*piVar11 + 6) * 0x10 + 0x138);
            goto LAB_059358a0;
          }
          uVar9 = uVar9 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar9 != 0);
      }
      puVar10 = (undefined8 *)FUN_028afe54(plVar12,*(long *)PTR_DAT_06070f30,6);
LAB_059358a0:
                    /* WARNING: Could not recover jumptable at 0x059358c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar10)(plVar12,0,uVar8,0,puVar10[1]);
      return;
    }
    uVar8 = _GameCore_Scripts_Levels_LevelSystem__get_LoopLevelID_291335c();
    uVar9 = System_String__IsNullOrEmpty_4d38190(uVar8,0);
    lVar7 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                      (*(undefined8 *)puVar4);
    if ((lVar7 != 0) && (*(long *)(lVar7 + 0x20) != 0)) {
      lVar7 = *(long *)(*(long *)(lVar7 + 0x20) + 0x18);
      if ((uVar9 & 1) == 0) {
        uVar8 = _GameCore_Scripts_Levels_LevelSystem__get_LoopLevelID_291335c();
        if (lVar7 != 0) {
          iVar5 = System_Collections_Generic_List_object___IndexOf_35b4530
                            (lVar7,uVar8,*(undefined8 *)PTR_DAT_06072fe0);
          lVar7 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                            (*(undefined8 *)puVar4);
          if (((lVar7 != 0) && (*(long *)(lVar7 + 0x20) != 0)) &&
             (lVar7 = *(long *)(*(long *)(lVar7 + 0x20) + 0x18), lVar7 != 0)) {
            iVar5 = iVar5 + 1;
            if (*(int *)(lVar7 + 0x18) <= iVar5) {
              uVar8 = _GameCore_Scripts_Levels_LevelSystem__get_LoopCount_29147e8();
              _GameCore_Scripts_Levels_LevelSystem__set_LoopCount_2914854(uVar8,(int)uVar8 + 1);
              *(undefined1 *)(param_1 + 0x49) = 1;
            }
            lVar7 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                              (*(undefined8 *)puVar4);
            if (((lVar7 != 0) && (*(long *)(lVar7 + 0x20) != 0)) &&
               (lVar7 = *(long *)(*(long *)(lVar7 + 0x20) + 0x18), lVar7 != 0)) {
                    /* try { // try from 02a135c4 to 02b135c7 has its CatchHandler @ 02a135f8 */
              iVar1 = *(int *)(lVar7 + 0x18);
                    /* try { // try from 02a135c8 to 02b135eb has its CatchHandler @ 02a1340c */
              lVar7 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                                (*(undefined8 *)puVar4);
              if (((lVar7 != 0) && (*(long *)(lVar7 + 0x20) != 0)) &&
                 (lVar7 = *(long *)(*(long *)(lVar7 + 0x20) + 0x18), lVar7 != 0)) {
                    /* try { // try from 02a135ec to 02b135f3 has its CatchHandler @ 02a135f8 */
                iVar2 = 0;
                if (iVar1 != 0) {
                  iVar2 = iVar5 / iVar1;
                }
                    /* try { // try from 02a135f4 to 02b13613 has its CatchHandler @ 02a1340c */
                uVar8 = System_Collections_Generic_List_object___get_Item_35b3520
                                  (lVar7,iVar5 - iVar2 * iVar1,*(undefined8 *)PTR_DAT_0606f758);
                    /* catch() { ... } // from try @ 02a135c4 with catch @ 02a135f8
                       catch() { ... } // from try @ 02a135ec with catch @ 02a135f8 */
                _GameCore_Scripts_Levels_LevelSystem__set_LoopLevelID_2914544(uVar8,uVar8);
                puVar4 = PTR_DAT_06071070;
                if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
                    /* try { // try from 02a13614 to 02b136ef has its CatchHandler @ 02a13614
                       catch(type#1 @ 00000000) { ... } // from try @ 02a13614 with catch @ 02a13614
                       catch(type#1 @ 00000000) { ... } // from try @ 02a13794 with catch @ 02a13614
                       catch(type#1 @ 00000000) { ... } // from try @ 02a137e8 with catch @ 02a13614
                        */
                  FUN_028c272c();
                }
                puVar3 = PTR_DAT_06072928;
                uVar9 = _GameCore_Scripts_Utilities_LSPlayerPrefs__HasKey_2d02558
                                  (*(undefined8 *)PTR_DAT_06072928,0);
                if ((uVar9 & 1) != 0) {
                  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
                    FUN_028c272c();
                  }
                  _GameCore_Scripts_Utilities_LSPlayerPrefs__Increase_2d02720
                            (*(undefined8 *)puVar3,1,0x7fffffff,0);
                }
                lVar7 = **(long **)(*(long *)PTR_DAT_060724a0 + 0xb8);
                if (*(int *)(*(long *)PTR_DAT_06071148 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                uVar6 = _GameCore_Scripts_Gameplay_Data_GameplayHistory__get_LastPlayedLevelRank_2914078
                                  ();
                uVar9 = _GameCore_Scripts_Levels_LevelSystem__GetLevelRewards_2914134(param_1,uVar6)
                ;
                puVar4 = PTR_DAT_060804e8;
                if (lVar7 != 0) {
                  if ((bRam000000000646edee & 1) == 0) {
                    FUN_028c25b8(PTR_DAT_060804e8,uVar9 >> 0x20,0);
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
                  alStack_50[0] = lVar7;
                  thunk_FUN_028d9024(alStack_50,lVar7);
                  uStack_58 = CONCAT44(uStack_58._4_4_,(int)(uVar9 >> 0x20));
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
      else if (lVar7 != 0) {
        uVar8 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar7,0,*(undefined8 *)PTR_DAT_0606f758);
        _GameCore_Scripts_Levels_LevelSystem__set_LoopLevelID_2914544(uVar8,uVar8);
        iVar5 = _GameCore_Scripts_Levels_LevelSystem__get_LoopCount_29147e8();
        if (iVar5 == 0) {
          uVar8 = _GameCore_Scripts_Levels_LevelSystem__get_LoopCount_29147e8();
          _GameCore_Scripts_Levels_LevelSystem__set_LoopCount_2914854(uVar8,(int)uVar8 + 1);
        }
        *(undefined1 *)(param_1 + 0x49) = 1;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

