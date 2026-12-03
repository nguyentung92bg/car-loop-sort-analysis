/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Components.StylizedButton$$Initialize
void _GameCore_Scripts_UI_StylizedAssets_Components_StylizedButton__Initialize (_GameCore_Scripts_UI_StylizedAssets_Components_StylizedButton_o* __this, _GameCore_Scripts_UI_StylizedAssets_Assets_StylizedAsset_o* asset, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Components.StylizedButton$$Initialize
   void _GameCore_Scripts_UI_StylizedAssets_Components_StylizedButton__Initialize
   (_GameCore_Scripts_UI_StylizedAssets_Components_StylizedButton_o* __this,
   _GameCore_Scripts_UI_StylizedAssets_Assets_StylizedAsset_o* asset, const MethodInfo* method); */

void _GameCore_Scripts_UI_StylizedAssets_Components_StylizedButton__Initialize_2d1fa8c
               (long param_1,long *param_2)

{
  byte bVar1;
  long lStack_60;
  long lStack_58;
  long lStack_50;
  long lStack_48;
  long lStack_40;
  long lStack_38;
  long lStack_30;
  long lStack_28;
  
  if ((bRam000000000646fbda & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089fe8);
    bRam000000000646fbda = 1;
  }
  if (param_2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06089fe8 + 0x130);
                    /* try { // try from 02e1fae8 to 02f1fb5b has its CatchHandler @ 02e1fae8
                       catch() { ... } // from try @ 02e1fae8 with catch @ 02e1fae8
                       catch() { ... } // from try @ 02e1fce0 with catch @ 02e1fae8
                       catch() { ... } // from try @ 02e1fe50 with catch @ 02e1fae8
                       catch() { ... } // from try @ 02e1fe98 with catch @ 02e1fae8
                       catch() { ... } // from try @ 02e1fed4 with catch @ 02e1fae8
                       catch() { ... } // from try @ 02e1ff98 with catch @ 02e1fae8 */
    if ((bVar1 <= *(byte *)(*param_2 + 0x130)) &&
       (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06089fe8))
    {
      lStack_48 = param_2[6];
      lStack_50 = param_2[5];
      lStack_58 = param_2[4];
      lStack_60 = param_2[3];
      lStack_40 = lStack_60;
      lStack_38 = lStack_58;
      lStack_30 = lStack_50;
      lStack_28 = lStack_48;
      if (*(long *)(param_1 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      UnityEngine_UI_Selectable__set_spriteState_5acddcc(*(long *)(param_1 + 0x38),&lStack_60,0);
    }
  }
  return;
}

