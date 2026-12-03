/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$RepairCorruptedGrandModeState
void _GameCore_Scripts_Levels_LevelSystem__RepairCorruptedGrandModeState (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Levels.LevelSystem$$RepairCorruptedGrandModeState
   void _GameCore_Scripts_Levels_LevelSystem__RepairCorruptedGrandModeState
   (_GameCore_Scripts_Levels_LevelSystem_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Levels_LevelSystem__RepairCorruptedGrandModeState_29139cc(undefined8 param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  byte abStack_28 [4];
  byte abStack_24 [4];
  
  if ((bRam000000000646d88b & 1) == 0) {
                    /* try { // try from 02a139f0 to 02b13a03 has its CatchHandler @ 02a13a18 */
    FUN_028c25b8(PTR_DAT_0606dd80);
    FUN_028c25b8(PTR_DAT_0606e340);
                    /* try { // try from 02a13a04 to 02b13a2f has its CatchHandler @ 02a13980 */
    FUN_028c25b8(PTR_DAT_06073000);
    FUN_028c25b8(PTR_DAT_06073008);
                    /* catch() { ... } // from try @ 02a139f0 with catch @ 02a13a18 */
    FUN_028c25b8(PTR_DAT_06073010);
    FUN_028c25b8(PTR_DAT_06073018);
                    /* try { // try from 02a13a30 to 02b13ac3 has its CatchHandler @ 02a13a30
                       catch() { ... } // from try @ 02a13a30 with catch @ 02a13a30
                       catch() { ... } // from try @ 02a13ad4 with catch @ 02a13a30 */
    bRam000000000646d88b = 1;
  }
  uVar2 = _GameCore_Scripts_Levels_LevelSystem__get_IsGrandModeStateCorrupted_2912a78(param_1);
  puVar1 = PTR_DAT_0606e340;
  if ((uVar2 & 1) == 0) {
                    /* try { // try from 02a13bc0 to 02b13c53 has its CatchHandler @ 02a13bc0
                       catch() { ... } // from try @ 02a13bc0 with catch @ 02a13bc0
                       catch() { ... } // from try @ 02a13c64 with catch @ 02a13bc0 */
    return;
  }
  uVar3 = _GameCore_Scripts_Levels_LevelSystem__get_UniqueLevelID_2913bd8();
  _GameCore_Scripts_Levels_LevelSystem__ExitGrandMode_2912f84(param_1);
  lVar4 = FUN_028c269c(*(undefined8 *)puVar1,6);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (*(int *)(lVar4 + 0x18) != 0) {
    *(undefined8 *)(lVar4 + 0x20) = *(undefined8 *)PTR_DAT_06073000;
    thunk_FUN_028d9024((undefined8 *)(lVar4 + 0x20));
    if (1 < *(uint *)(lVar4 + 0x18)) {
      *(undefined8 *)(lVar4 + 0x28) = uVar3;
      thunk_FUN_028d9024((undefined8 *)(lVar4 + 0x28),uVar3);
      if (2 < *(uint *)(lVar4 + 0x18)) {
                    /* try { // try from 02a13ac4 to 02b13ad3 has its CatchHandler @ 02a13af8 */
        *(undefined8 *)(lVar4 + 0x30) = *(undefined8 *)PTR_DAT_06073008;
                    /* try { // try from 02a13ad4 to 02b13b0f has its CatchHandler @ 02a13a30 */
        thunk_FUN_028d9024((undefined8 *)(lVar4 + 0x30));
        uVar3 = _GameCore_Scripts_Levels_LevelSystem__get_UniqueLevelID_2913bd8();
        if (3 < *(uint *)(lVar4 + 0x18)) {
          *(undefined8 *)(lVar4 + 0x38) = uVar3;
                    /* catch() { ... } // from try @ 02a13ac4 with catch @ 02a13af8 */
          thunk_FUN_028d9024((undefined8 *)(lVar4 + 0x38),uVar3);
          if (4 < *(uint *)(lVar4 + 0x18)) {
                    /* try { // try from 02a13b10 to 02b13b7f has its CatchHandler @ 02a13b10
                       catch() { ... } // from try @ 02a13b10 with catch @ 02a13b10
                       catch() { ... } // from try @ 02a13b94 with catch @ 02a13b10 */
            *(undefined8 *)(lVar4 + 0x40) = *(undefined8 *)PTR_DAT_06073010;
            thunk_FUN_028d9024((undefined8 *)(lVar4 + 0x40));
            abStack_24[0] = _GameCore_Scripts_Levels_LevelSystem__get_IsInLoop_2912aa0();
            puVar1 = PTR_DAT_0606dd80;
            abStack_24[0] = abStack_24[0] & 1;
            uVar3 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606dd80,abStack_24);
            abStack_28[0] = _GameCore_Scripts_Levels_LevelSystem__get_IsGrandModeActive_2912a10();
            abStack_28[0] = abStack_28[0] & 1;
            uVar5 = thunk_FUN_02879f80(*(undefined8 *)puVar1,abStack_28);
                    /* try { // try from 02a13b80 to 02b13b93 has its CatchHandler @ 02a13ba8 */
            uVar3 = System_String__Format_4d385c0(*(undefined8 *)PTR_DAT_06073018,uVar3,uVar5,0);
                    /* try { // try from 02a13b94 to 02b13bbf has its CatchHandler @ 02a13b10 */
            if (5 < *(uint *)(lVar4 + 0x18)) {
              *(undefined8 *)(lVar4 + 0x48) = uVar3;
              thunk_FUN_028d9024();
                    /* catch() { ... } // from try @ 02a13b80 with catch @ 02a13ba8 */
              uVar3 = System_String__Concat_4d382b8(lVar4,0);
              _GameCore_Scripts_Utilities_Debugger_Log__Warning_2d1878c(uVar3,0,0);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c2854();
}

