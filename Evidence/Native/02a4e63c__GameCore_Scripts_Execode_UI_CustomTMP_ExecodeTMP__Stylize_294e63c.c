/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.ExecodeTMP$$Stylize
void _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__Stylize (_GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP_o* __this, _GameCore_Scripts_Execode_UI_CustomTMP_StylizedText_o* style, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.ExecodeTMP$$Stylize
   void _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__Stylize
   (_GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP_o* __this,
   _GameCore_Scripts_Execode_UI_CustomTMP_StylizedText_o* style, const MethodInfo* method); */

void _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__Stylize_294e63c(long *param_1,long param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  
                    /* try { // try from 02a4e644 to 02b4e65b has its CatchHandler @ 02a4ec20 */
  if ((bRam000000000646daaf & 1) == 0) {
                    /* try { // try from 02a4e65c to 02b4e677 has its CatchHandler @ 02a4c83c */
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646daaf = 1;
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02a4e678 to 02b4e683 has its CatchHandler @ 02a4eb68 */
  uVar5 = *(undefined8 *)(param_2 + 0x20);
                    /* try { // try from 02a4e684 to 02b4e69b has its CatchHandler @ 02a4eb58 */
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar5,0);
  if ((uVar2 & 1) == 0) {
                    /* try { // try from 02a4e6e4 to 02b4e6eb has its CatchHandler @ 02a4ea84 */
                    /* try { // try from 02a4e6ec to 02b4e6f3 has its CatchHandler @ 02a4ea80 */
                    /* try { // try from 02a4e6f4 to 02b4e6fb has its CatchHandler @ 02a4ea7c */
                    /* try { // try from 02a4e6fc to 02b4e703 has its CatchHandler @ 02a4ea78 */
    (**(code **)(*param_1 + 0x2a8))
              (*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14),
               *(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_2 + 0x1c),param_1,
               *(undefined8 *)(*param_1 + 0x2b0));
                    /* try { // try from 02a4e704 to 02b4e70b has its CatchHandler @ 02a4ea74 */
                    /* try { // try from 02a4e70c to 02b4e713 has its CatchHandler @ 02a4ea70 */
    TMPro_TMP_Text__set_enableVertexGradient_577e5dc(param_1,0,0);
  }
  else {
                    /* try { // try from 02a4e69c to 02b4e69f has its CatchHandler @ 02a4e988 */
                    /* try { // try from 02a4e6a0 to 02b4e6ab has its CatchHandler @ 02a4eb68 */
                    /* try { // try from 02a4e6ac to 02b4e6b3 has its CatchHandler @ 02a4eb54 */
                    /* try { // try from 02a4e6b4 to 02b4e6bb has its CatchHandler @ 02a4eb50 */
                    /* try { // try from 02a4e6bc to 02b4e6c3 has its CatchHandler @ 02a4eb4c */
    (**(code **)(*param_1 + 0x2a8))
              (0x3f800000,0x3f800000,0x3f800000,0x3f800000,param_1,*(undefined8 *)(*param_1 + 0x2b0)
              );
                    /* try { // try from 02a4e6c4 to 02b4e6cb has its CatchHandler @ 02a4eb48 */
                    /* try { // try from 02a4e6cc to 02b4e6d3 has its CatchHandler @ 02a4eb44 */
    TMPro_TMP_Text__set_enableVertexGradient_577e5dc(param_1,1,0);
                    /* try { // try from 02a4e6d4 to 02b4e6db has its CatchHandler @ 02a4ea8c */
                    /* try { // try from 02a4e6dc to 02b4e6e3 has its CatchHandler @ 02a4e98c */
    TMPro_TMP_Text__set_colorGradientPreset_577e658(param_1,*(undefined8 *)(param_2 + 0x20),0);
  }
                    /* try { // try from 02a4e714 to 02b4e71b has its CatchHandler @ 02a4ea6c */
  lVar3 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_UnderlayDrawer_294c9f0(param_1);
  if (lVar3 != 0) {
                    /* try { // try from 02a4e71c to 02b4e723 has its CatchHandler @ 02a4ea68 */
                    /* try { // try from 02a4e724 to 02b4e73b has its CatchHandler @ 02a4ea88 */
    _GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_UnderlayDrawer__SetColor_294e754
              (*(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c),
               *(undefined4 *)(param_2 + 0x30),*(undefined4 *)(param_2 + 0x34));
  }
  lVar3 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_OutlineDrawer_294ca98(param_1);
  puVar1 = PTR_DAT_06074fb0;
  if (lVar3 != 0) {
    uVar5 = *(undefined8 *)(param_2 + 0x38);
                    /* try { // try from 02a4e73c to 02b4e747 has its CatchHandler @ 02a4eb54 */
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
                    /* try { // try from 02a4e748 to 02b4e753 has its CatchHandler @ 02a4eb50 */
  return;
}

