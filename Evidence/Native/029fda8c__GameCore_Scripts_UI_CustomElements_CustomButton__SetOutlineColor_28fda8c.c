/* IL2CPP: _GameCore.Scripts.UI.CustomElements.CustomButton$$SetOutlineColor
void _GameCore_Scripts_UI_CustomElements_CustomButton__SetOutlineColor (_GameCore_Scripts_UI_CustomElements_CustomButton_o* __this, bool isInteractable, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.CustomElements.CustomButton$$SetOutlineColor
   void _GameCore_Scripts_UI_CustomElements_CustomButton__SetOutlineColor
   (_GameCore_Scripts_UI_CustomElements_CustomButton_o* __this, bool isInteractable, const
   MethodInfo* method); */

void _GameCore_Scripts_UI_CustomElements_CustomButton__SetOutlineColor_28fda8c
               (long param_1,ulong param_2)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  uint uVar5;
  
  lVar4 = *(long *)(param_1 + 0x150);
  if (lVar4 == 0) {
    return;
  }
  lVar2 = 0x120;
  if ((param_2 & 1) == 0) {
    lVar2 = 0x128;
  }
  uVar3 = *(undefined8 *)(param_1 + lVar2);
  if (lVar4 != 0) {
    uVar1 = *(uint *)(lVar4 + 0x18);
    if (0 < (int)uVar1) {
      uVar5 = 0;
      do {
        if (uVar1 <= uVar5) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        lVar2 = *(long *)(lVar4 + (long)(int)uVar5 * 8 + 0x20);
        if (lVar2 == 0) goto LAB_029fdcd4;
        TMPro_TMP_Text__set_fontMaterial_577e3a8(lVar2,uVar3,0);
        uVar1 = *(uint *)(lVar4 + 0x18);
        uVar5 = uVar5 + 1;
      } while ((int)uVar5 < (int)uVar1);
    }
    return;
  }
LAB_029fdcd4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

