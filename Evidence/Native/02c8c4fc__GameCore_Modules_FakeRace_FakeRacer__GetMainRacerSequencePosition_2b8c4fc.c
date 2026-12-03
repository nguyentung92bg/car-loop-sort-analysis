/* IL2CPP: _GameCore.Modules.FakeRace.FakeRacer$$GetMainRacerSequencePosition
int32_t _GameCore_Modules_FakeRace_FakeRacer__GetMainRacerSequencePosition (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.FakeRace.FakeRacer$$GetMainRacerSequencePosition
   int32_t _GameCore_Modules_FakeRace_FakeRacer__GetMainRacerSequencePosition (const MethodInfo*
   method); */

int _GameCore_Modules_FakeRace_FakeRacer__GetMainRacerSequencePosition_2b8c4fc(void)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  
  puVar2 = PTR_DAT_060710f8;
                    /* try { // try from 02c8c50c to 02d8c52b has its CatchHandler @ 02c8c8d8 */
  if ((bRam000000000646ee2d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072fe0);
    FUN_028c25b8(PTR_DAT_0606d970);
                    /* try { // try from 02c8c538 to 02d8c557 has its CatchHandler @ 02c8c8d4 */
    FUN_028c25b8(PTR_DAT_0606f378);
    FUN_028c25b8(PTR_DAT_060728f0);
    FUN_028c25b8(PTR_DAT_060710f8);
    bRam000000000646ee2d = 1;
  }
  if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
    uVar6 = _GameCore_Scripts_Levels_LevelSystem__get_IsInLoop_2912aa0
                      (**(long **)(*(long *)puVar2 + 0xb8),0);
    puVar3 = PTR_DAT_060728f0;
                    /* try { // try from 02c8c574 to 02d8c577 has its CatchHandler @ 02c8c8a0 */
    if ((uVar6 & 1) == 0) {
      if ((**(long **)(*(long *)puVar2 + 0xb8) != 0) &&
         (lVar7 = _GameCore_Scripts_Levels_LevelSystem__get_PlayedUniqueLevelIDs_2912dd8
                            (**(long **)(*(long *)puVar2 + 0xb8),0), lVar7 != 0)) {
                    /* try { // try from 02c8c640 to 02d8c6f3 has its CatchHandler @ 02c8c8f4 */
        return *(int *)(lVar7 + 0x18);
      }
    }
    else {
                    /* try { // try from 02c8c57c to 02d8c58f has its CatchHandler @ 02c8c8bc */
      lVar7 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                        (*(undefined8 *)PTR_DAT_060728f0);
                    /* try { // try from 02c8c59c to 02d8c5a3 has its CatchHandler @ 02c8c8b8 */
      if (((lVar7 != 0) && (*(long *)(lVar7 + 0x20) != 0)) &&
         (**(long **)(*(long *)puVar2 + 0xb8) != 0)) {
        lVar7 = *(long *)(*(long *)(lVar7 + 0x20) + 0x18);
        uVar8 = _GameCore_Scripts_Levels_LevelSystem__get_LoopLevelID_291335c
                          (**(long **)(*(long *)puVar2 + 0xb8),0);
        if (lVar7 != 0) {
                    /* try { // try from 02c8c5b4 to 02d8c5d3 has its CatchHandler @ 02c8c8d0 */
          uVar4 = System_Collections_Generic_List_object___IndexOf_35b4530
                            (lVar7,uVar8,*(undefined8 *)PTR_DAT_06072fe0);
          lVar7 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                            (*(undefined8 *)puVar3);
                    /* try { // try from 02c8c5e0 to 02d8c5eb has its CatchHandler @ 02c8c8b4 */
          if (((lVar7 != 0) && (*(long *)(lVar7 + 0x18) != 0)) &&
             (lVar7 = *(long *)(*(long *)(lVar7 + 0x18) + 0x18), lVar7 != 0)) {
                    /* try { // try from 02c8c5f0 to 02d8c5fb has its CatchHandler @ 02c8c8b0 */
            iVar1 = *(int *)(lVar7 + 0x18);
            if (*(int *)(*(long *)PTR_DAT_0606f378 + 0xe0) == 0) {
              FUN_028c272c();
            }
                    /* try { // try from 02c8c618 to 02d8c61b has its CatchHandler @ 02c8c89c */
            iVar5 = System_Math__Max_4eb3b88(0,uVar4,0);
            return iVar5 + iVar1;
                    /* try { // try from 02c8c620 to 02d8c62b has its CatchHandler @ 02c8c8ac */
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

