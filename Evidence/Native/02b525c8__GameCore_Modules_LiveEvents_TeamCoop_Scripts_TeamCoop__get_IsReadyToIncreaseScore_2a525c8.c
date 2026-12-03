/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$get_IsReadyToIncreaseScore
bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsReadyToIncreaseScore (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$get_IsReadyToIncreaseScore
   bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsReadyToIncreaseScore
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

uint _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsReadyToIncreaseScore_2a525c8
               (long *param_1)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  int *piVar6;
  long *plVar7;
  
                    /* try { // try from 02b525c8 to 02c525e7 has its CatchHandler @ 02b51edc */
  if ((bRam000000000646e3af & 1) == 0) {
                    /* try { // try from 02b525e8 to 02c525f7 has its CatchHandler @ 02b525f8 */
    FUN_028c25b8(PTR_DAT_06074a58);
    bRam000000000646e3af = 1;
  }
                    /* catch() { ... } // from try @ 02b525b0 with catch @ 02b525f8
                       catch() { ... } // from try @ 02b525e8 with catch @ 02b525f8 */
                    /* try { // try from 02b525fc to 02c525ff has its CatchHandler @ 02b52818 */
  uVar3 = _GameCore_Modules_LiveEvents_Scripts_BaseEvent__get_IsReadyToIncreaseScore_2ae5474
                    (param_1,0);
                    /* try { // try from 02b52600 to 02c52643 has its CatchHandler @ 02b51edc */
  if ((uVar3 & 1) != 0) {
                    /* catch() { ... } // from try @ 02b523a0 with catch @ 02b52608
                       catch() { ... } // from try @ 02b524b4 with catch @ 02b52608 */
    iVar1 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
                    /* catch() { ... } // from try @ 02b5230c with catch @ 02b52614
                       catch() { ... } // from try @ 02b524bc with catch @ 02b52614 */
                    /* catch() { ... } // from try @ 02b52288 with catch @ 02b52620
                       catch() { ... } // from try @ 02b524a0 with catch @ 02b52620 */
    if ((((iVar1 == 2) &&
         (uVar3 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsTeamServiceAvailable_2a52108
                            (), (uVar3 & 1) != 0)) &&
        (uVar3 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_UserHasATeam_2a526e4(),
        (uVar3 & 1) != 0)) &&
       (uVar3 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsEligibleToContribute_2a52798
                          (param_1), (uVar3 & 1) != 0)) {
      if ((bRam000000000646e3ae & 1) == 0) {
                    /* try { // try from 02b52644 to 02c52647 has its CatchHandler @ 02b527e8 */
        FUN_028c25b8(PTR_DAT_06074a48);
        bRam000000000646e3ae = 1;
      }
      plVar7 = (long *)param_1[4];
      if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar5 = *plVar7;
      uVar3 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar3 != 0) {
        piVar6 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_06074a58) {
            puVar4 = (undefined8 *)(lVar5 + (long)(*piVar6 + 2) * 0x10 + 0x138);
            goto LAB_02b526cc;
          }
          uVar3 = uVar3 - 1;
                    /* try { // try from 02b52690 to 02c526b7 has its CatchHandler @ 02b52818 */
          piVar6 = piVar6 + 4;
        } while (uVar3 != 0);
      }
      puVar4 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_06074a58,2);
LAB_02b526cc:
                    /* try { // try from 02b526d4 to 02c526d7 has its CatchHandler @ 02b52808 */
      uVar2 = (*(code *)*puVar4)(plVar7,puVar4[1]);
      uVar2 = uVar2 ^ 1;
      goto LAB_02b526ac;
    }
  }
  uVar2 = 0;
LAB_02b526ac:
                    /* try { // try from 02b526b8 to 02c526d3 has its CatchHandler @ 02b51edc */
  return uVar2 & 1;
}

