/* IL2CPP: _GameCore.Modules.FakeRace.FakeRacer$$.ctor
void _GameCore_Modules_FakeRace_FakeRacer___ctor (_GameCore_Modules_FakeRace_FakeRacer_o* __this, System_String_o* nickname, System_String_o* avatarID, System_String_o* avatarFrameID, int32_t rank, int32_t sequencePosition, int32_t passType, int32_t score, int32_t sessionScore, float remainingDuration, System_String_o* badgeID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.FakeRace.FakeRacer$$.ctor
   void _GameCore_Modules_FakeRace_FakeRacer___ctor (_GameCore_Modules_FakeRace_FakeRacer_o* __this,
   System_String_o* nickname, System_String_o* avatarID, System_String_o* avatarFrameID, int32_t
   rank, int32_t sequencePosition, int32_t passType, int32_t score, int32_t sessionScore, float
   remainingDuration, System_String_o* badgeID, const MethodInfo* method); */

void _GameCore_Modules_FakeRace_FakeRacer___ctor_2b8c390
               (undefined4 param_1,long param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
               undefined4 param_9,undefined4 param_10,undefined8 param_11)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uStack_68;
  
                    /* try { // try from 02c8c3b8 to 02d8c3c7 has its CatchHandler @ 02c8c8f0 */
                    /* try { // try from 02c8c3d8 to 02d8c3db has its CatchHandler @ 02c8c8ec */
  if ((bRam000000000646ee2c & 1) == 0) {
                    /* try { // try from 02c8c3e8 to 02d8c3eb has its CatchHandler @ 02c8c8e8 */
    FUN_028c25b8(PTR_DAT_06072e90);
                    /* try { // try from 02c8c3f0 to 02d8c40b has its CatchHandler @ 02c8c8e4 */
    FUN_028c25b8(PTR_DAT_06072e88);
    bRam000000000646ee2c = 1;
  }
                    /* try { // try from 02c8c40c to 02d8c40f has its CatchHandler @ 02c8c8e0 */
  uStack_68 = 0;
  System_Object___ctor_4ef61b4(param_2,0);
  *(undefined1 *)(param_2 + 0x14) = 0;
                    /* try { // try from 02c8c41c to 02d8c423 has its CatchHandler @ 02c8c8dc */
  *(undefined8 *)(param_2 + 0x28) = param_3;
  thunk_FUN_028d9024((undefined8 *)(param_2 + 0x28),param_3);
  *(undefined8 *)(param_2 + 0x30) = param_4;
  thunk_FUN_028d9024((undefined8 *)(param_2 + 0x30),param_4);
  *(undefined8 *)(param_2 + 0x38) = param_5;
  thunk_FUN_028d9024((undefined8 *)(param_2 + 0x38),param_5);
  *(undefined8 *)(param_2 + 0x40) = param_11;
  thunk_FUN_028d9024((undefined8 *)(param_2 + 0x40),param_11);
  *(undefined4 *)(param_2 + 0x58) = param_7;
  *(undefined4 *)(param_2 + 0x48) = param_6;
  *(undefined4 *)(param_2 + 0x4c) = param_8;
  *(undefined4 *)(param_2 + 0x18) = param_9;
  *(undefined4 *)(param_2 + 0x68) = param_10;
  *(undefined4 *)(param_2 + 0x5c) = param_1;
  puVar1 = PTR_DAT_06072e90;
                    /* try { // try from 02c8c480 to 02d8c4cf has its CatchHandler @ 02c8c8c8 */
  if (**(long **)(*(long *)PTR_DAT_06072e88 + 0xb8) != 0) {
    uStack_68 = _GameCore_Scripts_Controllers_TimeController__get_CurrentTime_2965830
                          (**(long **)(*(long *)PTR_DAT_06072e88 + 0xb8),0);
    iVar2 = UnityEngine_Random__Range_58631a8(0,0xfffffc19,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    uVar3 = System_DateTime__AddMilliseconds_4e91dc4((double)iVar2,&uStack_68,0);
    *(undefined8 *)(param_2 + 0x50) = uVar3;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

