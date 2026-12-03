/* IL2CPP: _GameCore.Modules.FakeRace.GameplayStats$$.ctor
void _GameCore_Modules_FakeRace_GameplayStats___ctor (_GameCore_Modules_FakeRace_GameplayStats_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.FakeRace.GameplayStats$$.ctor
   void _GameCore_Modules_FakeRace_GameplayStats___ctor (_GameCore_Modules_FakeRace_GameplayStats_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_FakeRace_GameplayStats___ctor_2b8cd40(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  puVar2 = PTR_DAT_06080738;
                    /* try { // try from 02c8cd44 to 02d8cd4f has its CatchHandler @ 02c8d1e8 */
                    /* try { // try from 02c8cd5c to 02d8cd63 has its CatchHandler @ 02c8d1e4 */
  if ((bRam000000000646ee34 & 1) == 0) {
                    /* try { // try from 02c8cd68 to 02d8cd73 has its CatchHandler @ 02c8d1e0 */
    FUN_028c25b8(PTR_DAT_06080738);
    bRam000000000646ee34 = 1;
  }
  puVar1 = PTR_DAT_0606d8f8;
  uVar3 = *(undefined8 *)puVar2;
  if ((bRam00000000064807c0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam00000000064807c0 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  System_Object___ctor_4ef61b4(param_1,0);
  if (pcRam00000000064807c8 == (code *)0x0) {
    pcRam00000000064807c8 = (code *)FUN_028c257c(&UNK_012b18c6);
  }
                    /* WARNING: Could not recover jumptable at 0x0596a330. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00000000064807c8)(param_1);
  return;
}

