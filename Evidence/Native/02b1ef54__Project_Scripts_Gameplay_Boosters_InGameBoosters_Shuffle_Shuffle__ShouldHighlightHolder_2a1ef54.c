/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.Shuffle$$ShouldHighlightHolder
bool _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__ShouldHighlightHolder (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle_o* __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.Shuffle$$ShouldHighlightHolder
   bool _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__ShouldHighlightHolder
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle_o* __this,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, const MethodInfo* method); */

bool _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__ShouldHighlightHolder_2a1ef54
               (undefined8 param_1,long *param_2)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  undefined4 uStack_34;
  
  if ((bRam000000000646e223 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072098);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06071678);
    FUN_028c25b8(PTR_DAT_06071870);
    FUN_028c25b8(PTR_DAT_06071680);
    FUN_028c25b8(PTR_DAT_060718c8);
    FUN_028c25b8(PTR_DAT_06079db8);
    FUN_028c25b8(PTR_DAT_06079dc0);
    FUN_028c25b8(PTR_DAT_06079dc8);
                    /* try { // try from 02b1efe4 to 02c1efe7 has its CatchHandler @ 02b1eff8 */
                    /* try { // try from 02b1efe8 to 02c1efeb has its CatchHandler @ 02b1eff4 */
    FUN_028c25b8(PTR_DAT_06079dd0);
                    /* try { // try from 02b1efec to 02c1f013 has its CatchHandler @ 02b1ec6c */
    bRam000000000646e223 = 1;
  }
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b1efe8 with catch @ 02b1eff4
                        */
  if (param_2 != (long *)0x0) {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b1efe4 with catch @ 02b1eff8
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b1eef4 with catch @ 02b1effc
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b1ee98 with catch @ 02b1f000
                        */
    uVar4 = _Project_Scripts_Gameplay_Items_Holder_Holder__get_IsEmpty_2b6c35c(param_2,0);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b1ef20 with catch @ 02b1f004
                        */
    if ((uVar4 & 1) == 0) {
      uStack_34 = (undefined4)param_2[10];
                    /* try { // try from 02b1f014 to 02c1f017 has its CatchHandler @ 02b1f030 */
      uVar5 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_060718c8,&uStack_34);
                    /* catch() { ... } // from try @ 02b1f014 with catch @ 02b1f030 */
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_060711c8);
      }
      uVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__ContainsAny_Int32Enum__314bb40
                        (uVar5,0x1c,*(undefined8 *)PTR_DAT_06072098);
      if ((uVar4 & 1) == 0) {
                    /* try { // try from 02b1f068 to 02c1f08f has its CatchHandler @ 02b1f0a4 */
        lVar6 = (**(code **)(*param_2 + 0x238))(param_2,*(undefined8 *)(*param_2 + 0x240));
        puVar1 = PTR_DAT_06079dd0;
        lVar8 = *(long *)PTR_DAT_06079dd0;
        if (*(int *)(lVar8 + 0xe0) == 0) {
                    /* try { // try from 02b1f090 to 02c1f09b has its CatchHandler @ 02b1ec6c */
          FUN_028c272c(lVar8);
          lVar8 = *(long *)puVar1;
        }
                    /* try { // try from 02b1f09c to 02c1f0a3 has its CatchHandler @ 02b1f0a4 */
        lVar9 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x10);
        if (lVar9 == 0) {
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02b1f068 with catch @ 02b1f0a4
                       catch(type#2 @ 00000000) { ... } // from try @ 02b1f09c with catch @ 02b1f0a4
                        */
          if (*(int *)(lVar8 + 0xe0) == 0) {
            FUN_028c272c(lVar8);
            lVar8 = *(long *)puVar1;
          }
          uVar5 = **(undefined8 **)(lVar8 + 0xb8);
          lVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071680);
          System_Predicate_object____ctor_3873ed0(lVar9,uVar5,*(undefined8 *)PTR_DAT_06079db8,0);
          plVar7 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x10);
          *plVar7 = lVar9;
          thunk_FUN_028d9024(plVar7,lVar9);
        }
        if (lVar6 == 0) goto LAB_02b1f288;
        uVar4 = System_Collections_Generic_List_object___Exists_35b3e1c
                          (lVar6,lVar9,*(undefined8 *)PTR_DAT_06071678);
        if ((uVar4 & 1) == 0) {
          lVar6 = *(long *)puVar1;
          if (*(int *)(lVar6 + 0xe0) == 0) {
            FUN_028c272c();
            lVar6 = *(long *)puVar1;
          }
          lVar8 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x18);
          if (lVar8 == 0) {
            if (*(int *)(lVar6 + 0xe0) == 0) {
              FUN_028c272c();
              lVar6 = *(long *)puVar1;
            }
            uVar5 = **(undefined8 **)(lVar6 + 0xb8);
            lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071870);
            System_Predicate_object____ctor_3873ed0(lVar8,uVar5,*(undefined8 *)PTR_DAT_06079dc0,0);
            plVar7 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x18);
            *plVar7 = lVar8;
            thunk_FUN_028d9024(plVar7,lVar8);
          }
          uVar4 = _Project_Scripts_Gameplay_Items_Holder_Holder__ContainsUnit_2b6bf38
                            (param_2,lVar8,0);
          if ((((uVar4 & 1) == 0) &&
              (uVar4 = _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__HasAnyIncompleteFilledLine_2a1f74c
                                 (uVar4,param_2), (uVar4 & 1) == 0)) &&
             (uVar4 = _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__HasNonPinnedUnitIDs_2a1f81c
                                (uVar4,param_2), (uVar4 & 1) == 0)) {
            iVar2 = _Project_Scripts_Gameplay_Items_Holder_Holder__GetFrontGroupUnitCount_2b71e74
                              (param_2,0);
            lVar6 = *(long *)puVar1;
            if (*(int *)(lVar6 + 0xe0) == 0) {
              FUN_028c272c(lVar6);
              lVar6 = *(long *)puVar1;
            }
            lVar8 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x20);
            if (lVar8 == 0) {
              if (*(int *)(lVar6 + 0xe0) == 0) {
                FUN_028c272c(lVar6);
                lVar6 = *(long *)puVar1;
              }
              uVar5 = **(undefined8 **)(lVar6 + 0xb8);
              lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071870);
              System_Predicate_object____ctor_3873ed0(lVar8,uVar5,*(undefined8 *)PTR_DAT_06079dc8,0)
              ;
              plVar7 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x20);
              *plVar7 = lVar8;
              thunk_FUN_028d9024(plVar7,lVar8);
            }
            iVar3 = _Project_Scripts_Gameplay_Items_Holder_Holder__GetGameUnitCount_2b6af88
                              (param_2,lVar8,0);
            return iVar2 != iVar3;
          }
        }
      }
    }
    return false;
  }
LAB_02b1f288:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

