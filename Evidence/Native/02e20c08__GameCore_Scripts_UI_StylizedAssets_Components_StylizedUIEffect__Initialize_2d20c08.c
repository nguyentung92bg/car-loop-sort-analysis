/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Components.StylizedUIEffect$$Initialize
void _GameCore_Scripts_UI_StylizedAssets_Components_StylizedUIEffect__Initialize (_GameCore_Scripts_UI_StylizedAssets_Components_StylizedUIEffect_o* __this, _GameCore_Scripts_UI_StylizedAssets_Assets_StylizedAsset_o* asset, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.UI.StylizedAssets.Components.StylizedUIEffect$$Initialize
   void _GameCore_Scripts_UI_StylizedAssets_Components_StylizedUIEffect__Initialize
   (_GameCore_Scripts_UI_StylizedAssets_Components_StylizedUIEffect_o* __this,
   _GameCore_Scripts_UI_StylizedAssets_Assets_StylizedAsset_o* asset, const MethodInfo* method); */

void _GameCore_Scripts_UI_StylizedAssets_Components_StylizedUIEffect__Initialize_2d20c08
               (long param_1,long *param_2)

{
  byte bVar1;
  ulong uVar2;
  undefined8 uVar3;
  float fVar4;
  
  if ((bRam000000000646fbee & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
                    /* try { // try from 02e20c30 to 02f20c3f has its CatchHandler @ 02e20c40 */
    FUN_028c25b8(PTR_DAT_06076d10);
                    /* catch() { ... } // from try @ 02e20b40 with catch @ 02e20c40
                       catch() { ... } // from try @ 02e20c30 with catch @ 02e20c40 */
    bRam000000000646fbee = 1;
  }
                    /* try { // try from 02e20c44 to 02f20c47 has its CatchHandler @ 02e20c50 */
  if (param_2 != (long *)0x0) {
                    /* try { // try from 02e20c48 to 02f20c53 has its CatchHandler @ 02e20708 */
                    /* catch() { ... } // from try @ 02e20b18 with catch @ 02e20c50
                       catch() { ... } // from try @ 02e20c44 with catch @ 02e20c50 */
    bVar1 = *(byte *)(*(long *)PTR_DAT_06076d10 + 0x130);
    if ((bVar1 <= *(byte *)(*param_2 + 0x130)) &&
       (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06076d10))
    {
      if (*(long *)(param_1 + 0x38) != 0) {
        Coffee_UIEffects_UIEffect__LoadPreset_2d3b0c8(*(long *)(param_1 + 0x38),param_2[3],0,0);
        uVar3 = *(undefined8 *)(param_1 + 0x40);
        if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar3,0);
        if ((uVar2 & 1) == 0) {
          return;
        }
        if (*(long *)(param_1 + 0x40) != 0) {
          fVar4 = *(float *)(param_2 + 4);
          if (*(float *)(param_2 + 4) <= _UNK_012b5ef8) {
            fVar4 = _UNK_012b5ef8;
          }
          *(float *)(*(long *)(param_1 + 0x40) + 0x44) = fVar4;
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}

