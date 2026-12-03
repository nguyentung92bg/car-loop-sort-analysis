/* IL2CPP: _GameCore.Scripts.Levels.LevelFetchingSystem$$LoadLevelDataFromLocal
_Project_Scripts_Data_LevelData_o* _GameCore_Scripts_Levels_LevelFetchingSystem__LoadLevelDataFromLocal (_GameCore_Scripts_Levels_LevelFetchingSystem_o* __this, System_String_o* levelID, bool cacheLevelData, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelFetchingSystem$$LoadLevelDataFromLocal
   _Project_Scripts_Data_LevelData_o*
   _GameCore_Scripts_Levels_LevelFetchingSystem__LoadLevelDataFromLocal
   (_GameCore_Scripts_Levels_LevelFetchingSystem_o* __this, System_String_o* levelID, bool
   cacheLevelData, const MethodInfo* method); */

long _GameCore_Scripts_Levels_LevelFetchingSystem__LoadLevelDataFromLocal_2918f54
               (long param_1,long param_2,ulong param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  long lStack_58;
  undefined4 uStack_44;
  
  puVar2 = PTR_DAT_0606da70;
  if ((bRam000000000646d8c8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060732c0);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060732c8);
    FUN_028c25b8(PTR_DAT_060732d0);
    FUN_028c25b8(PTR_DAT_060732d8);
    FUN_028c25b8(PTR_DAT_060732e0);
    FUN_028c25b8(PTR_DAT_060732e8);
    FUN_028c25b8(PTR_DAT_06073288);
    FUN_028c25b8(PTR_DAT_060732f0);
    bRam000000000646d8c8 = 1;
  }
  uStack_44 = 0;
  lStack_58 = 0;
  plVar5 = (long *)FUN_028c269c(*(undefined8 *)puVar2,2);
  puVar1 = PTR_DAT_060732e8;
  if (plVar5 == (long *)0x0) goto LAB_02a1957c;
  if (*(long *)PTR_DAT_060732e8 == 0) {
    lVar6 = 0;
  }
  else {
    lVar6 = thunk_FUN_0287a254(*(long *)PTR_DAT_060732e8,*(undefined8 *)(*plVar5 + 0x40));
    if (lVar6 == 0) goto LAB_02a19580;
    lVar6 = *(long *)puVar1;
  }
  if ((int)plVar5[3] == 0) goto LAB_02a19578;
  plVar5[4] = lVar6;
  thunk_FUN_028d9024();
  if ((param_2 != 0) &&
     (lVar6 = thunk_FUN_0287a254(param_2,*(undefined8 *)(*plVar5 + 0x40)), lVar6 == 0))
  goto LAB_02a19580;
  puVar4 = PTR_DAT_060732c8;
  puVar3 = PTR_DAT_060711c8;
  puVar1 = PTR_DAT_0606d8f8;
  if (*(uint *)(plVar5 + 3) < 2) goto LAB_02a19578;
  plVar5[5] = param_2;
  thunk_FUN_028d9024(plVar5 + 5,param_2);
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8(plVar5,0);
  lVar6 = UnityEngine_Resources__Load_object__31ec280(uVar7,*(undefined8 *)puVar4);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar8 = UnityEngine_Object__op_Inequality_58688bc(lVar6,0,0);
  lVar9 = 0;
  if ((uVar8 & 1) != 0) {
    if (lVar6 == 0) goto LAB_02a1957c;
    uVar7 = UnityEngine_TextAsset__get_text_586b768(lVar6,0);
    lVar9 = ProjectExtensions__ParseLevelData_28c2520(uVar7,1,0);
  }
  uVar8 = System_Int32__TryParse_4eb08fc(param_2,&uStack_44,0);
  if ((uVar8 & 1) == 0) {
LAB_02a19478:
                    /* catch(type#1 @ 00000000) { ... } // from try @ 02a19448 with catch @ 02a19478
                        */
    if (lVar9 == 0) {
      plVar5 = (long *)FUN_028c269c(*(undefined8 *)puVar2,2);
      puVar2 = PTR_DAT_060732e0;
      if (plVar5 != (long *)0x0) {
                    /* catch() { ... } // from try @ 02a194f0 with catch @ 02a194b4 */
        if (*(long *)PTR_DAT_060732e0 == 0) {
          lVar6 = 0;
        }
        else {
          lVar6 = thunk_FUN_0287a254(*(long *)PTR_DAT_060732e0,*(undefined8 *)(*plVar5 + 0x40));
          if (lVar6 == 0) goto LAB_02a19580;
          lVar6 = *(long *)puVar2;
        }
        if ((int)plVar5[3] != 0) {
                    /* try { // try from 02a194ec to 02b194ef has its CatchHandler @ 02a19500 */
                    /* try { // try from 02a194f0 to 02b19533 has its CatchHandler @ 02a194b4 */
          plVar5[4] = lVar6;
          thunk_FUN_028d9024();
                    /* catch() { ... } // from try @ 02a194ec with catch @ 02a19500 */
          if ((param_2 != 0) &&
             (lVar6 = thunk_FUN_0287a254(param_2,*(undefined8 *)(*plVar5 + 0x40)), lVar6 == 0)) {
LAB_02a19580:
            uVar7 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
            FUN_028c271c(uVar7,0);
          }
          if (1 < *(uint *)(plVar5 + 3)) {
            plVar5[5] = param_2;
            thunk_FUN_028d9024(plVar5 + 5,param_2);
                    /* try { // try from 02a19534 to 02b19593 has its CatchHandler @ 02a19534
                       catch() { ... } // from try @ 02a19534 with catch @ 02a19534
                       catch() { ... } // from try @ 02a197a8 with catch @ 02a19534
                       catch() { ... } // from try @ 02a19800 with catch @ 02a19534
                       catch() { ... } // from try @ 02a198a0 with catch @ 02a19534
                       catch() { ... } // from try @ 02a198d8 with catch @ 02a19534 */
            if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                              (plVar5,0);
            _GameCore_Scripts_Utilities_Debugger_Log__Error_2d18880(uVar7,0,0);
            return 0;
          }
        }
LAB_02a19578:
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      goto LAB_02a1957c;
    }
  }
  else {
    if (*(long *)(param_1 + 0x20) == 0) goto LAB_02a1957c;
    uVar8 = System_Collections_Generic_SortedList_int__object___TryGetValue_39ac7c4
                      (*(long *)(param_1 + 0x20),uStack_44,&lStack_58,
                       *(undefined8 *)PTR_DAT_060732d0);
    if ((uVar8 & 1) == 0) goto LAB_02a19478;
    if (lStack_58 == 0) goto LAB_02a1957c;
    uVar8 = System_String__IsNullOrEmpty_4d38190(*(undefined8 *)(lStack_58 + 0x18),0);
    if ((uVar8 & 1) != 0) {
LAB_02a19370:
      plVar5 = (long *)FUN_028c269c(*(undefined8 *)puVar2,3);
      puVar1 = PTR_DAT_060732f0;
      if (plVar5 == (long *)0x0) goto LAB_02a1957c;
      if (*(long *)PTR_DAT_060732f0 == 0) {
        lVar6 = 0;
      }
      else {
        lVar6 = thunk_FUN_0287a254(*(long *)PTR_DAT_060732f0,*(undefined8 *)(*plVar5 + 0x40));
        if (lVar6 == 0) goto LAB_02a19580;
        lVar6 = *(long *)puVar1;
      }
      if ((int)plVar5[3] == 0) goto LAB_02a19578;
      plVar5[4] = lVar6;
      thunk_FUN_028d9024();
      if ((param_2 != 0) &&
         (lVar6 = thunk_FUN_0287a254(param_2,*(undefined8 *)(*plVar5 + 0x40)), lVar6 == 0))
      goto LAB_02a19580;
                    /* try { // try from 02a193dc to 02b19447 has its CatchHandler @ 02a193dc
                       catch(type#1 @ 00000000) { ... } // from try @ 02a193dc with catch @ 02a193dc
                       catch(type#1 @ 00000000) { ... } // from try @ 02a19458 with catch @ 02a193dc
                        */
      if (*(uint *)(plVar5 + 3) < 2) goto LAB_02a19578;
      plVar5[5] = param_2;
      thunk_FUN_028d9024(plVar5 + 5,param_2);
      puVar1 = PTR_DAT_060732d8;
      if (*(long *)PTR_DAT_060732d8 == 0) {
        lVar6 = 0;
      }
      else {
        lVar6 = thunk_FUN_0287a254(*(long *)PTR_DAT_060732d8,*(undefined8 *)(*plVar5 + 0x40));
        if (lVar6 == 0) goto LAB_02a19580;
        lVar6 = *(long *)puVar1;
      }
      if (*(uint *)(plVar5 + 3) < 3) goto LAB_02a19578;
      plVar5[6] = lVar6;
      thunk_FUN_028d9024();
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                    /* try { // try from 02a19448 to 02b19457 has its CatchHandler @ 02a19478 */
        FUN_028c272c();
      }
      uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8(plVar5,0)
      ;
                    /* try { // try from 02a19458 to 02b1947b has its CatchHandler @ 02a193dc */
      _GameCore_Scripts_Utilities_Debugger_Log__Warning_2d187f4
                (*(undefined8 *)PTR_DAT_06073288,uVar7,0,0);
      goto LAB_02a19478;
    }
    if (lStack_58 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar6 = ProjectExtensions__ParseLevelData_28c2520(*(undefined8 *)(lStack_58 + 0x18),1,0);
    if (lVar6 == 0) goto LAB_02a19370;
    *(undefined4 *)(lVar6 + 0x20) = 1;
    *(undefined4 *)(lVar6 + 0x10) = uStack_44;
    lVar9 = lVar6;
  }
  if ((param_3 & 1) != 0) {
    if (*(long *)(param_1 + 0x18) == 0) {
LAB_02a1957c:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    System_Collections_Generic_Dictionary_object__object___set_Item_474df68
              (*(long *)(param_1 + 0x18),param_2,lVar9,*(undefined8 *)PTR_DAT_060732c0);
  }
  return lVar9;
}

