/* IL2CPP: _GameCore.Scripts.UI.Tooltips.AlignableLevelBasedTokenDetailsPanel$$SetTokenIcon
void _GameCore_Scripts_UI_Tooltips_AlignableLevelBasedTokenDetailsPanel__SetTokenIcon (_GameCore_Scripts_UI_Tooltips_AlignableLevelBasedTokenDetailsPanel_o* __this, UnityEngine_Sprite_o* icon, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Tooltips.AlignableLevelBasedTokenDetailsPanel$$SetTokenIcon
   void _GameCore_Scripts_UI_Tooltips_AlignableLevelBasedTokenDetailsPanel__SetTokenIcon
   (_GameCore_Scripts_UI_Tooltips_AlignableLevelBasedTokenDetailsPanel_o* __this,
   UnityEngine_Sprite_o* icon, const MethodInfo* method); */

void _GameCore_Scripts_UI_Tooltips_AlignableLevelBasedTokenDetailsPanel__SetTokenIcon_2d1d18c
               (long param_1,undefined8 param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  
  lVar3 = *(long *)(param_1 + 0x68);
  if (lVar3 != 0) {
    uVar1 = *(uint *)(lVar3 + 0x18);
    if (0 < (int)uVar1) {
      uVar4 = 0;
      do {
        if (uVar1 <= uVar4) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        lVar2 = *(long *)(lVar3 + (long)(int)uVar4 * 8 + 0x20);
        if (lVar2 == 0) goto LAB_02e1d1f0;
                    /* catch() { ... } // from try @ 02e1d024 with catch @ 02e1d1c4 */
                    /* catch() { ... } // from try @ 02e1d00c with catch @ 02e1d1c8 */
                    /* catch() { ... } // from try @ 02e1cfe8 with catch @ 02e1d1cc */
        UnityEngine_UI_Image__set_sprite_5953204(lVar2,param_2,0);
                    /* catch() { ... } // from try @ 02e1cf74 with catch @ 02e1d1d0 */
        uVar1 = *(uint *)(lVar3 + 0x18);
                    /* catch() { ... } // from try @ 02e1cfac with catch @ 02e1d1d4 */
        uVar4 = uVar4 + 1;
                    /* catch() { ... } // from try @ 02e1d078 with catch @ 02e1d1dc */
      } while ((int)uVar4 < (int)uVar1);
    }
    return;
  }
LAB_02e1d1f0:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

