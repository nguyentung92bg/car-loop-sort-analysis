/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.Components.Outlines.UnderlayDrawer$$SetColor
void _GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_UnderlayDrawer__SetColor (_GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_UnderlayDrawer_o* __this, UnityEngine_Color_o color, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.Components.Outlines.UnderlayDrawer$$SetColor
   void _GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_UnderlayDrawer__SetColor
   (_GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_UnderlayDrawer_o* __this,
   UnityEngine_Color_o color, const MethodInfo* method); */

void _GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_UnderlayDrawer__SetColor_294e754
               (float param_1,float param_2,float param_3,float param_4,long param_5)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
                    /* try { // try from 02a4e754 to 02b4e75f has its CatchHandler @ 02a4eb4c */
  puVar1 = PTR_DAT_0606fc98;
                    /* try { // try from 02a4e760 to 02b4e76b has its CatchHandler @ 02a4eb48 */
                    /* try { // try from 02a4e76c to 02b4e777 has its CatchHandler @ 02a4eb44 */
                    /* try { // try from 02a4e778 to 02b4e783 has its CatchHandler @ 02a4ea8c */
                    /* try { // try from 02a4e784 to 02b4e787 has its CatchHandler @ 02a4e968 */
                    /* try { // try from 02a4e788 to 02b4e78b has its CatchHandler @ 02a4e910 */
  fVar5 = param_2;
  fVar6 = param_3;
  fVar7 = param_4;
  if ((bRam000000000646dac0 & 1) == 0) {
                    /* try { // try from 02a4e78c to 02b4e78f has its CatchHandler @ 02a4e8a8 */
                    /* try { // try from 02a4e790 to 02b4e797 has its CatchHandler @ 02a4e980 */
    FUN_028c25b8(PTR_DAT_0606fc98);
                    /* try { // try from 02a4e798 to 02b4e79b has its CatchHandler @ 02a4e8a4 */
                    /* try { // try from 02a4e79c to 02b4e79f has its CatchHandler @ 02a4e9b0 */
                    /* try { // try from 02a4e7a0 to 02b4e7a7 has its CatchHandler @ 02a4e8f4 */
    FUN_028c25b8(PTR_DAT_06074fb0);
                    /* try { // try from 02a4e7a8 to 02b4e7ab has its CatchHandler @ 02a4e9b0 */
    bRam000000000646dac0 = 1;
  }
                    /* try { // try from 02a4e7ac to 02b4e7b7 has its CatchHandler @ 02a4ea84 */
  lVar2 = UnityEngine_Component__GetComponent_object__3103db0(param_5,*(undefined8 *)puVar1);
  puVar1 = PTR_DAT_06074fb0;
                    /* try { // try from 02a4e7b8 to 02b4e7c3 has its CatchHandler @ 02a4ea80 */
  if (lVar2 != 0) {
                    /* try { // try from 02a4e7c4 to 02b4e7cf has its CatchHandler @ 02a4ea7c */
    fVar4 = (float)UnityEngine_CanvasRenderer__GetColor_5aaf21c(lVar2,0);
                    /* try { // try from 02a4e7d0 to 02b4e7db has its CatchHandler @ 02a4ea78 */
                    /* try { // try from 02a4e7dc to 02b4e7e7 has its CatchHandler @ 02a4ea74 */
    *(float *)(param_5 + 0x20) = param_1 * fVar4;
    *(float *)(param_5 + 0x24) = param_2 * fVar5;
    *(float *)(param_5 + 0x28) = param_3 * fVar6;
    *(float *)(param_5 + 0x2c) = param_4 * fVar7;
                    /* try { // try from 02a4e7e8 to 02b4e7f3 has its CatchHandler @ 02a4ea70 */
    plVar3 = (long *)UnityEngine_Component__GetComponent_object__3103db0
                               (param_5,*(undefined8 *)puVar1);
    if (plVar3 != (long *)0x0) {
                    /* try { // try from 02a4e7f4 to 02b4e7ff has its CatchHandler @ 02a4ea6c */
                    /* try { // try from 02a4e800 to 02b4e80b has its CatchHandler @ 02a4ea68 */
                    /* try { // try from 02a4e80c to 02b4e80f has its CatchHandler @ 02a4e898 */
                    /* WARNING: Could not recover jumptable at 0x02a4e810. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* try { // try from 02a4e810 to 02b4e817 has its CatchHandler @ 02a4e8ec */
      (**(code **)(*plVar3 + 0x2d8))(plVar3,*(undefined8 *)(*plVar3 + 0x2e0));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

