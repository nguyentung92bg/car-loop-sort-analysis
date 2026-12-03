/* IL2CPP: _GameCore.Scripts.UI.CustomElements.SlicedProgressBar.SlicedProgressBarSeperator$$.ctor
void _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedProgressBarSeperator___ctor (_GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedProgressBarSeperator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.UI.CustomElements.SlicedProgressBar.SlicedProgressBarSeperator$$.ctor
   void _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedProgressBarSeperator___ctor
   (_GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedProgressBarSeperator_o* __this,
   const MethodInfo* method); */

void _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedProgressBarSeperator___ctor_2900bfc
               (long param_1)

{
  undefined8 uVar1;
  undefined *puVar2;
  
  puVar2 = PTR_DAT_06070860;
                    /* try { // try from 02a00c14 to 02b00c17 has its CatchHandler @ 02a00dd0 */
  if ((bRam000000000646d7ca & 1) == 0) {
                    /* try { // try from 02a00c20 to 02b00c2b has its CatchHandler @ 02a00df4 */
    FUN_028c25b8(PTR_DAT_06070860);
                    /* try { // try from 02a00c2c to 02b00c4b has its CatchHandler @ 02a00de0 */
    bRam000000000646d7ca = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar1 = _UNK_0127ede0;
  *(undefined1 *)(param_1 + 0xed) = 1;
  *(undefined8 *)(param_1 + 0xf0) = 0x3f80000000000004;
  *(undefined1 *)(param_1 + 0xf8) = 1;
  *(undefined8 *)(param_1 + 0x108) = uVar1;
  UnityEngine_UI_MaskableGraphic___ctor_5ac4ed4(param_1,0);
  *(undefined1 *)(param_1 + 0xa0) = 0;
  return;
}

