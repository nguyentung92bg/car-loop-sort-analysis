/* IL2CPP: _GameCore.Scripts.UI.CustomElements.CustomButton$$SetOutlineColor
void _GameCore_Scripts_UI_CustomElements_CustomButton__SetOutlineColor (_GameCore_Scripts_UI_CustomElements_CustomButton_o* __this, UnityEngine_Material_o* outlineMaterial, TMPro_TextMeshProUGUI_array* targets, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.CustomElements.CustomButton$$SetOutlineColor
   void _GameCore_Scripts_UI_CustomElements_CustomButton__SetOutlineColor
   (_GameCore_Scripts_UI_CustomElements_CustomButton_o* __this, UnityEngine_Material_o*
   outlineMaterial, TMPro_TextMeshProUGUI_array* targets, const MethodInfo* method); */

void _GameCore_Scripts_UI_CustomElements_CustomButton__SetOutlineColor_28fdc70
               (undefined8 param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  
  if (param_3 != 0) {
    uVar1 = *(uint *)(param_3 + 0x18);
    if (0 < (int)uVar1) {
      uVar3 = 0;
      do {
        if (uVar1 <= uVar3) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        lVar2 = *(long *)(param_3 + (long)(int)uVar3 * 8 + 0x20);
        if (lVar2 == 0) goto LAB_029fdcd4;
        TMPro_TMP_Text__set_fontMaterial_577e3a8(lVar2,param_2,0);
        uVar1 = *(uint *)(param_3 + 0x18);
        uVar3 = uVar3 + 1;
      } while ((int)uVar3 < (int)uVar1);
    }
                    /* try { // try from 029fdccc to 02afdcdf has its CatchHandler @ 029fdd58 */
    return;
  }
LAB_029fdcd4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

