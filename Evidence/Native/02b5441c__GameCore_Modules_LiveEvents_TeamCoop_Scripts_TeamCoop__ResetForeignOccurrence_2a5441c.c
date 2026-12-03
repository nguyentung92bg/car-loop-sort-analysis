/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$ResetForeignOccurrence
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__ResetForeignOccurrence (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$ResetForeignOccurrence
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__ResetForeignOccurrence
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__ResetForeignOccurrence_2a5441c
               (long *param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if ((bRam000000000646e3ca & 1) == 0) {
                    /* try { // try from 02b54440 to 02c54447 has its CatchHandler @ 02b5461c */
    FUN_028c25b8(PTR_DAT_06074a48);
    FUN_028c25b8(PTR_DAT_0606e950);
                    /* try { // try from 02b54458 to 02c54463 has its CatchHandler @ 02b54618 */
    FUN_028c25b8(PTR_DAT_06072460);
    FUN_028c25b8(PTR_DAT_0607af40);
    FUN_028c25b8(PTR_DAT_0607af48);
                    /* try { // try from 02b54478 to 02c54483 has its CatchHandler @ 02b546a8 */
    FUN_028c25b8(PTR_DAT_0607af50);
    bRam000000000646e3ca = 1;
  }
                    /* try { // try from 02b54490 to 02c5452f has its CatchHandler @ 02b546bc */
  iVar2 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  if (iVar2 != 2) {
                    /* try { // try from 02b545d0 to 02c545d7 has its CatchHandler @ 02b54628 */
    return;
  }
  lVar4 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_Service_2a527f0();
  if (lVar4 != 0) {
    uVar5 = _Project_Scripts_Backend_Services_TeamCoopEventService__get_HasEvent_2cc2fe8(lVar4,0);
    if ((uVar5 & 1) == 0) {
      return;
    }
    if (param_1[4] != 0) {
      iVar2 = *(int *)(param_1[4] + 0x8c);
      if (iVar2 == 0) {
        return;
      }
      lVar4 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_Service_2a527f0();
      if (lVar4 != 0) {
        iVar3 = _Project_Scripts_Backend_Services_TeamCoopEventService__get_ScheduleID_2cc3070
                          (lVar4,0);
        puVar1 = PTR_DAT_0606e950;
        if (iVar2 == iVar3) {
          return;
        }
        if (param_1[4] != 0) {
          uStack_24 = *(undefined4 *)(param_1[4] + 0x8c);
          uVar6 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_24);
          uVar6 = System_String__Format_4d2f89c(*(undefined8 *)PTR_DAT_0607af40,uVar6,0);
          lVar4 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_Service_2a527f0();
          if (lVar4 != 0) {
            uStack_28 = _Project_Scripts_Backend_Services_TeamCoopEventService__get_ScheduleID_2cc3070
                                  (lVar4,0);
                    /* try { // try from 02b54530 to 02c5453b has its CatchHandler @ 02b546b4 */
                    /* try { // try from 02b54540 to 02c5457b has its CatchHandler @ 02b546b8 */
            uVar7 = thunk_FUN_02879f80(*(undefined8 *)puVar1,&uStack_28);
            uVar7 = System_String__Format_4d2f89c(*(undefined8 *)PTR_DAT_0607af48,uVar7,0);
            uVar6 = System_String__Concat_4d2ec84(uVar6,uVar7,0);
                    /* try { // try from 02b5457c to 02c545cf has its CatchHandler @ 02b53c20 */
            _GameCore_Scripts_Utilities_Debugger_Log__Warning_2d187f4
                      (*(undefined8 *)PTR_DAT_0607af50,uVar6,0,0);
            lVar4 = param_1[4];
            if (lVar4 != 0) {
              *(undefined8 *)(lVar4 + 0x88) = 0xffffffff;
              *(undefined4 *)(lVar4 + 0x94) = 0xffffffff;
              _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Data__ResetStageClaimedInfo_2a51884();
              if (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) != 0) {
                _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__SaveData_2ae76e4
                          (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),0);
                return;
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

