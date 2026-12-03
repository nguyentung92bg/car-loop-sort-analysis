/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$TryToSyncMainRacersUnsyncedScore
bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__TryToSyncMainRacersUnsyncedScore (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, int32_t extraScore, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$TryToSyncMainRacersUnsyncedScore
   bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__TryToSyncMainRacersUnsyncedScore
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, int32_t extraScore, const
   MethodInfo* method); */

undefined4
_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__TryToSyncMainRacersUnsyncedScore_2a9815c
          (long *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  int *piVar7;
  long *plVar8;
  
  if ((bRam000000000646e5f2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074830);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_06072988);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_0606e3c0);
    bRam000000000646e5f2 = 1;
  }
  lVar4 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644(param_1);
  if (lVar4 != 0) {
                    /* try { // try from 02b981cc to 02c981d3 has its CatchHandler @ 02b98214 */
                    /* try { // try from 02b981e4 to 02c981ef has its CatchHandler @ 02b98210 */
    if ((*(char *)(lVar4 + 0x44) == '\0') ||
       (uVar5 = (**(code **)(*param_1 + 0x2b8))(param_1,*(undefined8 *)(*param_1 + 0x2c0)),
       (uVar5 & 1) == 0)) {
      return 0;
    }
    if ((bRam000000000646e5cb & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06075628);
                    /* try { // try from 02b98204 to 02c98207 has its CatchHandler @ 02b98240 */
                    /* try { // try from 02b98208 to 02c9820b has its CatchHandler @ 02b9823c */
      bRam000000000646e5cb = 1;
    }
                    /* try { // try from 02b9820c to 02c9820f has its CatchHandler @ 02b98230 */
    plVar8 = (long *)param_1[4];
                    /* catch() { ... } // from try @ 02b981e4 with catch @ 02b98210
                       try { // try from 02b98210 to 02c98257 has its CatchHandler @ 02b97e5c */
    if (plVar8 != (long *)0x0) {
                    /* catch() { ... } // from try @ 02b981cc with catch @ 02b98214 */
                    /* catch() { ... } // from try @ 02b97f60 with catch @ 02b98218 */
      lVar4 = *plVar8;
                    /* catch() { ... } // from try @ 02b97f68 with catch @ 02b9821c */
                    /* catch() { ... } // from try @ 02b97f38 with catch @ 02b98220 */
      uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
                    /* catch() { ... } // from try @ 02b98120 with catch @ 02b98224 */
                    /* catch() { ... } // from try @ 02b98100 with catch @ 02b98228 */
      if (uVar5 != 0) {
                    /* catch() { ... } // from try @ 02b980f8 with catch @ 02b9822c */
                    /* catch() { ... } // from try @ 02b97ec4 with catch @ 02b98230
                       catch() { ... } // from try @ 02b9820c with catch @ 02b98230 */
        piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
                    /* catch() { ... } // from try @ 02b97f88 with catch @ 02b98234 */
                    /* catch() { ... } // from try @ 02b97f0c with catch @ 02b98238
                       catch() { ... } // from try @ 02b98064 with catch @ 02b98238 */
                    /* catch() { ... } // from try @ 02b98110 with catch @ 02b9823c
                       catch() { ... } // from try @ 02b98208 with catch @ 02b9823c */
          if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_060743f8) {
            puVar6 = (undefined8 *)(lVar4 + (long)*piVar7 * 0x10 + 0x138);
            goto LAB_02b98270;
          }
                    /* catch() { ... } // from try @ 02b980f0 with catch @ 02b98240
                       catch() { ... } // from try @ 02b98204 with catch @ 02b98240 */
          uVar5 = uVar5 - 1;
          piVar7 = piVar7 + 4;
        } while (uVar5 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_060743f8,0);
                    /* try { // try from 02b98258 to 02c9826f has its CatchHandler @ 02b9834c */
LAB_02b98270:
                    /* try { // try from 02b98270 to 02c9833b has its CatchHandler @ 02b97e5c */
      uVar1 = (*(code *)*puVar6)(plVar8,puVar6[1]);
      lVar4 = *plVar8;
      uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar5 != 0) {
        piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_06074830) {
            puVar6 = (undefined8 *)(lVar4 + (long)(*piVar7 + 0xe) * 0x10 + 0x138);
            goto LAB_02b982d8;
          }
          uVar5 = uVar5 - 1;
          piVar7 = piVar7 + 4;
        } while (uVar5 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_06074830,0xe);
LAB_02b982d8:
      iVar2 = (*(code *)*puVar6)(plVar8,uVar1,puVar6[1]);
      lVar4 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644
                        (param_1);
      if (lVar4 != 0) {
        iVar3 = System_Nullable_int___get_Value_37d56b4
                          (lVar4 + 0x44,*(undefined8 *)PTR_DAT_0606e3c0);
        if (iVar3 + param_2 <= iVar2) {
          iVar2 = iVar3 + param_2;
        }
        lVar4 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceData_2a94644
                          (param_1);
        if (lVar4 != 0) {
          *(undefined8 *)(lVar4 + 0x44) = 0;
          lVar4 = *param_1;
          uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
                    /* try { // try from 02b9833c to 02c9834b has its CatchHandler @ 02b9834c */
          if (uVar5 != 0) {
            piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
            do {
                    /* catch() { ... } // from try @ 02b98258 with catch @ 02b9834c
                       catch() { ... } // from try @ 02b9833c with catch @ 02b9834c */
                    /* try { // try from 02b98350 to 02c98353 has its CatchHandler @ 02b9835c */
              if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_06072988) {
                puVar6 = (undefined8 *)(lVar4 + (long)(*piVar7 + 5) * 0x10 + 0x138);
                goto LAB_02b98380;
              }
                    /* try { // try from 02b98354 to 02c9835f has its CatchHandler @ 02b97e5c */
              uVar5 = uVar5 - 1;
              piVar7 = piVar7 + 4;
                    /* catch() { ... } // from try @ 02b98350 with catch @ 02b9835c */
            } while (uVar5 != 0);
          }
          puVar6 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06072988,5);
LAB_02b98380:
          (*(code *)*puVar6)(param_1,iVar2,10,1,puVar6[1]);
          (**(code **)(*param_1 + 0x508))(param_1,iVar2,*(undefined8 *)(*param_1 + 0x510));
          return 1;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

