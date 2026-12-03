/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.Shuffle$$.ctor
void _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle___ctor (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Boosters.InGameBoosters.Shuffle.Shuffle$$.ctor
   void _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle___ctor
   (_Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle_o* __this, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_Boosters_InGameBoosters_Shuffle_Shuffle___ctor_2a1e9bc(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long lVar5;
  
  puVar3 = PTR_DAT_06079d98;
  puVar2 = PTR_DAT_06079d90;
                    /* try { // try from 02b1e9bc to 02c1e9bf has its CatchHandler @ 02b1e9d0 */
  puVar1 = PTR_DAT_06079d88;
                    /* try { // try from 02b1e9c0 to 02c1e9c3 has its CatchHandler @ 02b1e9cc */
                    /* try { // try from 02b1e9c4 to 02c1e9ef has its CatchHandler @ 02b1e800 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b1e91c with catch @ 02b1e9c8
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b1e9c0 with catch @ 02b1e9cc
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b1e9bc with catch @ 02b1e9d0
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b1e8fc with catch @ 02b1e9d4
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b1e924 with catch @ 02b1e9d8
                        */
  if ((bRam000000000646e21c & 1) == 0) {
                    /* try { // try from 02b1e9f0 to 02c1e9f3 has its CatchHandler @ 02b1ea14 */
                    /* try { // try from 02b1e9f4 to 02c1ea1b has its CatchHandler @ 02b1e800 */
    FUN_028c25b8(PTR_DAT_06079d90);
    FUN_028c25b8(PTR_DAT_06079d88);
    FUN_028c25b8(PTR_DAT_06079d98);
                    /* catch() { ... } // from try @ 02b1e9f0 with catch @ 02b1ea14 */
    bRam000000000646e21c = 1;
  }
                    /* try { // try from 02b1ea1c to 02c1ea23 has its CatchHandler @ 02b1ea38 */
  uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
                    /* try { // try from 02b1ea24 to 02c1ea2f has its CatchHandler @ 02b1e800 */
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar4,*(undefined8 *)puVar2);
                    /* try { // try from 02b1ea30 to 02c1ea37 has its CatchHandler @ 02b1ea38 */
  *(undefined8 *)(param_1 + 0x30) = uVar4;
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02b1ea1c with catch @ 02b1ea38
                       catch(type#2 @ 00000000) { ... } // from try @ 02b1ea30 with catch @ 02b1ea38
                        */
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x30),uVar4);
                    /* try { // try from 02b1ea44 to 02c1eb13 has its CatchHandler @ 02b1ea44
                       catch() { ... } // from try @ 02b1ea44 with catch @ 02b1ea44
                       catch() { ... } // from try @ 02b1ebc0 with catch @ 02b1ea44
                       catch() { ... } // from try @ 02b1ebec with catch @ 02b1ea44
                       catch() { ... } // from try @ 02b1ec18 with catch @ 02b1ea44
                       catch() { ... } // from try @ 02b1ec4c with catch @ 02b1ea44 */
  lVar5 = FUN_028c269c(*(undefined8 *)puVar3,3);
  if (lVar5 != 0) {
    if ((1 < *(uint *)(lVar5 + 0x18)) &&
       (*(undefined4 *)(lVar5 + 0x24) = 1, *(uint *)(lVar5 + 0x18) != 2)) {
      *(undefined4 *)(lVar5 + 0x28) = 2;
      *(long *)(param_1 + 0x48) = lVar5;
      thunk_FUN_028d9024();
      System_Object___ctor_4ef61b4(param_1,0,0);
      *(undefined4 *)(param_1 + 0x10) = 2;
      *(undefined4 *)(param_1 + 0x20) = 0;
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

