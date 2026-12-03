/* IL2CPP: _GameCore.Scripts.Levels.LevelFetchingSystem$$.ctor
void _GameCore_Scripts_Levels_LevelFetchingSystem___ctor (_GameCore_Scripts_Levels_LevelFetchingSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelFetchingSystem$$.ctor
   void _GameCore_Scripts_Levels_LevelFetchingSystem___ctor
   (_GameCore_Scripts_Levels_LevelFetchingSystem_o* __this, const MethodInfo* method); */

undefined1  [16] _GameCore_Scripts_Levels_LevelFetchingSystem___ctor_2914444(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  
  puVar4 = PTR_DAT_06073088;
  puVar3 = PTR_DAT_06073080;
  puVar2 = PTR_DAT_06073078;
  puVar1 = PTR_DAT_06073070;
                    /* try { // try from 02a14448 to 02b1446b has its CatchHandler @ 02a14368 */
                    /* try { // try from 02a1446c to 02b1447f has its CatchHandler @ 02a144bc */
  if ((bRam000000000646d8cb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073078);
                    /* try { // try from 02a14498 to 02b1449f has its CatchHandler @ 02a144a4 */
    FUN_028c25b8(PTR_DAT_06073070);
                    /* try { // try from 02a144a0 to 02b1450f has its CatchHandler @ 02a14368 */
                    /* catch() { ... } // from try @ 02a14498 with catch @ 02a144a4 */
    FUN_028c25b8(PTR_DAT_06073088);
    FUN_028c25b8(PTR_DAT_06073080);
    bRam000000000646d8cb = 1;
  }
                    /* catch() { ... } // from try @ 02a1446c with catch @ 02a144bc */
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_Dictionary_object__object____ctor_474d1a4(uVar5,*(undefined8 *)puVar2);
                    /* catch() { ... } // from try @ 02a1440c with catch @ 02a144d4 */
  *(undefined8 *)(param_1 + 0x18) = uVar5;
                    /* catch() { ... } // from try @ 02a143bc with catch @ 02a144d8 */
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x18),uVar5);
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Collections_Generic_SortedList_int__object____ctor_39aab10(uVar5,*(undefined8 *)puVar4);
  *(undefined8 *)(param_1 + 0x20) = uVar5;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x20),uVar5);
  auVar6._8_8_ = 0;
  auVar6._0_8_ = param_1;
                    /* catch() { ... } // from try @ 02a145c8 with catch @ 02a14510 */
  return auVar6;
}

