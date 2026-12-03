/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.Components.Outlines.OutlineDrawer$$SetOutlines
void _GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_OutlineDrawer__SetOutlines (_GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_OutlineDrawer_o* __this, _GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_Outline_array* outlines, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.Components.Outlines.OutlineDrawer$$SetOutlines
   void _GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_OutlineDrawer__SetOutlines
   (_GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_OutlineDrawer_o* __this,
   _GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_Outline_array* outlines, const
   MethodInfo* method); */

void _GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_OutlineDrawer__SetOutlines_294e818
               (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  long *plVar2;
  
                    /* try { // try from 02a4e818 to 02b4e81f has its CatchHandler @ 02a4e8c0 */
  puVar1 = PTR_DAT_06074fb0;
                    /* try { // try from 02a4e820 to 02b4e827 has its CatchHandler @ 02a4e928 */
                    /* try { // try from 02a4e828 to 02b4e82b has its CatchHandler @ 02a4e924 */
                    /* try { // try from 02a4e82c to 02b4e82f has its CatchHandler @ 02a4e970 */
                    /* try { // try from 02a4e830 to 02b4e83b has its CatchHandler @ 02a4e980 */
                    /* try { // try from 02a4e83c to 02b4e83f has its CatchHandler @ 02a4e888 */
  if ((bRam000000000646dabc & 1) == 0) {
                    /* try { // try from 02a4e840 to 02b4e84b has its CatchHandler @ 02a4e97c */
    FUN_028c25b8(PTR_DAT_06074fb0);
                    /* try { // try from 02a4e84c to 02b4e857 has its CatchHandler @ 02a4e9b0 */
    bRam000000000646dabc = 1;
  }
                    /* try { // try from 02a4e858 to 02b4e863 has its CatchHandler @ 02a4e928 */
  *(undefined8 *)(param_1 + 0x20) = param_2;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x20),param_2);
                    /* try { // try from 02a4e864 to 02b4e86f has its CatchHandler @ 02a4e924 */
  plVar2 = (long *)UnityEngine_Component__GetComponent_object__3103db0
                             (param_1,*(undefined8 *)puVar1);
                    /* try { // try from 02a4e870 to 02b4e87b has its CatchHandler @ 02a4e970 */
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 02a4e87c to 02b4e887 has its CatchHandler @ 02a4e97c */
                    /* catch() { ... } // from try @ 02a4e83c with catch @ 02a4e888
                       try { // try from 02a4e888 to 02b4e9cb has its CatchHandler @ 02a4c83c */
                    /* WARNING: Could not recover jumptable at 0x02a4e88c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* catch() { ... } // from try @ 02a4de5c with catch @ 02a4e88c */
    (**(code **)(*plVar2 + 0x2d8))(plVar2,*(undefined8 *)(*plVar2 + 0x2e0));
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02a4dc54 with catch @ 02a4e890 */
  FUN_028c284c();
}

