/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$get_IsReadyToShowResults
bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsReadyToShowResults (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$get_IsReadyToShowResults
   bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsReadyToShowResults
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsReadyToShowResults_2a521bc
               (long *param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  int *piVar8;
  long *plVar9;
  
  puVar1 = PTR_DAT_060710f8;
                    /* try { // try from 02b521c4 to 02c521cf has its CatchHandler @ 02b52518 */
                    /* try { // try from 02b521d8 to 02c521e3 has its CatchHandler @ 02b52514 */
  if ((bRam000000000646e3b6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607aed0);
                    /* try { // try from 02b521ec to 02c521f7 has its CatchHandler @ 02b52510 */
    FUN_028c25b8(PTR_DAT_06074a58);
    FUN_028c25b8(PTR_DAT_0606d8f8);
                    /* try { // try from 02b52200 to 02c5220b has its CatchHandler @ 02b5250c */
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_060710f8);
                    /* try { // try from 02b52218 to 02c5221f has its CatchHandler @ 02b52508 */
    bRam000000000646e3b6 = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) == 0) {
LAB_02b523b0:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02b52238 to 02c52247 has its CatchHandler @ 02b52574 */
                    /* try { // try from 02b52254 to 02c5226f has its CatchHandler @ 02b52564 */
  if (((*(char *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x4a) != '\0') &&
      (uVar4 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsTeamServiceAvailable_2a52108
                         (), (uVar4 & 1) != 0)) &&
     (iVar2 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0)), iVar2 == 3
     )) {
    uVar5 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                      (param_1,*(undefined8 *)PTR_DAT_0607aed0);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
                    /* try { // try from 02b52288 to 02c52297 has its CatchHandler @ 02b52620 */
      FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
    }
    uVar4 = UnityEngine_Object__op_Implicit_586c418(uVar5,0);
                    /* try { // try from 02b52298 to 02c522a3 has its CatchHandler @ 02b52504 */
    if ((uVar4 & 1) != 0) {
      if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
                    /* try { // try from 02b522b4 to 02c522bb has its CatchHandler @ 02b524fc */
      uVar4 = _Project_Scripts_Backend_ServiceLocator__get_IsConnectionAvailable_2ca2d64(0);
      if ((uVar4 & 1) != 0) {
        lVar6 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_Service_2a527f0();
        if (lVar6 != 0) {
                    /* try { // try from 02b522cc to 02c522d3 has its CatchHandler @ 02b524f0 */
          uVar4 = _Project_Scripts_Backend_Services_TeamCoopEventService__get_HasEvent_2cc2fe8
                            (lVar6,0);
          if ((uVar4 & 1) == 0) {
            return false;
          }
          iVar2 = (**(code **)(*param_1 + 0x278))(param_1,*(undefined8 *)(*param_1 + 0x280));
          if ((bRam000000000646e3ae & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06074a48);
            bRam000000000646e3ae = 1;
          }
                    /* try { // try from 02b5230c to 02c52333 has its CatchHandler @ 02b52614 */
          plVar9 = (long *)param_1[4];
          if (plVar9 != (long *)0x0) {
            lVar6 = *plVar9;
            uVar4 = (ulong)*(ushort *)(lVar6 + 0x12e);
            if (uVar4 != 0) {
              piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
              do {
                if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_06074a58) {
                  puVar7 = (undefined8 *)(lVar6 + (long)(*piVar8 + 4) * 0x10 + 0x138);
                  goto LAB_02b5237c;
                }
                uVar4 = uVar4 - 1;
                piVar8 = piVar8 + 4;
              } while (uVar4 != 0);
            }
                    /* try { // try from 02b52354 to 02c5235b has its CatchHandler @ 02b52560 */
            puVar7 = (undefined8 *)FUN_028afe54(plVar9,*(long *)PTR_DAT_06074a58,4);
LAB_02b5237c:
            iVar3 = (*(code *)*puVar7)(plVar9,puVar7[1]);
            if (iVar3 <= iVar2) {
                    /* try { // try from 02b523a0 to 02c523c7 has its CatchHandler @ 02b52608 */
              iVar2 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__GetClaimableRewardCount_2a52a4c
                                (param_1,0);
              return 0 < iVar2;
            }
            return true;
          }
        }
        goto LAB_02b523b0;
      }
    }
  }
  return false;
}

