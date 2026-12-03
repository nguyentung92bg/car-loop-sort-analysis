/* IL2CPP: _Project.Scripts.Level.RemoteLevelDetails$$TryGetCapacity
System_Nullable_int__o _Project_Scripts_Level_RemoteLevelDetails__TryGetCapacity (_Project_Scripts_Level_RemoteLevelDetails_o* __this, int32_t level, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Level.RemoteLevelDetails$$TryGetCapacity
   System_Nullable_int__o _Project_Scripts_Level_RemoteLevelDetails__TryGetCapacity
   (_Project_Scripts_Level_RemoteLevelDetails_o* __this, int32_t level, const MethodInfo* method);
    */

undefined8
_Project_Scripts_Level_RemoteLevelDetails__TryGetCapacity_28c7274(long param_1,undefined4 param_2)

{
  bool bVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  ulong uStack_28;
  
  puVar4 = PTR_DAT_060710d0;
                    /* catch() { ... } // from try @ 029c72e4 with catch @ 029c727c */
                    /* try { // try from 029c7290 to 02ac729b has its CatchHandler @ 029c7324 */
  if ((bRam000000000646d585 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060710d8);
    FUN_028c25b8(PTR_DAT_060710e0);
                    /* try { // try from 029c72b4 to 02ac72b7 has its CatchHandler @ 029c7320 */
    FUN_028c25b8(PTR_DAT_060710e8);
    FUN_028c25b8(PTR_DAT_0606da48);
                    /* try { // try from 029c72d4 to 02ac72d7 has its CatchHandler @ 029c732c */
    FUN_028c25b8(PTR_DAT_0606e3c0);
                    /* try { // try from 029c72dc to 02ac72e3 has its CatchHandler @ 029c7328 */
    FUN_028c25b8(PTR_DAT_060710f0);
                    /* try { // try from 029c72e4 to 02ac7347 has its CatchHandler @ 029c727c */
    FUN_028c25b8(PTR_DAT_060710f8);
    FUN_028c25b8(PTR_DAT_06071100);
    FUN_028c25b8(PTR_DAT_060710d0);
    bRam000000000646d585 = 1;
  }
  uStack_28 = 0;
  lVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
                    /* catch() { ... } // from try @ 029c72b4 with catch @ 029c7320 */
                    /* catch() { ... } // from try @ 029c7290 with catch @ 029c7324 */
  System_Object___ctor_4ef61b4(lVar8,0);
                    /* catch() { ... } // from try @ 029c72dc with catch @ 029c7328 */
  if (lVar8 == 0) goto LAB_029c748c;
                    /* catch() { ... } // from try @ 029c72d4 with catch @ 029c732c */
  *(undefined4 *)(lVar8 + 0x10) = param_2;
  puVar5 = PTR_DAT_06071100;
  puVar4 = PTR_DAT_060710d8;
  lVar11 = *(long *)(param_1 + 0x28);
  if (lVar11 != 0) {
    uVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060710f0);
    System_Predicate_object____ctor_3873ed0(uVar9,lVar8,*(undefined8 *)puVar5,0);
    lVar8 = System_Collections_Generic_List_object___Find_35b3e58
                      (lVar11,uVar9,*(undefined8 *)puVar4);
    puVar4 = PTR_DAT_060710f8;
    if (lVar8 == 0) {
      return 0;
    }
    if ((*(long *)(lVar8 + 0x18) != 0) && (0 < *(int *)(*(long *)(lVar8 + 0x18) + 0x18))) {
      if (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8) == 0) goto LAB_029c748c;
      uVar10 = _GameCore_Scripts_Levels_LevelSystem__get_IsInLoop_2912aa0
                         (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8),0);
      if ((uVar10 & 1) == 0) {
        iVar6 = 0;
        puVar2 = (undefined8 *)PTR_DAT_060710e8;
        puVar3 = (undefined8 *)PTR_DAT_0606e3c0;
      }
      else {
        if (**(long **)(*(long *)puVar4 + 0xb8) == 0) {
LAB_029c748c:
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        iVar6 = _GameCore_Scripts_Levels_LevelSystem__get_LoopCount_29147e8
                          (**(long **)(*(long *)puVar4 + 0xb8),0);
        if (*(long *)(lVar8 + 0x18) == 0) goto LAB_029c748c;
        iVar7 = *(int *)(*(long *)(lVar8 + 0x18) + 0x18) + -1;
        if (iVar7 <= iVar6) {
          iVar6 = iVar7;
        }
        puVar2 = (undefined8 *)PTR_DAT_060710e8;
        puVar3 = (undefined8 *)PTR_DAT_0606e3c0;
        if (iVar6 < 0) {
          return 0;
        }
      }
      do {
        if (*(long *)(lVar8 + 0x18) == 0) goto LAB_029c748c;
        uStack_28 = System_Collections_Generic_List_Nullable_int____get_Item_34ed60c
                              (*(long *)(lVar8 + 0x18),iVar6,*puVar2);
        if ((uStack_28 & 0xff) != 0) {
          if (*(long *)(lVar8 + 0x18) == 0) goto LAB_029c748c;
          uStack_28 = System_Collections_Generic_List_Nullable_int____get_Item_34ed60c
                                (*(long *)(lVar8 + 0x18),iVar6,*puVar2);
          iVar7 = System_Nullable_int___get_Value_37d56b4(&uStack_28,*puVar3);
          if (0 < iVar7) {
            if (*(long *)(lVar8 + 0x18) != 0) {
              uVar9 = System_Collections_Generic_List_Nullable_int____get_Item_34ed60c
                                (*(long *)(lVar8 + 0x18),iVar6,*puVar2);
              return uVar9;
            }
            goto LAB_029c748c;
          }
        }
        bVar1 = 0 < iVar6;
        iVar6 = iVar6 + -1;
      } while (bVar1);
    }
  }
  return 0;
}

