/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$IsSnapshotOfThisRun
bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__IsSnapshotOfThisRun (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, ElephantSocial_Team_CoopEvent_Model_Response_TeamCoopEventResponse_o* snapshot, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$IsSnapshotOfThisRun
   bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__IsSnapshotOfThisRun
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this,
   ElephantSocial_Team_CoopEvent_Model_Response_TeamCoopEventResponse_o* snapshot, const MethodInfo*
   method); */

bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__IsSnapshotOfThisRun_2a54210
               (long *param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  double dVar9;
  double dVar10;
  undefined1 auStack_60 [16];
  undefined8 uStack_38;
  
                    /* try { // try from 02b54228 to 02c5422f has its CatchHandler @ 02b54678 */
                    /* try { // try from 02b54234 to 02c5423f has its CatchHandler @ 02b54674 */
  if ((bRam000000000646e3c9 & 1) == 0) {
                    /* try { // try from 02b54244 to 02c5427b has its CatchHandler @ 02b546b0 */
    FUN_028c25b8(PTR_DAT_060751e0);
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_0606f378);
    FUN_028c25b8(PTR_DAT_06070ff8);
    bRam000000000646e3c9 = 1;
  }
  puVar1 = PTR_DAT_06072e90;
  puVar2 = PTR_DAT_06070ff8;
                    /* try { // try from 02b5427c to 02c54283 has its CatchHandler @ 02b54670 */
  uStack_38 = 0;
  auStack_60._0_8_ = 0;
  auStack_60._8_8_ = 0;
  lVar8 = 0;
  if (param_2 != 0) {
                    /* try { // try from 02b54288 to 02c54293 has its CatchHandler @ 02b5466c */
    lVar8 = *(long *)(param_2 + 0x38);
  }
                    /* try { // try from 02b54298 to 02c542bb has its CatchHandler @ 02b5469c */
  uVar5 = (**(code **)(*param_1 + 0x218))(param_1,*(undefined8 *)(*param_1 + 0x220));
  uVar6 = (**(code **)(*param_1 + 0x1f8))(param_1,*(undefined8 *)(*param_1 + 0x200));
                    /* try { // try from 02b542bc to 02c542cb has its CatchHandler @ 02b54668 */
  lVar7 = *(long *)puVar1;
  if (*(int *)(lVar7 + 0xe0) == 0) {
                    /* try { // try from 02b542d0 to 02c542f3 has its CatchHandler @ 02b54698 */
    FUN_028c272c(lVar7);
  }
  uStack_38 = System_DateTime__op_Subtraction_4e951cc(uVar5,uVar6,0);
  lVar7 = *(long *)puVar2;
  if (*(int *)(lVar7 + 0xe0) == 0) {
                    /* try { // try from 02b542f4 to 02c54317 has its CatchHandler @ 02b54694 */
    FUN_028c272c(lVar7);
  }
  dVar9 = (double)System_TimeSpan__get_TotalSeconds_4ec9ba4(&uStack_38,0);
  iVar4 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  bVar3 = true;
                    /* try { // try from 02b54338 to 02c5433f has its CatchHandler @ 02b54664 */
  if (((0.0 < dVar9 * 0.5) && (0 < lVar8)) && (iVar4 == 2)) {
    if (*(int *)(*(long *)PTR_DAT_060751e0 + 0xe0) == 0) {
                    /* try { // try from 02b54354 to 02c54357 has its CatchHandler @ 02b54634 */
      FUN_028c272c();
    }
                    /* try { // try from 02b54358 to 02c54373 has its CatchHandler @ 02b54660 */
    auStack_60 = System_DateTimeOffset__FromUnixTimeSeconds_4e975ec(lVar8,0);
    uVar5 = System_DateTimeOffset__get_UtcDateTime_4e969f0(auStack_60,0);
                    /* try { // try from 02b54378 to 02c54383 has its CatchHandler @ 02b5465c */
    uVar6 = (**(code **)(*param_1 + 0x218))(param_1,*(undefined8 *)(*param_1 + 0x220));
    lVar8 = *(long *)puVar1;
                    /* try { // try from 02b54398 to 02c5442b has its CatchHandler @ 02b546a8 */
    if (*(int *)(lVar8 + 0xe0) == 0) {
      FUN_028c272c(lVar8);
    }
    puVar1 = PTR_DAT_0606f378;
    uStack_38 = System_DateTime__op_Subtraction_4e951cc(uVar5,uVar6,0);
    lVar8 = *(long *)puVar2;
    if (*(int *)(lVar8 + 0xe0) == 0) {
      FUN_028c272c(lVar8);
    }
    dVar10 = (double)System_TimeSpan__get_TotalSeconds_4ec9ba4(&uStack_38,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    bVar3 = ABS(dVar10) < dVar9 * 0.5;
  }
  return bVar3;
}

