/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.ExecodeTMP$$UpdateOutlineColors
void _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__UpdateOutlineColors (_GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP_o* __this, UnityEngine_Color_array* outlineColors, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.ExecodeTMP$$UpdateOutlineColors
   void _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__UpdateOutlineColors
   (_GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP_o* __this, UnityEngine_Color_array*
   outlineColors, const MethodInfo* method); */

void _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__UpdateOutlineColors_294eb20
               (undefined8 param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  undefined *puVar3;
  long lVar4;
  long *plVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  
  lVar4 = _GameCore_Scripts_Execode_UI_CustomTMP_ExecodeTMP__get_OutlineDrawer_294ca98();
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646dabd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074fb0);
    bRam000000000646dabd = 1;
  }
  puVar3 = PTR_DAT_06074fb0;
  lVar8 = *(long *)(lVar4 + 0x20);
  if (lVar8 != 0) {
    lVar7 = 0;
    do {
      uVar6 = (uint)lVar7;
      if ((int)*(uint *)(lVar8 + 0x18) <= (int)uVar6) {
        plVar5 = (long *)UnityEngine_Component__GetComponent_object__3103db0
                                   (lVar4,*(undefined8 *)puVar3);
        if (plVar5 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a4ec04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar5 + 0x2d8))(plVar5,*(undefined8 *)(*plVar5 + 0x2e0));
          return;
        }
        break;
      }
      if (*(uint *)(lVar8 + 0x18) <= uVar6) {
LAB_02a4ec0c:
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      if (param_2 == 0) break;
      uVar2 = *(uint *)(param_2 + 0x18) - 1;
      if ((int)uVar2 <= (int)uVar6) {
        uVar6 = uVar2;
      }
      if (*(uint *)(param_2 + 0x18) <= uVar6) goto LAB_02a4ec0c;
      lVar8 = *(long *)(lVar8 + lVar7 * 8 + 0x20);
      if (lVar8 == 0) break;
      lVar1 = param_2 + (long)(int)uVar6 * 0x10;
      uVar9 = *(undefined8 *)(lVar1 + 0x20);
      lVar7 = lVar7 + 1;
      *(undefined8 *)(lVar8 + 0x18) = *(undefined8 *)(lVar1 + 0x28);
      *(undefined8 *)(lVar8 + 0x10) = uVar9;
      lVar8 = *(long *)(lVar4 + 0x20);
    } while (lVar8 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

