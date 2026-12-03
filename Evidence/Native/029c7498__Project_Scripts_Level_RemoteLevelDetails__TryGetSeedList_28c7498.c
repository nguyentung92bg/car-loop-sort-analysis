/* IL2CPP: _Project.Scripts.Level.RemoteLevelDetails$$TryGetSeedList
System_Collections_Generic_List_int__o* _Project_Scripts_Level_RemoteLevelDetails__TryGetSeedList (_Project_Scripts_Level_RemoteLevelDetails_o* __this, int32_t level, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Level.RemoteLevelDetails$$TryGetSeedList
   System_Collections_Generic_List_int__o* _Project_Scripts_Level_RemoteLevelDetails__TryGetSeedList
   (_Project_Scripts_Level_RemoteLevelDetails_o* __this, int32_t level, const MethodInfo* method);
    */

undefined8
_Project_Scripts_Level_RemoteLevelDetails__TryGetSeedList_28c7498(long param_1,undefined4 param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  uint uVar9;
  long lVar10;
  
  puVar2 = PTR_DAT_06071108;
  if ((bRam000000000646d586 & 1) == 0) {
                    /* try { // try from 029c74c4 to 02ac74eb has its CatchHandler @ 029c74c4
                       catch() { ... } // from try @ 029c74c4 with catch @ 029c74c4
                       catch() { ... } // from try @ 029c750c with catch @ 029c74c4 */
    FUN_028c25b8(PTR_DAT_060710d8);
    FUN_028c25b8(PTR_DAT_06071110);
    FUN_028c25b8(PTR_DAT_06071118);
                    /* try { // try from 029c74ec to 02ac750b has its CatchHandler @ 029c7524 */
    FUN_028c25b8(PTR_DAT_06071120);
    FUN_028c25b8(PTR_DAT_060710f0);
    FUN_028c25b8(PTR_DAT_060710f8);
                    /* try { // try from 029c750c to 02ac7537 has its CatchHandler @ 029c74c4 */
    FUN_028c25b8(PTR_DAT_06071128);
    FUN_028c25b8(PTR_DAT_06071108);
                    /* catch() { ... } // from try @ 029c74ec with catch @ 029c7524 */
    bRam000000000646d586 = 1;
  }
  lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar6,0);
  if (lVar6 == 0) goto LAB_029c7764;
  *(undefined4 *)(lVar6 + 0x10) = param_2;
  puVar4 = PTR_DAT_06071128;
  puVar3 = PTR_DAT_060710f8;
  puVar2 = PTR_DAT_060710d8;
  lVar10 = *(long *)(param_1 + 0x28);
  if (lVar10 != 0) {
    uVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060710f0);
    System_Predicate_object____ctor_3873ed0(uVar7,lVar6,*(undefined8 *)puVar4,0);
    lVar6 = System_Collections_Generic_List_object___Find_35b3e58
                      (lVar10,uVar7,*(undefined8 *)puVar2);
    if (((lVar6 != 0) && (*(long *)(lVar6 + 0x20) != 0)) &&
       (0 < *(int *)(*(long *)(lVar6 + 0x20) + 0x18))) {
                    /* try { // try from 029c75bc to 02ac75f3 has its CatchHandler @ 029c75bc
                       catch() { ... } // from try @ 029c75bc with catch @ 029c75bc
                       catch() { ... } // from try @ 029c777c with catch @ 029c75bc */
      if (**(long **)(*(long *)puVar3 + 0xb8) == 0) goto LAB_029c7764;
      uVar8 = _GameCore_Scripts_Levels_LevelSystem__get_IsInLoop_2912aa0
                        (**(long **)(*(long *)puVar3 + 0xb8),0);
      if ((uVar8 & 1) != 0) {
        if (*(long *)(lVar6 + 0x20) == 0) goto LAB_029c7764;
        if (1 < *(int *)(*(long *)(lVar6 + 0x20) + 0x18)) {
          if (**(long **)(*(long *)puVar3 + 0xb8) == 0) goto LAB_029c7764;
          iVar5 = _GameCore_Scripts_Levels_LevelSystem__get_LoopCount_29147e8
                            (**(long **)(*(long *)puVar3 + 0xb8),0);
          puVar2 = PTR_DAT_06071120;
          lVar10 = *(long *)(lVar6 + 0x20);
          if (lVar10 == 0) goto LAB_029c7764;
          uVar9 = iVar5 - 1U & ((int)(iVar5 - 1U) >> 0x1f ^ 0xffffffffU);
          iVar1 = *(int *)(lVar10 + 0x18) + -1;
          iVar5 = 0;
          if (iVar1 != 0) {
            iVar5 = (int)uVar9 / iVar1;
          }
          uVar9 = (uVar9 - iVar5 * iVar1) + 1;
          lVar10 = System_Collections_Generic_List_object___get_Item_35b3520
                             (lVar10,uVar9,*(undefined8 *)PTR_DAT_06071120);
          if ((lVar10 != 0) && (0 < *(int *)(lVar10 + 0x18))) {
            lVar6 = *(long *)(lVar6 + 0x20);
            if (lVar6 == 0) goto LAB_029c7764;
            uVar7 = *(undefined8 *)puVar2;
            goto LAB_029c7730;
          }
          goto LAB_029c76bc;
        }
      }
                    /* try { // try from 029c75f4 to 02ac75fb has its CatchHandler @ 029c77bc */
      if (**(long **)(*(long *)puVar3 + 0xb8) == 0) goto LAB_029c7764;
      uVar8 = _GameCore_Scripts_Levels_LevelSystem__get_IsInLoop_2912aa0
                        (**(long **)(*(long *)puVar3 + 0xb8),0);
      puVar2 = PTR_DAT_06071120;
      if ((uVar8 & 1) == 0) {
        if (*(long *)(lVar6 + 0x20) == 0) goto LAB_029c7764;
                    /* try { // try from 029c7610 to 02ac761b has its CatchHandler @ 029c77a4 */
        lVar10 = System_Collections_Generic_List_object___get_Item_35b3520
                           (*(long *)(lVar6 + 0x20),0,*(undefined8 *)PTR_DAT_06071120);
        if ((lVar10 != 0) && (0 < *(int *)(lVar10 + 0x18))) {
          lVar6 = *(long *)(lVar6 + 0x20);
          if (lVar6 == 0) goto LAB_029c7764;
          uVar7 = *(undefined8 *)puVar2;
          uVar9 = 0;
          goto LAB_029c7730;
        }
      }
    }
  }
