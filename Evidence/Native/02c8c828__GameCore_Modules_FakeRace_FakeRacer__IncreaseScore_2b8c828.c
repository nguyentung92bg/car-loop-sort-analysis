/* IL2CPP: _GameCore.Modules.FakeRace.FakeRacer$$IncreaseScore
void _GameCore_Modules_FakeRace_FakeRacer__IncreaseScore (_GameCore_Modules_FakeRace_FakeRacer_o* __this, int32_t value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.FakeRace.FakeRacer$$IncreaseScore
   void _GameCore_Modules_FakeRace_FakeRacer__IncreaseScore (_GameCore_Modules_FakeRace_FakeRacer_o*
   __this, int32_t value, const MethodInfo* method); */

void _GameCore_Modules_FakeRace_FakeRacer__IncreaseScore_2b8c828(long param_1,int param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long lVar4;
  
                    /* try { // try from 02c8c834 to 02d8c83b has its CatchHandler @ 02c8c898 */
  if ((bRam000000000646ee30 & 1) == 0) {
                    /* try { // try from 02c8c84c to 02d8c857 has its CatchHandler @ 02c8c894 */
    FUN_028c25b8(PTR_DAT_06072e88);
    bRam000000000646ee30 = 1;
  }
  puVar1 = PTR_DAT_06072e88;
  lVar4 = *(long *)(param_1 + 0x20);
  param_2 = *(int *)(param_1 + 0x18) + param_2;
  *(int *)(param_1 + 0x18) = param_2;
  if (lVar4 != 0) {
                    /* try { // try from 02c8c874 to 02d8c877 has its CatchHandler @ 02c8c8ec */
                    /* try { // try from 02c8c878 to 02d8c87b has its CatchHandler @ 02c8c8c4 */
                    /* try { // try from 02c8c87c to 02d8c87f has its CatchHandler @ 02c8c8e8 */
                    /* try { // try from 02c8c880 to 02d8c883 has its CatchHandler @ 02c8c8e0 */
    (**(code **)(lVar4 + 0x18))(*(undefined8 *)(lVar4 + 0x40),param_2,*(undefined8 *)(lVar4 + 0x28))
    ;
  }
                    /* try { // try from 02c8c884 to 02d8c887 has its CatchHandler @ 02c8c8c0 */
                    /* try { // try from 02c8c888 to 02d8c88b has its CatchHandler @ 02c8c8dc */
                    /* try { // try from 02c8c88c to 02d8c88f has its CatchHandler @ 02c8c8a8 */
                    /* try { // try from 02c8c890 to 02d8c893 has its CatchHandler @ 02c8c8a4 */
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
                    /* catch() { ... } // from try @ 02c8c84c with catch @ 02c8c894
                       try { // try from 02c8c894 to 02d8c90b has its CatchHandler @ 02c8c2c4 */
                    /* catch() { ... } // from try @ 02c8c834 with catch @ 02c8c898 */
    uVar3 = _GameCore_Scripts_Controllers_TimeController__get_CurrentTime_2965830
                      (**(long **)(*(long *)puVar1 + 0xb8),0);
                    /* catch() { ... } // from try @ 02c8c618 with catch @ 02c8c89c */
                    /* catch() { ... } // from try @ 02c8c574 with catch @ 02c8c8a0 */
    *(undefined8 *)(param_1 + 0x50) = uVar3;
                    /* catch() { ... } // from try @ 02c8c890 with catch @ 02c8c8a4 */
    if (*(char *)(param_1 + 0x14) == '\0') {
                    /* catch() { ... } // from try @ 02c8c5e0 with catch @ 02c8c8b4 */
                    /* catch() { ... } // from try @ 02c8c59c with catch @ 02c8c8b8 */
                    /* catch() { ... } // from try @ 02c8c57c with catch @ 02c8c8bc */
      *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
    }
    else {
                    /* catch() { ... } // from try @ 02c8c88c with catch @ 02c8c8a8 */
      uVar2 = _GameCore_Modules_FakeRace_FakeRacer__GetMainRacerSequencePosition_2b8c4fc();
                    /* catch() { ... } // from try @ 02c8c620 with catch @ 02c8c8ac */
      *(undefined4 *)(param_1 + 0x58) = uVar2;
                    /* catch() { ... } // from try @ 02c8c5f0 with catch @ 02c8c8b0 */
    }
                    /* catch() { ... } // from try @ 02c8c884 with catch @ 02c8c8c0 */
                    /* catch() { ... } // from try @ 02c8c878 with catch @ 02c8c8c4 */
                    /* catch() { ... } // from try @ 02c8c480 with catch @ 02c8c8c8 */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02c8c704 with catch @ 02c8c8cc */
  FUN_028c284c();
}

