/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Panels.ClassicRaceFullScreenPanel$$SetTemplate
void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceFullScreenPanel__SetTemplate (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.ClassicRace.Scripts.UI.Panels.ClassicRaceFullScreenPanel$$SetTemplate
   void 
   _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceFullScreenPanel__SetTemplate
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceFullScreenPanel_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_UI_Panels_ClassicRaceFullScreenPanel__SetTemplate_2b2b0e8
               (long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  long *plVar12;
  
                    /* catch() { ... } // from try @ 02c2b0d0 with catch @ 02c2b0e8 */
  puVar3 = PTR_DAT_0607e5d8;
  if ((bRam000000000646eaca & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e5d8);
    bRam000000000646eaca = 1;
  }
  lVar10 = *(long *)(param_1 + 0xb0);
                    /* try { // try from 02c2b128 to 02d2b14f has its CatchHandler @ 02c2b164 */
  lVar7 = _GameCore_Modules_LiveEvents_RaceEvent_UI_Panels_RaceEventFullScreenPanel_object__object___get_LiveEvent_38c27c4
                    (param_1,*(undefined8 *)puVar3);
  if (((lVar7 == 0) ||
      (lVar7 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__get_CurrentTemplate_2b24594
                         (), lVar7 == 0)) || (lVar10 == 0)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02c2b15c to 02d2b163 has its CatchHandler @ 02c2b164 */
    FUN_028c284c();
  }
  UnityEngine_UI_Image__set_sprite_5953204(lVar10,*(undefined8 *)(lVar7 + 0x38),0);
  puVar4 = PTR_DAT_0607e5e0;
  puVar3 = PTR_DAT_060711c8;
                    /* try { // try from 02c2b150 to 02d2b15b has its CatchHandler @ 02c2a408 */
  if ((bRam000000000646eacb & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607e5d8);
    FUN_028c25b8(PTR_DAT_0607e5e0);
    FUN_028c25b8(PTR_DAT_0607e5e8);
    FUN_028c25b8(PTR_DAT_0607e5f0);
    FUN_028c25b8(PTR_DAT_0607e5f8);
    FUN_028c25b8(PTR_DAT_0607e600);
    bRam000000000646eacb = 1;
  }
  puVar2 = (undefined8 *)PTR_DAT_0607e600;
  puVar6 = PTR_DAT_0607e5f8;
  puVar1 = (undefined8 *)PTR_DAT_0607e5f0;
  puVar5 = PTR_DAT_0607e5e8;
  uVar11 = *(undefined8 *)(param_1 + 0xb8);
  uVar8 = _GameCore_Modules_LiveEvents_RaceEvent_UI_Panels_RaceEventFullScreenPanel_object__object___get_RaceFinished_38c29a8
                    (param_1,*(undefined8 *)puVar4);
  lVar7 = *(long *)puVar3;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c(lVar7);
  }
  puVar4 = PTR_DAT_0607e5d8;
  if ((uVar8 & 1) == 0) {
    puVar1 = (undefined8 *)puVar6;
    puVar2 = (undefined8 *)puVar5;
  }
  uVar9 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8(*puVar2,*puVar1,0);
  lVar7 = *(long *)puVar3;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c(lVar7);
  }
  _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar11,uVar9,0,0);
  plVar12 = *(long **)(param_1 + 0xb8);
  lVar7 = _GameCore_Modules_LiveEvents_RaceEvent_UI_Panels_RaceEventFullScreenPanel_object__object___get_LiveEvent_38c27c4
                    (param_1,*(undefined8 *)puVar4);
  if (((lVar7 == 0) ||
      (lVar7 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__get_CurrentTemplate_2b24594
                         (), lVar7 == 0)) || (plVar12 == (long *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar7 = *(long *)(lVar7 + 0x40);
  if ((bRam000000000646daaf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,lVar7,0);
    bRam000000000646daaf = 1;
  }
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar11 = *(undefined8 *)(lVar7 + 0x20);
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar8 = UnityEngine_Object__op_Implicit_586c418(uVar11,0);
  if ((uVar8 & 1) == 0) {
    (**(code **)(*plVar12 + 0x2a8))
              (*(undefined4 *)(lVar7 + 0x10),*(undefined4 *)(lVar7 + 0x14),
               *(undefined4 *)(lVar7 + 0x18),*(undefined4 *)(lVar7 + 0x1c),plVar12,
               *(undefined8 *)(*plVar12 + 0x2b0));
    TMPro_TMP_Text__set_enableVertexGradient_577e5dc(plVar12,0,0);
  }
  else {
    (**(code **)(*plVar12 + 0x2a8))
              (0x3f800000,0x3f800000,0x3f800000,0x3f800000,plVar12,*(undefined8 *)(*plVar12 + 0x2b0)
              );
    TMPro_TMP_Text__set_enableVertexGradient_577e5dc(plVar12,1,0);
    TMPro_TMP_Text__set_colorGradientPreset_577e658(plVar12,*(undefined8 *)(lVar7 + 0x20),0);
  }
  lVar10 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_UnderlayDrawer_294c9f0(plVar12);
  if (lVar10 != 0) {
    _GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_UnderlayDrawer__SetColor_294e754
              (*(undefined4 *)(lVar7 + 0x28),*(undefined4 *)(lVar7 + 0x2c),
               *(undefined4 *)(lVar7 + 0x30),*(undefined4 *)(lVar7 + 0x34));
  }
  lVar10 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_OutlineDrawer_294ca98(plVar12);
  puVar3 = PTR_DAT_06074fb0;
  if (lVar10 == 0) {
    return;
  }
  uVar11 = *(undefined8 *)(lVar7 + 0x38);
  if ((bRam000000000646dabc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074fb0);
    bRam000000000646dabc = 1;
  }
  *(undefined8 *)(lVar10 + 0x20) = uVar11;
  thunk_FUN_028d9024((undefined8 *)(lVar10 + 0x20),uVar11);
  plVar12 = (long *)UnityEngine_Component__GetComponent_object__3103db0
                              (lVar10,*(undefined8 *)puVar3);
  if (plVar12 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Could not recover jumptable at 0x02a4e88c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar12 + 0x2d8))(plVar12,*(undefined8 *)(*plVar12 + 0x2e0));
  return;
}

