/* IL2CPP: _GameCore.Scripts.UI.CustomElements.CustomButton$$SetTextColor
void _GameCore_Scripts_UI_CustomElements_CustomButton__SetTextColor (_GameCore_Scripts_UI_CustomElements_CustomButton_o* __this, bool isInteractable, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.CustomElements.CustomButton$$SetTextColor
   void _GameCore_Scripts_UI_CustomElements_CustomButton__SetTextColor
   (_GameCore_Scripts_UI_CustomElements_CustomButton_o* __this, bool isInteractable, const
   MethodInfo* method); */

void _GameCore_Scripts_UI_CustomElements_CustomButton__SetTextColor_28fd9c4
               (long param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  bool bVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  
  lVar8 = *(long *)(param_1 + 0x150);
  if ((lVar8 != 0) && (uVar5 = *(uint *)(lVar8 + 0x18), 0 < (int)uVar5)) {
    bVar6 = (param_2 & 1) == 0;
    lVar9 = 0;
    lVar1 = 0x130;
    if (bVar6) {
      lVar1 = 0x140;
    }
    lVar2 = 0x134;
    if (bVar6) {
      lVar2 = 0x144;
    }
    lVar3 = 0x138;
    if (bVar6) {
      lVar3 = 0x148;
    }
    lVar4 = 0x13c;
    if (bVar6) {
      lVar4 = 0x14c;
    }
    do {
      if (uVar5 <= (uint)lVar9) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      plVar7 = *(long **)(lVar8 + 0x20 + lVar9 * 8);
      if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      (**(code **)(*plVar7 + 0x2a8))
                (*(undefined4 *)(param_1 + lVar1),*(undefined4 *)(param_1 + lVar2),
                 *(undefined4 *)(param_1 + lVar3),*(undefined4 *)(param_1 + lVar4),plVar7,
                 *(undefined8 *)(*plVar7 + 0x2b0));
      uVar5 = *(uint *)(lVar8 + 0x18);
      lVar9 = lVar9 + 1;
    } while ((int)lVar9 < (int)uVar5);
  }
  return;
}

