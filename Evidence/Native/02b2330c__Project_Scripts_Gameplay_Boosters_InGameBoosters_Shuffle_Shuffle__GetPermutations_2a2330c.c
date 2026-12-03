/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.Shuffle$$GetPermutations
System_Collections_Generic_List_List_int___o* _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__GetPermutations (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle_o* __this, System_Collections_Generic_List_int__o* items, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.Shuffle$$GetPermutations
   System_Collections_Generic_List_List_int___o*
   _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__GetPermutations
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle_o* __this,
   System_Collections_Generic_List_int__o* items, const MethodInfo* method); */

long _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__GetPermutations_2a2330c
               (undefined8 param_1,long param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  
  puVar3 = PTR_DAT_060710b0;
  puVar2 = PTR_DAT_060710a8;
                    /* try { // try from 02b23320 to 02c2333f has its CatchHandler @ 02b2362c */
  if ((bRam000000000646e233 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060710c8);
                    /* try { // try from 02b23348 to 02c2334f has its CatchHandler @ 02b2361c */
    FUN_028c25b8(PTR_DAT_0606f978);
    FUN_028c25b8(PTR_DAT_060710b0);
                    /* try { // try from 02b23368 to 02c2336b has its CatchHandler @ 02b235f4 */
    FUN_028c25b8(PTR_DAT_06071118);
                    /* try { // try from 02b2336c to 02c23383 has its CatchHandler @ 02b23618 */
    FUN_028c25b8(PTR_DAT_0606f970);
    FUN_028c25b8(PTR_DAT_060710a8);
                    /* try { // try from 02b23388 to 02c23393 has its CatchHandler @ 02b23614 */
    bRam000000000646e233 = 1;
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Collections_Generic_List_object____ctor_35b2fbc(lVar4,*(undefined8 *)puVar3);
  if (param_2 != 0) {
    if (*(int *)(param_2 + 0x18) != 0) {
                    /* try { // try from 02b233b4 to 02c233c7 has its CatchHandler @ 02b23624 */
      _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle__Permute_2a23468
                (param_1,param_2,0,lVar4);
                    /* try { // try from 02b23458 to 02c234db has its CatchHandler @ 02b23648 */
      return lVar4;
    }
    uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606f970);
                    /* try { // try from 02b233dc to 02c233e3 has its CatchHandler @ 02b23610 */
    System_Collections_Generic_List_int____ctor_358ace8(uVar5,*(undefined8 *)PTR_DAT_0606f978);
    if (lVar4 != 0) {
                    /* try { // try from 02b233f8 to 02c233ff has its CatchHandler @ 02b23600 */
      lVar7 = *(long *)(lVar4 + 0x10);
      lVar8 = *(long *)PTR_DAT_060710c8;
      *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) + 1;
      if (lVar7 != 0) {
        uVar1 = *(uint *)(lVar4 + 0x18);
                    /* try { // try from 02b23410 to 02c2341b has its CatchHandler @ 02b235fc */
        if (uVar1 < *(uint *)(lVar7 + 0x18)) {
          *(uint *)(lVar4 + 0x18) = uVar1 + 1;
          puVar6 = (undefined8 *)(lVar7 + (long)(int)uVar1 * 8 + 0x20);
          *puVar6 = uVar5;
          thunk_FUN_028d9024(puVar6,uVar5);
          return lVar4;
        }
        System_Collections_Generic_List_object___AddWithResize_35b37f0
                  (lVar4,uVar5,*(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
        return lVar4;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

