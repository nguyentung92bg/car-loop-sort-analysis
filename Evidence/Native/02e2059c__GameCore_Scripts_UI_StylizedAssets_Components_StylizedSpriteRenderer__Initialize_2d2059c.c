/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Components.StylizedSpriteRenderer$$Initialize
void _GameCore_Scripts_UI_StylizedAssets_Components_StylizedSpriteRenderer__Initialize (_GameCore_Scripts_UI_StylizedAssets_Components_StylizedSpriteRenderer_o* __this, _GameCore_Scripts_UI_StylizedAssets_Assets_StylizedAsset_o* asset, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Components.StylizedSpriteRenderer$$Initialize
   void _GameCore_Scripts_UI_StylizedAssets_Components_StylizedSpriteRenderer__Initialize
   (_GameCore_Scripts_UI_StylizedAssets_Components_StylizedSpriteRenderer_o* __this,
   _GameCore_Scripts_UI_StylizedAssets_Assets_StylizedAsset_o* asset, const MethodInfo* method); */

void _GameCore_Scripts_UI_StylizedAssets_Components_StylizedSpriteRenderer__Initialize_2d2059c
               (long param_1,long *param_2)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  
                    /* try { // try from 02e205b4 to 02f205bb has its CatchHandler @ 02e2060c */
  if ((bRam000000000646fbe6 & 1) == 0) {
                    /* try { // try from 02e205c0 to 02f20607 has its CatchHandler @ 02e20608 */
    FUN_028c25b8(PTR_DAT_0607a5f0);
    bRam000000000646fbe6 = 1;
  }
  if (param_2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_0607a5f0 + 0x130);
    if ((bVar1 <= *(byte *)(*param_2 + 0x130)) &&
       (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_0607a5f0))
    {
                    /* catch() { ... } // from try @ 02e20560 with catch @ 02e20610 */
      lVar2 = *(long *)(param_1 + 0x38);
                    /* catch() { ... } // from try @ 02e20548 with catch @ 02e20614 */
      if (lVar2 != 0) {
                    /* catch() { ... } // from try @ 02e20528 with catch @ 02e20618 */
        lVar3 = param_2[3];
                    /* catch() { ... } // from try @ 02e2051c with catch @ 02e2061c */
                    /* catch() { ... } // from try @ 02e204fc with catch @ 02e20624
                       catch() { ... } // from try @ 02e20598 with catch @ 02e20624 */
        if (pcRam0000000006480eb8 == (code *)0x0) {
          pcRam0000000006480eb8 = (code *)FUN_028c257c(&UNK_01293a96);
        }
                    /* WARNING: Could not recover jumptable at 0x05975bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam0000000006480eb8)(lVar2,lVar3);
        return;
      }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02e2062c to 02f2063f has its CatchHandler @ 02e20648 */
      FUN_028c284c();
    }
  }
                    /* catch() { ... } // from try @ 02e205c0 with catch @ 02e20608 */
                    /* catch() { ... } // from try @ 02e205b4 with catch @ 02e2060c */
  return;
}

