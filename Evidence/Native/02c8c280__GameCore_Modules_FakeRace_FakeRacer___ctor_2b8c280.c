/* IL2CPP: _GameCore.Modules.FakeRace.FakeRacer$$.ctor
void _GameCore_Modules_FakeRace_FakeRacer___ctor (_GameCore_Modules_FakeRace_FakeRacer_o* __this, int32_t sequencePosition, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.FakeRace.FakeRacer$$.ctor
   void _GameCore_Modules_FakeRace_FakeRacer___ctor (_GameCore_Modules_FakeRace_FakeRacer_o* __this,
   int32_t sequencePosition, const MethodInfo* method); */

void _GameCore_Modules_FakeRace_FakeRacer___ctor_2b8c280(long param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_06072e88;
                    /* try { // try from 02c8c294 to 02d8c2a3 has its CatchHandler @ 02c8c2a4 */
                    /* catch() { ... } // from try @ 02c8c1b0 with catch @ 02c8c2a4
                       catch() { ... } // from try @ 02c8c294 with catch @ 02c8c2a4 */
  if ((bRam000000000646ee2b & 1) == 0) {
                    /* try { // try from 02c8c2a8 to 02d8c2ab has its CatchHandler @ 02c8c2b4 */
                    /* try { // try from 02c8c2ac to 02d8c2b7 has its CatchHandler @ 02c8bdb0 */
    FUN_028c25b8(PTR_DAT_06072e90);
                    /* catch() { ... } // from try @ 02c8c2a8 with catch @ 02c8c2b4 */
    FUN_028c25b8(PTR_DAT_06072e88);
                    /* try { // try from 02c8c2c4 to 02d8c3b7 has its CatchHandler @ 02c8c2c4
                       catch() { ... } // from try @ 02c8c2c4 with catch @ 02c8c2c4
                       catch() { ... } // from try @ 02c8c78c with catch @ 02c8c2c4
                       catch() { ... } // from try @ 02c8c894 with catch @ 02c8c2c4
                       catch() { ... } // from try @ 02c8c924 with catch @ 02c8c2c4
                       catch() { ... } // from try @ 02c8ca08 with catch @ 02c8c2c4 */
    bRam000000000646ee2b = 1;
  }
  uStack_28 = 0;
  System_Object___ctor_4ef61b4(param_1,0);
  *(undefined1 *)(param_1 + 0x14) = 1;
  uVar3 = _Project_Scripts_Data_LocalData__get_Nickname_2c9e4e4(0);
  *(undefined8 *)(param_1 + 0x28) = uVar3;
  thunk_FUN_028d9024();
  uVar3 = _Project_Scripts_Data_LocalData__get_Avatar_2c9ec18(0);
  *(undefined8 *)(param_1 + 0x30) = uVar3;
  thunk_FUN_028d9024();
  uVar3 = _Project_Scripts_Data_LocalData__get_Frame_2c9f3f4(0);
  *(undefined8 *)(param_1 + 0x38) = uVar3;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x38),uVar3);
  *(undefined4 *)(param_1 + 0x58) = param_2;
  puVar2 = PTR_DAT_06072e90;
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    uStack_28 = _GameCore_Scripts_Controllers_TimeController__get_CurrentTime_2965830
                          (**(long **)(*(long *)puVar1 + 0xb8),0);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar2);
    }
    uVar3 = System_DateTime__AddSeconds_4e923f8(0xbff0000000000000,&uStack_28,0);
    *(undefined8 *)(param_1 + 0x50) = uVar3;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

