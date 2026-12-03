/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.StreakIndicator.StreakIndicatorSlice$$Initialize
void _GameCore_Modules_GrandMode_Scripts_UI_Panels_StreakIndicator_StreakIndicatorSlice__Initialize (_GameCore_Modules_GrandMode_Scripts_UI_Panels_StreakIndicator_StreakIndicatorSlice_o* __this, UnityEngine_Color_o color, System_String_o* text, _GameCore_Scripts_Execode_UI_CustomTMP_StylizedText_o* stylizedText, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.GrandMode.Scripts.UI.Panels.StreakIndicator.StreakIndicatorSlice$$Initialize
   void 
   _GameCore_Modules_GrandMode_Scripts_UI_Panels_StreakIndicator_StreakIndicatorSlice__Initialize
   (_GameCore_Modules_GrandMode_Scripts_UI_Panels_StreakIndicator_StreakIndicatorSlice_o* __this,
   UnityEngine_Color_o color, System_String_o* text,
   _GameCore_Scripts_Execode_UI_CustomTMP_StylizedText_o* stylizedText, const MethodInfo* method);
    */

void _GameCore_Modules_GrandMode_Scripts_UI_Panels_StreakIndicator_StreakIndicatorSlice__Initialize_2b82670
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               long param_5,undefined8 param_6,long param_7)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  
                    /* catch() { ... } // from try @ 02c82654 with catch @ 02c82670 */
                    /* try { // try from 02c82688 to 02d8268f has its CatchHandler @ 02c828a0 */
  if ((bRam000000000646edcd & 1) == 0) {
                    /* try { // try from 02c826ac to 02d826bf has its CatchHandler @ 02c828ac */
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646edcd = 1;
  }
  puVar1 = PTR_DAT_060711c8;
  plVar4 = *(long **)(param_5 + 0x20);
  if (plVar4 != (long *)0x0) {
                    /* try { // try from 02c826d0 to 02d826db has its CatchHandler @ 02c82890 */
    (**(code **)(*plVar4 + 0x2a8))
              (param_1,param_2,param_3,param_4,plVar4,*(undefined8 *)(*plVar4 + 0x2b0));
    uVar5 = *(undefined8 *)(param_5 + 0x30);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar5,param_6,0,0);
    plVar4 = *(long **)(param_5 + 0x30);
    if (plVar4 != (long *)0x0) {
      if ((bRam000000000646daaf & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606d8f8,param_7,0);
        bRam000000000646daaf = 1;
      }
      if (param_7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar5 = *(undefined8 *)(param_7 + 0x20);
      if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar5,0);
      if ((uVar2 & 1) == 0) {
        (**(code **)(*plVar4 + 0x2a8))
                  (*(undefined4 *)(param_7 + 0x10),*(undefined4 *)(param_7 + 0x14),
                   *(undefined4 *)(param_7 + 0x18),*(undefined4 *)(param_7 + 0x1c),plVar4,
                   *(undefined8 *)(*plVar4 + 0x2b0));
        TMPro_TMP_Text__set_enableVertexGradient_577e5dc(plVar4,0,0);
      }
      else {
        (**(code **)(*plVar4 + 0x2a8))
                  (0x3f800000,0x3f800000,0x3f800000,0x3f800000,plVar4,
                   *(undefined8 *)(*plVar4 + 0x2b0));
        TMPro_TMP_Text__set_enableVertexGradient_577e5dc(plVar4,1,0);
        TMPro_TMP_Text__set_colorGradientPreset_577e658(plVar4,*(undefined8 *)(param_7 + 0x20),0);
      }
      lVar3 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_UnderlayDrawer_294c9f0(plVar4);
      if (lVar3 != 0) {
        _GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_UnderlayDrawer__SetColor_294e754
                  (*(undefined4 *)(param_7 + 0x28),*(undefined4 *)(param_7 + 0x2c),
                   *(undefined4 *)(param_7 + 0x30),*(undefined4 *)(param_7 + 0x34));
      }
      lVar3 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_OutlineDrawer_294ca98(plVar4);
      puVar1 = PTR_DAT_06074fb0;
      if (lVar3 != 0) {
        uVar5 = *(undefined8 *)(param_7 + 0x38);
        if ((bRam000000000646dabc & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06074fb0);
          bRam000000000646dabc = 1;
        }
        *(undefined8 *)(lVar3 + 0x20) = uVar5;
        thunk_FUN_028d9024((undefined8 *)(lVar3 + 0x20),uVar5);
        plVar4 = (long *)UnityEngine_Component__GetComponent_object__3103db0
                                   (lVar3,*(undefined8 *)puVar1);
        if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a4e88c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar4 + 0x2d8))(plVar4,*(undefined8 *)(*plVar4 + 0x2e0));
          return;
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

