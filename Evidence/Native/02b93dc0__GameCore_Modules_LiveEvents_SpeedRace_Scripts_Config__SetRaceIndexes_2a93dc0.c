/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.Config$$SetRaceIndexes
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Config__SetRaceIndexes (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Config_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.Config$$SetRaceIndexes
   void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Config__SetRaceIndexes
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Config_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Config__SetRaceIndexes_2a93dc0(long param_1)

{
  undefined *puVar1;
  long lVar2;
  int iVar3;
  
                    /* catch() { ... } // from try @ 02b93cb0 with catch @ 02b93dc0 */
                    /* catch() { ... } // from try @ 02b93c10 with catch @ 02b93dc4 */
                    /* catch() { ... } // from try @ 02b93dac with catch @ 02b93dc8 */
                    /* catch() { ... } // from try @ 02b93d84 with catch @ 02b93dcc */
                    /* catch() { ... } // from try @ 02b93d80 with catch @ 02b93dd0 */
                    /* catch() { ... } // from try @ 02b93bd0 with catch @ 02b93dd4 */
  if ((bRam000000000646e5c1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c010);
    FUN_028c25b8(PTR_DAT_0607c018);
                    /* try { // try from 02b93df4 to 02c93df7 has its CatchHandler @ 02b93e20 */
    bRam000000000646e5c1 = 1;
  }
  puVar1 = PTR_DAT_0607c018;
                    /* try { // try from 02b93df8 to 02c93e2f has its CatchHandler @ 02b93a6c */
  lVar2 = *(long *)(param_1 + 0x50);
  if (lVar2 != 0) {
    iVar3 = 0;
    do {
      if (*(int *)(lVar2 + 0x18) <= iVar3) {
                    /* try { // try from 02b93e44 to 02c93e4b has its CatchHandler @ 02b93e4c */
        return;
      }
                    /* catch() { ... } // from try @ 02b93df4 with catch @ 02b93e20 */
      lVar2 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar2,iVar3,*(undefined8 *)puVar1);
      if (lVar2 == 0) break;
      *(int *)(lVar2 + 0x38) = iVar3;
      lVar2 = *(long *)(param_1 + 0x50);
                    /* try { // try from 02b93e30 to 02c93e37 has its CatchHandler @ 02b93e4c */
      iVar3 = iVar3 + 1;
    } while (lVar2 != 0);
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02b93e38 to 02c93e43 has its CatchHandler @ 02b93a6c */
  FUN_028c284c();
}

