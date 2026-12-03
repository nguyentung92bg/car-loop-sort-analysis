/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.StageView$$UpdateStageViewAppearance
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageView__UpdateStageViewAppearance (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.StageView$$UpdateStageViewAppearance
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageView__UpdateStageViewAppearance
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageView_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageView__UpdateStageViewAppearance_2a5f1b4
               (long param_1)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  if ((bRam000000000646e435 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e435 = 1;
  }
                    /* try { // try from 02b5f1e0 to 02c5f1eb has its CatchHandler @ 02b5f2f8 */
  uVar3 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_StageView__get_StageAvailable_2a5ec14
                    (param_1);
  if ((uVar3 & 1) == 0) {
    uVar11 = *(undefined8 *)(param_1 + 0x40);
  }
  else {
    uVar11 = 0;
  }
  plVar4 = *(long **)(param_1 + 0x48);
                    /* try { // try from 02b5f200 to 02c5f207 has its CatchHandler @ 02b5f2e8 */
  if (plVar4 == (long *)0x0) goto LAB_02b5f304;
  (**(code **)(*plVar4 + 0x348))(plVar4,uVar11,*(undefined8 *)(*plVar4 + 0x350));
                    /* try { // try from 02b5f218 to 02c5f223 has its CatchHandler @ 02b5f2e4 */
  plVar4 = *(long **)(param_1 + 0x50);
  if (plVar4 == (long *)0x0) goto LAB_02b5f304;
                    /* try { // try from 02b5f228 to 02c5f22b has its CatchHandler @ 02b5f358 */
                    /* try { // try from 02b5f22c to 02c5f22f has its CatchHandler @ 02b5f350 */
                    /* try { // try from 02b5f230 to 02c5f233 has its CatchHandler @ 02b5f368 */
  (**(code **)(*plVar4 + 0x348))(plVar4,uVar11,*(undefined8 *)(*plVar4 + 0x350));
                    /* try { // try from 02b5f234 to 02c5f237 has its CatchHandler @ 02b5f344 */
  plVar4 = *(long **)(param_1 + 0x58);
                    /* try { // try from 02b5f238 to 02c5f23b has its CatchHandler @ 02b5f364 */
  if (plVar4 == (long *)0x0) goto LAB_02b5f304;
                    /* try { // try from 02b5f23c to 02c5f23f has its CatchHandler @ 02b5f338 */
                    /* try { // try from 02b5f240 to 02c5f243 has its CatchHandler @ 02b5f360 */
                    /* try { // try from 02b5f244 to 02c5f247 has its CatchHandler @ 02b5f32c */
                    /* try { // try from 02b5f248 to 02c5f24b has its CatchHandler @ 02b5f324 */
                    /* try { // try from 02b5f24c to 02c5f253 has its CatchHandler @ 02b5f39c */
  (**(code **)(*plVar4 + 0x348))(plVar4,uVar11,*(undefined8 *)(*plVar4 + 0x350));
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02b5f254 to 02c5f257 has its CatchHandler @ 02b5f398 */
  if (*(long *)(param_1 + 0x38) == 0) goto LAB_02b5f304;
                    /* try { // try from 02b5f258 to 02c5f25b has its CatchHandler @ 02b5f394 */
                    /* try { // try from 02b5f25c to 02c5f25f has its CatchHandler @ 02b5f390 */
                    /* try { // try from 02b5f260 to 02c5f263 has its CatchHandler @ 02b5f38c */
                    /* try { // try from 02b5f264 to 02c5f267 has its CatchHandler @ 02b5f388 */
  lVar5 = _GameCore_Modules_LiveEvents_Scripts_UI_RewardView__get_GiftBundle_2aea2ec
                    (*(long *)(param_1 + 0x38),0);
                    /* try { // try from 02b5f268 to 02c5f26f has its CatchHandler @ 02b5f3a0 */
                    /* try { // try from 02b5f270 to 02c5f277 has its CatchHandler @ 02b5f384 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* try { // try from 02b5f278 to 02c5f27b has its CatchHandler @ 02b5f37c */
                    /* try { // try from 02b5f27c to 02c5f27f has its CatchHandler @ 02b5f378 */
    FUN_028c272c(*(long *)puVar1);
  }
                    /* try { // try from 02b5f280 to 02c5f283 has its CatchHandler @ 02b5f374 */
                    /* try { // try from 02b5f284 to 02c5f287 has its CatchHandler @ 02b5f370 */
                    /* try { // try from 02b5f288 to 02c5f28b has its CatchHandler @ 02b5f36c */
  uVar6 = UnityEngine_Object__op_Implicit_586c418(lVar5,0);
                    /* try { // try from 02b5f28c to 02c5f28f has its CatchHandler @ 02b5f380 */
  if ((uVar6 & 1) == 0) {
    lVar5 = *(long *)(param_1 + 0x60);
    if ((uVar3 & 1) != 0) goto LAB_02b5f2b4;
LAB_02b5f2d0:
    pfVar7 = (float *)(param_1 + 0x78);
    pfVar8 = (float *)(param_1 + 0x7c);
                    /* try { // try from 02b5f2d8 to 02c5f2e3 has its CatchHandler @ 02b5f3a0 */
    pfVar9 = (float *)(param_1 + 0x80);
    pfVar10 = (float *)(param_1 + 0x84);
  }
  else {
                    /* try { // try from 02b5f290 to 02c5f29b has its CatchHandler @ 02b5f39c */
    if (lVar5 == 0) goto LAB_02b5f304;
                    /* try { // try from 02b5f29c to 02c5f2a7 has its CatchHandler @ 02b5f398 */
    if ((uVar3 & 1) == 0) {
      _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI__SetGrayMaterials_2bc77d0
                (lVar5,0);
                    /* try { // try from 02b5f2cc to 02c5f2d7 has its CatchHandler @ 02b5f388 */
      lVar5 = *(long *)(param_1 + 0x60);
      goto LAB_02b5f2d0;
    }
    _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI__SetDefaultMaterials_2bc7720();
    lVar5 = *(long *)(param_1 + 0x60);
                    /* try { // try from 02b5f2a8 to 02c5f2b3 has its CatchHandler @ 02b5f394 */
LAB_02b5f2b4:
                    /* try { // try from 02b5f2b4 to 02c5f2bf has its CatchHandler @ 02b5f390 */
    pfVar7 = (float *)(param_1 + 0x68);
    pfVar8 = (float *)(param_1 + 0x6c);
    pfVar9 = (float *)(param_1 + 0x70);
                    /* try { // try from 02b5f2c0 to 02c5f2cb has its CatchHandler @ 02b5f38c */
    pfVar10 = (float *)(param_1 + 0x74);
  }
  if (lVar5 != 0) {
                    /* catch() { ... } // from try @ 02b5f218 with catch @ 02b5f2e4
                       try { // try from 02b5f2e4 to 02c5f3b7 has its CatchHandler @ 02b5e7cc */
    fVar19 = *pfVar10;
                    /* catch() { ... } // from try @ 02b5f200 with catch @ 02b5f2e8 */
    fVar17 = *pfVar9;
                    /* catch() { ... } // from try @ 02b5e918 with catch @ 02b5f2ec */
    fVar15 = *pfVar8;
                    /* catch() { ... } // from try @ 02b5e938 with catch @ 02b5f2f0 */
    fVar13 = *pfVar7;
    lVar5 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_UnderlayDrawer_294c9f0(lVar5,0);
    puVar1 = PTR_DAT_0606fc98;
                    /* catch() { ... } // from try @ 02b5e91c with catch @ 02b5f2f4 */
                    /* catch() { ... } // from try @ 02b5e958 with catch @ 02b5f2f8
                       catch() { ... } // from try @ 02b5f1e0 with catch @ 02b5f2f8 */
                    /* catch() { ... } // from try @ 02b5f128 with catch @ 02b5f2fc */
                    /* catch() { ... } // from try @ 02b5f0c0 with catch @ 02b5f300 */
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    fVar14 = fVar15;
    fVar16 = fVar17;
    fVar18 = fVar19;
    if ((bRam000000000646dac0 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0606fc98);
      FUN_028c25b8(PTR_DAT_06074fb0);
      bRam000000000646dac0 = 1;
    }
    lVar2 = UnityEngine_Component__GetComponent_object__3103db0(lVar5,*(undefined8 *)puVar1);
    puVar1 = PTR_DAT_06074fb0;
    if (lVar2 != 0) {
      fVar12 = (float)UnityEngine_CanvasRenderer__GetColor_5aaf21c(lVar2,0);
      *(float *)(lVar5 + 0x20) = fVar13 * fVar12;
      *(float *)(lVar5 + 0x24) = fVar15 * fVar14;
      *(float *)(lVar5 + 0x28) = fVar17 * fVar16;
      *(float *)(lVar5 + 0x2c) = fVar19 * fVar18;
      plVar4 = (long *)UnityEngine_Component__GetComponent_object__3103db0
                                 (lVar5,*(undefined8 *)puVar1);
      if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a4e810. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar4 + 0x2d8))(plVar4,*(undefined8 *)(*plVar4 + 0x2e0));
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
LAB_02b5f304:
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02b5f060 with catch @ 02b5f304 */
  FUN_028c284c();
}

