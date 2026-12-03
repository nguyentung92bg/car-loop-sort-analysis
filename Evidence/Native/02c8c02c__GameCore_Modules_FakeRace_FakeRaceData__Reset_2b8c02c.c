/* IL2CPP: _GameCore.Modules.FakeRace.FakeRaceData$$Reset
void _GameCore_Modules_FakeRace_FakeRaceData__Reset (_GameCore_Modules_FakeRace_FakeRaceData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.FakeRace.FakeRaceData$$Reset
   void _GameCore_Modules_FakeRace_FakeRaceData__Reset (_GameCore_Modules_FakeRace_FakeRaceData_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_FakeRace_FakeRaceData__Reset_2b8c02c(long param_1)

{
  int iVar1;
  long lVar2;
  
                    /* try { // try from 02c8c034 to 02d8c053 has its CatchHandler @ 02c8c184 */
  if ((bRam000000000646ee28 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060806e8);
    bRam000000000646ee28 = 1;
  }
  lVar2 = *(long *)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
                    /* try { // try from 02c8c060 to 02d8c087 has its CatchHandler @ 02c8c17c */
  *(undefined8 *)(param_1 + 0x20) = 0;
  if (lVar2 != 0) {
    iVar1 = *(int *)(lVar2 + 0x18);
    *(undefined4 *)(lVar2 + 0x18) = 0;
    *(int *)(lVar2 + 0x1c) = *(int *)(lVar2 + 0x1c) + 1;
    if (0 < iVar1) {
      System_Array__Clear_4ed59b0(*(undefined8 *)(lVar2 + 0x10),0,iVar1,0);
    }
                    /* try { // try from 02c8c08c to 02d8c097 has its CatchHandler @ 02c8c180 */
    *(undefined8 *)(param_1 + 0x30) = 0;
                    /* try { // try from 02c8c098 to 02d8c13f has its CatchHandler @ 02c8bdb0 */
    thunk_FUN_028d9024((undefined8 *)(param_1 + 0x30),0);
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined8 *)(param_1 + 0x44) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

