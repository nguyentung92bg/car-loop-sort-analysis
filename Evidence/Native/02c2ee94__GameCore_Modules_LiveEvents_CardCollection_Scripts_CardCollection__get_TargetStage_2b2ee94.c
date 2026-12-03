/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$get_TargetStage
_GameCore_Modules_LiveEvents_CardCollection_Scripts_Stage_o* _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_TargetStage (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$get_TargetStage
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_Stage_o*
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_TargetStage
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_TargetStage_2b2ee94
               (undefined8 param_1)

{
  undefined *puVar1;
  long *plVar2;
  long *plVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  
  if ((bRam000000000646eb02 & 1) == 0) {
                    /* try { // try from 02c2eeac to 02d2eeb7 has its CatchHandler @ 02c2f20c */
    FUN_028c25b8(PTR_DAT_0607e6e8);
                    /* try { // try from 02c2eeb8 to 02d2eec3 has its CatchHandler @ 02c2f208 */
    FUN_028c25b8(PTR_DAT_060743f8);
                    /* try { // try from 02c2eecc to 02d2eee7 has its CatchHandler @ 02c2f204 */
    FUN_028c25b8(PTR_DAT_06073898);
    bRam000000000646eb02 = 1;
  }
  plVar2 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_StageData_2b2e238
                             (param_1);
  if (plVar2 == (long *)0x0) {
                    /* try { // try from 02c2ef4c to 02d2ef57 has its CatchHandler @ 02c2f1c0 */
    return;
  }
                    /* try { // try from 02c2eeec to 02d2eef7 has its CatchHandler @ 02c2f200 */
  plVar3 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_StageData_2b2e238
                             (param_1);
  puVar1 = PTR_DAT_0607e6e8;
  if (plVar3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02c2eef8 to 02d2ef03 has its CatchHandler @ 02c2f1fc */
  lVar6 = *plVar3;
                    /* try { // try from 02c2ef08 to 02d2ef1f has its CatchHandler @ 02c2f1f8 */
  uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar7 != 0) {
    piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
                    /* try { // try from 02c2ef24 to 02d2ef2f has its CatchHandler @ 02c2f1f4 */
      if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_060743f8) {
        puVar4 = (undefined8 *)(lVar6 + (long)(*piVar8 + 2) * 0x10 + 0x138);
        goto LAB_02c2ef64;
      }
      uVar7 = uVar7 - 1;
                    /* try { // try from 02c2ef30 to 02d2ef3f has its CatchHandler @ 02c2f1f0 */
      piVar8 = piVar8 + 4;
    } while (uVar7 != 0);
  }
  puVar4 = (undefined8 *)FUN_028afe54(plVar3,*(long *)PTR_DAT_060743f8,2);
LAB_02c2ef64:
  uVar5 = (*(code *)*puVar4)(plVar3,puVar4[1]);
  lVar6 = *plVar2;
                    /* try { // try from 02c2ef78 to 02d2ef8b has its CatchHandler @ 02c2f1ec */
  uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar7 != 0) {
    piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
                    /* try { // try from 02c2efb4 to 02d2efbf has its CatchHandler @ 02c2f1e0 */
        puVar4 = (undefined8 *)(lVar6 + (long)(*piVar8 + 5) * 0x10 + 0x138);
        goto LAB_02c2efc4;
      }
                    /* try { // try from 02c2ef98 to 02d2efa3 has its CatchHandler @ 02c2f1e8 */
      uVar7 = uVar7 - 1;
      piVar8 = piVar8 + 4;
    } while (uVar7 != 0);
  }
                    /* try { // try from 02c2efa8 to 02d2efb3 has its CatchHandler @ 02c2f1e4 */
  puVar4 = (undefined8 *)FUN_028afe54(plVar2,*(long *)puVar1,5);
LAB_02c2efc4:
                    /* try { // try from 02c2efd0 to 02d2efef has its CatchHandler @ 02c2f238 */
                    /* WARNING: Could not recover jumptable at 0x02c2efd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar4)(plVar2,uVar5 >> 0x20,puVar4[1]);
  return;
}

