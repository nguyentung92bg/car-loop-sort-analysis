/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Config$$ManipulateStageScores
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__ManipulateStageScores (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.Config$$ManipulateStageScores
   void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__ManipulateStageScores
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_Config__ManipulateStageScores_2ab5f08
               (long param_1)

{
  uint uVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  ulong uVar7;
  int *piVar8;
  float fVar9;
  
  puVar2 = PTR_DAT_06072460;
                    /* catch() { ... } // from try @ 02bb5efc with catch @ 02bb5f0c */
  if ((bRam000000000646e6dd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060743f8);
                    /* try { // try from 02bb5f44 to 02cb5f6b has its CatchHandler @ 02bb5f80 */
    FUN_028c25b8(PTR_DAT_0607c808);
    FUN_028c25b8(PTR_DAT_0607c860);
    FUN_028c25b8(PTR_DAT_06074708);
                    /* try { // try from 02bb5f6c to 02cb5f77 has its CatchHandler @ 02bb5c58 */
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646e6dd = 1;
  }
                    /* try { // try from 02bb5f78 to 02cb5f7f has its CatchHandler @ 02bb5f80 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02bb5f44 with catch @ 02bb5f80
                       catch(type#2 @ 00000000) { ... } // from try @ 02bb5f78 with catch @ 02bb5f80
                        */
                    /* try { // try from 02bb5f84 to 02cb5fd7 has its CatchHandler @ 02bb5f84
                       catch() { ... } // from try @ 02bb5f84 with catch @ 02bb5f84
                       catch() { ... } // from try @ 02bb6184 with catch @ 02bb5f84
                       catch() { ... } // from try @ 02bb6268 with catch @ 02bb5f84
                       catch() { ... } // from try @ 02bb62b4 with catch @ 02bb5f84
                       catch() { ... } // from try @ 02bb6398 with catch @ 02bb5f84 */
  if (((**(long **)(*(long *)puVar2 + 0xb8) != 0) &&
      (lVar4 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                         (**(long **)(*(long *)puVar2 + 0xb8),*(undefined8 *)PTR_DAT_06074708),
      lVar4 != 0)) &&
     (plVar5 = (long *)_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass__get_StageData_2ab58ec
                                 (), plVar5 != (long *)0x0)) {
    lVar4 = *plVar5;
    uVar7 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_060743f8) {
                    /* try { // try from 02bb5ff8 to 02cb5ffb has its CatchHandler @ 02bb6270 */
          puVar6 = (undefined8 *)(lVar4 + (long)*piVar8 * 0x10 + 0x138);
          goto LAB_02bb5ffc;
        }
        uVar7 = uVar7 - 1;
                    /* try { // try from 02bb5fd8 to 02cb5fdb has its CatchHandler @ 02bb6278 */
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_060743f8,0);
LAB_02bb5ffc:
                    /* try { // try from 02bb6000 to 02cb600b has its CatchHandler @ 02bb6274 */
    iVar3 = (*(code *)*puVar6)(plVar5,puVar6[1]);
    puVar2 = PTR_DAT_0607c860;
    lVar4 = *(long *)(param_1 + 0x50);
    while (lVar4 != 0) {
      iVar3 = iVar3 + 1;
      if (*(int *)(lVar4 + 0x18) <= iVar3) {
        return;
      }
      lVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar4,iVar3,*(undefined8 *)puVar2);
      if (lVar4 == 0) break;
      fVar9 = (float)*(int *)(lVar4 + 0x10) * 1.5;
      uVar1 = 0x80000000;
      if (fVar9 != INFINITY) {
        uVar1 = (int)fVar9;
      }
      if (5 < (int)uVar1) {
        if ((*(long *)(param_1 + 0x50) == 0) ||
           (lVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                              (*(long *)(param_1 + 0x50),iVar3,*(undefined8 *)puVar2), lVar4 == 0))
        break;
        *(uint *)(lVar4 + 0x10) = (uVar1 / 5) * 5;
      }
      lVar4 = *(long *)(param_1 + 0x50);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

