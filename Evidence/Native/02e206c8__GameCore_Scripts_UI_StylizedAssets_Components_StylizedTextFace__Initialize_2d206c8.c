/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Components.StylizedTextFace$$Initialize
void _GameCore_Scripts_UI_StylizedAssets_Components_StylizedTextFace__Initialize (_GameCore_Scripts_UI_StylizedAssets_Components_StylizedTextFace_o* __this, _GameCore_Scripts_UI_StylizedAssets_Assets_StylizedAsset_o* asset, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Components.StylizedTextFace$$Initialize
   void _GameCore_Scripts_UI_StylizedAssets_Components_StylizedTextFace__Initialize
   (_GameCore_Scripts_UI_StylizedAssets_Components_StylizedTextFace_o* __this,
   _GameCore_Scripts_UI_StylizedAssets_Assets_StylizedAsset_o* asset, const MethodInfo* method); */

void _GameCore_Scripts_UI_StylizedAssets_Components_StylizedTextFace__Initialize_2d206c8
               (long param_1,long *param_2)

{
  byte bVar1;
  long *plVar2;
  
  if ((bRam000000000646fbe8 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060800c8);
    bRam000000000646fbe8 = 1;
  }
  if (param_2 != (long *)0x0) {
                    /* try { // try from 02e20708 to 02f20773 has its CatchHandler @ 02e20708
                       catch() { ... } // from try @ 02e20708 with catch @ 02e20708
                       catch() { ... } // from try @ 02e20934 with catch @ 02e20708
                       catch() { ... } // from try @ 02e20a20 with catch @ 02e20708
                       catch() { ... } // from try @ 02e20ad4 with catch @ 02e20708
                       catch() { ... } // from try @ 02e20b1c with catch @ 02e20708
                       catch() { ... } // from try @ 02e20b58 with catch @ 02e20708
                       catch() { ... } // from try @ 02e20c48 with catch @ 02e20708 */
    bVar1 = *(byte *)(*(long *)PTR_DAT_060800c8 + 0x130);
    if (bVar1 <= *(byte *)(*param_2 + 0x130)) {
      if (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_060800c8)
      {
        param_2 = (long *)0x0;
      }
      if (param_2 != (long *)0x0) {
        plVar2 = *(long **)(param_1 + 0x38);
        if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02e20758. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar2 + 0x2a8))
                    ((int)param_2[3],*(undefined4 *)((long)param_2 + 0x1c),(int)param_2[4],
                     *(undefined4 *)((long)param_2 + 0x24),plVar2,*(undefined8 *)(*plVar2 + 0x2b0));
          return;
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
    }
  }
  return;
}

