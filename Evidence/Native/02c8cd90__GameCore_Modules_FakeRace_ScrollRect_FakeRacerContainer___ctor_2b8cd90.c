/* IL2CPP: _GameCore.Modules.FakeRace.ScrollRect.FakeRacerContainer$$.ctor
void _GameCore_Modules_FakeRace_ScrollRect_FakeRacerContainer___ctor (_GameCore_Modules_FakeRace_ScrollRect_FakeRacerContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.FakeRace.ScrollRect.FakeRacerContainer$$.ctor
   void _GameCore_Modules_FakeRace_ScrollRect_FakeRacerContainer___ctor
   (_GameCore_Modules_FakeRace_ScrollRect_FakeRacerContainer_o* __this, const MethodInfo* method);
    */

undefined1  [16]
_GameCore_Modules_FakeRace_ScrollRect_FakeRacerContainer___ctor_2b8cd90(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
                    /* try { // try from 02c8cd90 to 02d8cd93 has its CatchHandler @ 02c8d1c0 */
  puVar2 = PTR_DAT_06080740;
                    /* try { // try from 02c8cd98 to 02d8cda3 has its CatchHandler @ 02c8d1dc */
  if ((bRam000000000646ee35 & 1) == 0) {
                    /* try { // try from 02c8cdb8 to 02d8ce6b has its CatchHandler @ 02c8d25c */
    FUN_028c25b8(PTR_DAT_06080740);
    bRam000000000646ee35 = 1;
  }
  puVar1 = PTR_DAT_0606d8f8;
  uVar3 = *(undefined8 *)puVar2;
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

