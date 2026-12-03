/* IL2CPP: _Project.Scripts.Gameplay.Items.GameUnit$$.ctor
void _Project_Scripts_Gameplay_Items_GameUnit___ctor (_Project_Scripts_Gameplay_Items_GameUnit_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.GameUnit$$.ctor
   void _Project_Scripts_Gameplay_Items_GameUnit___ctor (_Project_Scripts_Gameplay_Items_GameUnit_o*
   __this, const MethodInfo* method); */

undefined1  [16] _Project_Scripts_Gameplay_Items_GameUnit___ctor_2b655bc(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  puVar2 = PTR_DAT_0607fcb0;
                    /* try { // try from 02c655bc to 02d655c3 has its CatchHandler @ 02c65600 */
  puVar1 = PTR_DAT_0607a008;
                    /* try { // try from 02c655c4 to 02d655c7 has its CatchHandler @ 02c655e8 */
                    /* try { // try from 02c655c8 to 02d655cb has its CatchHandler @ 02c655e4 */
                    /* try { // try from 02c655cc to 02d655d3 has its CatchHandler @ 02c655ec */
                    /* try { // try from 02c655d4 to 02d655db has its CatchHandler @ 02c655e0 */
                    /* try { // try from 02c655dc to 02d65617 has its CatchHandler @ 02c652b4 */
                    /* catch() { ... } // from try @ 02c655d4 with catch @ 02c655e0 */
                    /* catch() { ... } // from try @ 02c655c8 with catch @ 02c655e4 */
  if ((bRam000000000646ecac & 1) == 0) {
                    /* catch() { ... } // from try @ 02c655c4 with catch @ 02c655e8 */
                    /* catch() { ... } // from try @ 02c655cc with catch @ 02c655ec */
                    /* catch() { ... } // from try @ 02c65498 with catch @ 02c655f0
                       catch() { ... } // from try @ 02c6557c with catch @ 02c655f0 */
    FUN_028c25b8(PTR_DAT_0607fcb0);
                    /* catch() { ... } // from try @ 02c65430 with catch @ 02c655f4
                       catch() { ... } // from try @ 02c65500 with catch @ 02c655f4 */
                    /* catch() { ... } // from try @ 02c65548 with catch @ 02c655f8 */
                    /* catch() { ... } // from try @ 02c653e8 with catch @ 02c655fc */
    FUN_028c25b8(PTR_DAT_0607a008);
                    /* catch() { ... } // from try @ 02c655bc with catch @ 02c65600 */
    bRam000000000646ecac = 1;
  }
  uVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
                    /* try { // try from 02c65618 to 02d6561b has its CatchHandler @ 02c6563c */
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar3,*(undefined8 *)puVar2);
                    /* try { // try from 02c6561c to 02d65643 has its CatchHandler @ 02c652b4 */
  *(undefined8 *)(param_1 + 0x58) = uVar3;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x58),uVar3);
  puVar1 = PTR_DAT_0606d8f8;
                    /* catch() { ... } // from try @ 02c65618 with catch @ 02c6563c */
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_1;
  return auVar4;
}