LAB_029c76bc:
  if (**(long **)(*(long *)puVar3 + 0xb8) != 0) {
                    /* try { // try from 029c76d0 to 02ac76df has its CatchHandler @ 029c778c */
    uVar8 = _GameCore_Scripts_Levels_LevelSystem__get_IsInLoop_2912aa0
                      (**(long **)(*(long *)puVar3 + 0xb8),0);
    if ((uVar8 & 1) == 0) {
      uVar7 = *(undefined8 *)(param_1 + 0x18);
    }
    else {
      if ((*(long *)(param_1 + 0x20) != 0) && (0 < *(int *)(*(long *)(param_1 + 0x20) + 0x18))) {
        if (**(long **)(*(long *)puVar3 + 0xb8) != 0) {
          iVar5 = _GameCore_Scripts_Levels_LevelSystem__get_LoopCount_29147e8
                            (**(long **)(*(long *)puVar3 + 0xb8),0);
          lVar6 = *(long *)(param_1 + 0x20);
          if (lVar6 != 0) {
            iVar1 = *(int *)(lVar6 + 0x18);
            uVar9 = iVar5 - 1U & ((int)(iVar5 - 1U) >> 0x1f ^ 0xffffffffU);
                    /* try { // try from 029c7720 to 02ac772f has its CatchHandler @ 029c777c */
            uVar7 = *(undefined8 *)PTR_DAT_06071120;
            iVar5 = 0;
            if (iVar1 != 0) {
              iVar5 = (int)uVar9 / iVar1;
            }
            uVar9 = uVar9 - iVar5 * iVar1;
LAB_029c7730:
            if (*(uint *)(lVar6 + 0x18) <= uVar9) {
              System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194(0,uVar9,uVar7);
            }
            lVar6 = *(long *)(lVar6 + 0x10);
            if (lVar6 != 0) {
              if (uVar9 < *(uint *)(lVar6 + 0x18)) {
                return *(undefined8 *)(lVar6 + (long)(int)uVar9 * 8 + 0x20);
              }
                    /* WARNING: Subroutine does not return */
              FUN_028c2854();
            }
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
        goto LAB_029c7764;
      }
      uVar7 = 0;
    }
    return uVar7;
  }
LAB_029c7764:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

