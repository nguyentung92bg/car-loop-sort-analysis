/* IL2CPP: _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolderStateInitializer$$Initialize<object>
void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateInitializer__Initialize_object_ (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateInitializer_o* __this, _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_T__o* stateHolder, Il2CppObject* baseState, const MethodInfo_31EC43C* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.RollingParkHolder.RollingParkHolderStateInitializer$$Initialize<object>
   void 
   _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateInitializer__Initialize_object_
   (_Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateInitializer_o* __this,
   _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_T__o* stateHolder, Il2CppObject*
   baseState, const MethodInfo_31EC43C* method); */

void _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolderStateInitializer__Initialize_object__31ec43c
               (long param_1,long *param_2,long *param_3,long param_4)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  
                    /* try { // try from 032ec444 to 033ec447 has its CatchHandler @ 032ec518 */
                    /* try { // try from 032ec460 to 033ec46b has its CatchHandler @ 032ec530 */
  if (*(long *)(param_4 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_06079b38);
                    /* try { // try from 032ec478 to 033ec47f has its CatchHandler @ 032ec51c */
    FUN_028c25b8(PTR_DAT_060715c8);
    FUN_028c25b8(PTR_DAT_060715d0);
                    /* try { // try from 032ec48c to 033ec4ab has its CatchHandler @ 032ec524 */
    FUN_028c25b8(PTR_DAT_06096eb0);
    FUN_028c25b8(PTR_DAT_060715d8);
    FUN_028c25b8(PTR_DAT_06071858);
    FUN_028c25b8(PTR_DAT_06071438);
    if (*(long *)(param_4 + 0x38) == 0) {
      FUN_028afdac(param_4);
    }
  }
  if (param_2 != (long *)0x0) {
                    /* try { // try from 032ec4c4 to 033ec4cf has its CatchHandler @ 032ec52c */
                    /* try { // try from 032ec4d4 to 033ec4e3 has its CatchHandler @ 032ec528 */
    bVar1 = *(byte *)(*(long *)PTR_DAT_06079b38 + 0x130);
                    /* try { // try from 032ec4ec to 033ec4f7 has its CatchHandler @ 032ec540 */
    if (((bVar1 <= *(byte *)(*param_2 + 0x130)) &&
        (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06079b38))
       && (param_3 != (long *)0x0)) {
                    /* try { // try from 032ec510 to 033ec513 has its CatchHandler @ 032ec534 */
                    /* try { // try from 032ec514 to 033ec517 has its CatchHandler @ 032ec530 */
      bVar1 = *(byte *)(*(long *)PTR_DAT_06071858 + 0x130);
                    /* catch() { ... } // from try @ 032ec444 with catch @ 032ec518
                       try { // try from 032ec518 to 033ec55f has its CatchHandler @ 032ec37c */
                    /* catch() { ... } // from try @ 032ec478 with catch @ 032ec51c */
                    /* catch() { ... } // from try @ 032ec428 with catch @ 032ec520 */
                    /* catch() { ... } // from try @ 032ec48c with catch @ 032ec524 */
                    /* catch() { ... } // from try @ 032ec4d4 with catch @ 032ec528 */
                    /* catch() { ... } // from try @ 032ec4c4 with catch @ 032ec52c */
                    /* catch() { ... } // from try @ 032ec460 with catch @ 032ec530
                       catch() { ... } // from try @ 032ec514 with catch @ 032ec530 */
      if ((bVar1 <= *(byte *)(*param_3 + 0x130)) &&
         (*(long *)(*(long *)(*param_3 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06071858)
         ) {
                    /* catch() { ... } // from try @ 032ec40c with catch @ 032ec538 */
        if (param_1 != 0) {
                    /* catch() { ... } // from try @ 032ec3d4 with catch @ 032ec53c */
                    /* catch() { ... } // from try @ 032ec4ec with catch @ 032ec540 */
                    /* catch() { ... } // from try @ 032ec3f0 with catch @ 032ec544 */
                    /* catch() { ... } // from try @ 032ec3c8 with catch @ 032ec548 */
          _Project_Scripts_Gameplay_States_StateInitializer__Initialize_object__3218878
                    (param_1,param_2,param_3,*(undefined8 *)(*(long *)(param_4 + 0x38) + 0x10));
          lVar5 = *(long *)(param_1 + 0x20);
          lVar2 = *(long *)(*(long *)(param_4 + 0x38) + 0x20);
                    /* try { // try from 032ec560 to 033ec577 has its CatchHandler @ 032ec5b8 */
          if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
            lVar2 = FUN_028afd50();
          }
          if (*(int *)(lVar2 + 0xe0) == 0) {
            FUN_028c272c();
          }
                    /* try { // try from 032ec578 to 033ec5a7 has its CatchHandler @ 032ec37c */
          lVar2 = *(long *)(*(long *)(param_4 + 0x38) + 0x20);
          if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
            lVar2 = FUN_028afd50();
          }
          lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 8);
          if (lVar2 == 0) {
            lVar2 = *(long *)(*(long *)(param_4 + 0x38) + 0x20);
            if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
                    /* try { // try from 032ec5a8 to 033ec5b7 has its CatchHandler @ 032ec5b8 */
              lVar2 = FUN_028afd50();
            }
            if (*(int *)(lVar2 + 0xe0) == 0) {
              FUN_028c272c();
            }
                    /* catch() { ... } // from try @ 032ec560 with catch @ 032ec5b8
                       catch() { ... } // from try @ 032ec5a8 with catch @ 032ec5b8 */
                    /* try { // try from 032ec5bc to 033ec5bf has its CatchHandler @ 032ec5c8 */
            lVar2 = *(long *)(*(long *)(param_4 + 0x38) + 0x20);
                    /* try { // try from 032ec5c0 to 033ec5cb has its CatchHandler @ 032ec37c */
            if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
                    /* catch() { ... } // from try @ 032ec5bc with catch @ 032ec5c8 */
              lVar2 = FUN_028afd50();
            }
                    /* try { // try from 032ec5cc to 033ec617 has its CatchHandler @ 032ec5cc
                       catch() { ... } // from try @ 032ec5cc with catch @ 032ec5cc
                       catch() { ... } // from try @ 032ec698 with catch @ 032ec5cc
                       catch() { ... } // from try @ 032ec700 with catch @ 032ec5cc
                       catch() { ... } // from try @ 032ec76c with catch @ 032ec5cc
                       catch() { ... } // from try @ 032ec7cc with catch @ 032ec5cc
                       catch() { ... } // from try @ 032ec814 with catch @ 032ec5cc */
            uVar6 = **(undefined8 **)(lVar2 + 0xb8);
            lVar2 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060715d8);
            System_Predicate_object____ctor_3873ed0
                      (lVar2,uVar6,*(undefined8 *)(*(long *)(param_4 + 0x38) + 0x28),0);
            lVar3 = *(long *)(*(long *)(param_4 + 0x38) + 0x20);
            if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
              lVar3 = FUN_028afd50();
            }
            *(long *)(*(long *)(lVar3 + 0xb8) + 8) = lVar2;
                    /* try { // try from 032ec618 to 033ec61f has its CatchHandler @ 032ec79c */
            lVar3 = *(long *)(*(long *)(param_4 + 0x38) + 0x20);
                    /* try { // try from 032ec624 to 033ec633 has its CatchHandler @ 032ec790 */
            if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
              lVar3 = FUN_028afd50();
            }
            thunk_FUN_028d9024(*(long *)(lVar3 + 0xb8) + 8,lVar2);
          }
                    /* try { // try from 032ec640 to 033ec64f has its CatchHandler @ 032ec798 */
                    /* try { // try from 032ec65c to 033ec663 has its CatchHandler @ 032ec78c */
                    /* try { // try from 032ec668 to 033ec673 has its CatchHandler @ 032ec788 */
                    /* try { // try from 032ec678 to 033ec67f has its CatchHandler @ 032ec774 */
                    /* try { // try from 032ec694 to 033ec697 has its CatchHandler @ 032ec76c */
                    /* try { // try from 032ec698 to 033ec6b3 has its CatchHandler @ 032ec5cc */
                    /* try { // try from 032ec6b4 to 033ec6bf has its CatchHandler @ 032ec784 */
                    /* try { // try from 032ec6cc to 033ec6d3 has its CatchHandler @ 032ec770 */
          if (((lVar5 != 0) &&
              (((lVar2 = System_Collections_Generic_List_object___Find_35b3e58
                                   (lVar5,lVar2,*(undefined8 *)PTR_DAT_060715c8), lVar2 != 0 ||
                ((*(long *)(param_1 + 0x20) != 0 &&
                 (lVar2 = System_Collections_Generic_List_object___get_Item_35b3520
                                    (*(long *)(param_1 + 0x20),0,*(undefined8 *)PTR_DAT_060715d0),
                 lVar2 != 0)))) && (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8) != 0)))) &&
             ((plVar4 = (long *)_GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                                          (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8),
                                           *(undefined4 *)(lVar2 + 0x24),0,0,0,0,0,
                                           *(undefined8 *)PTR_DAT_06096eb0), param_3 != (long *)0x0
              && ((**(code **)(*param_3 + 0x1f8))(param_3,plVar4,*(undefined8 *)(*param_3 + 0x200)),
                 plVar4 != (long *)0x0)))) {
                    /* try { // try from 032ec6e0 to 033ec6ff has its CatchHandler @ 032ec778 */
                    /* try { // try from 032ec700 to 033ec717 has its CatchHandler @ 032ec5cc */
                    /* WARNING: Could not recover jumptable at 0x032ec708. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(*plVar4 + 0x218))(plVar4,param_3,param_2,*(undefined8 *)(*plVar4 + 0x220));
            return;
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
  }
                    /* try { // try from 032ec718 to 033ec723 has its CatchHandler @ 032ec780 */
                    /* try { // try from 032ec728 to 033ec737 has its CatchHandler @ 032ec77c */
  return;
}

