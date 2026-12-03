/* IL2CPP: _GameCore.Modules.FakeRace.GameplayStats$$GetStat
_GameCore_Modules_FakeRace_GameplayStat_o* _GameCore_Modules_FakeRace_GameplayStats__GetStat (_GameCore_Modules_FakeRace_GameplayStats_o* __this, int32_t sequencePosition, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.FakeRace.GameplayStats$$GetStat
   _GameCore_Modules_FakeRace_GameplayStat_o* _GameCore_Modules_FakeRace_GameplayStats__GetStat
   (_GameCore_Modules_FakeRace_GameplayStats_o* __this, int32_t sequencePosition, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_FakeRace_GameplayStats__GetStat_2b8cc38(long param_1,undefined4 param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  
  if ((bRam000000000646ee33 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072fe0);
    FUN_028c25b8(PTR_DAT_06080728);
    FUN_028c25b8(PTR_DAT_06080730);
                    /* try { // try from 02c8cc78 to 02d8cc7f has its CatchHandler @ 02c8d1fc */
                    /* try { // try from 02c8cc80 to 02d8cc87 has its CatchHandler @ 02c8d1f8 */
    FUN_028c25b8(PTR_DAT_060728f0);
                    /* try { // try from 02c8cc88 to 02d8cc8b has its CatchHandler @ 02c8d228 */
    bRam000000000646ee33 = 1;
  }
  lVar2 = _GameCore_Modules_FakeRace_FakeRacer__GetLevelIDAtSequencePosition_2b8c654(param_2);
  if (lVar2 != 0) {
                    /* try { // try from 02c8cc9c to 02d8cc9f has its CatchHandler @ 02c8d1f4 */
                    /* try { // try from 02c8cca4 to 02d8cca7 has its CatchHandler @ 02c8d224 */
    lVar3 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                      (*(undefined8 *)PTR_DAT_060728f0);
                    /* try { // try from 02c8ccac to 02d8ccb3 has its CatchHandler @ 02c8d1f0 */
    if (((lVar3 == 0) || (*(long *)(lVar3 + 0x18) == 0)) ||
       (lVar3 = *(long *)(*(long *)(lVar3 + 0x18) + 0x18), lVar3 == 0)) {
LAB_02c8cd18:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar1 = System_Collections_Generic_List_object___IndexOf_35b4530
                      (lVar3,lVar2,*(undefined8 *)PTR_DAT_06072fe0);
    if (-1 < (int)uVar1) {
      lVar2 = *(long *)(param_1 + 0x20);
      if (lVar2 == 0) goto LAB_02c8cd18;
      if ((int)uVar1 < *(int *)(lVar2 + 0x18)) {
                    /* try { // try from 02c8ccf0 to 02d8cd1f has its CatchHandler @ 02c8d218 */
        if (*(uint *)(lVar2 + 0x18) <= uVar1) {
          System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194
                    (0,uVar1,*(undefined8 *)PTR_DAT_06080730);
        }
        lVar2 = *(long *)(lVar2 + 0x10);
        if (lVar2 != 0) {
          if (uVar1 < *(uint *)(lVar2 + 0x18)) {
            return *(undefined8 *)(lVar2 + (long)(int)uVar1 * 8 + 0x20);
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
  }
  return *(undefined8 *)(param_1 + 0x18);
}

