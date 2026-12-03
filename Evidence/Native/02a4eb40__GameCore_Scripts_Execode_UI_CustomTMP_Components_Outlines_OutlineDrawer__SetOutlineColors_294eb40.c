/* IL2CPP: _GameCore.Scripts.Execode.UI.CustomTMP.Components.Outlines.OutlineDrawer$$SetOutlineColors
void _GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_OutlineDrawer__SetOutlineColors (_GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_OutlineDrawer_o* __this, UnityEngine_Color_array* colors, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.Execode.UI.CustomTMP.Components.Outlines.OutlineDrawer$$SetOutlineColors
   void _GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_OutlineDrawer__SetOutlineColors
   (_GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_OutlineDrawer_o* __this,
   UnityEngine_Color_array* colors, const MethodInfo* method); */

void _GameCore_Scripts_Execode_UI_CustomTMP_Components_Outlines_OutlineDrawer__SetOutlineColors_294eb40
               (long param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  undefined *puVar3;
  long *plVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  
                    /* catch() { ... } // from try @ 02a4d994 with catch @ 02a4eb44
                       catch() { ... } // from try @ 02a4e6cc with catch @ 02a4eb44
                       catch() { ... } // from try @ 02a4e76c with catch @ 02a4eb44 */
                    /* catch() { ... } // from try @ 02a4d928 with catch @ 02a4eb48
                       catch() { ... } // from try @ 02a4e6c4 with catch @ 02a4eb48
                       catch() { ... } // from try @ 02a4e760 with catch @ 02a4eb48 */
                    /* catch() { ... } // from try @ 02a4d8bc with catch @ 02a4eb4c
                       catch() { ... } // from try @ 02a4e6bc with catch @ 02a4eb4c
                       catch() { ... } // from try @ 02a4e754 with catch @ 02a4eb4c */
                    /* catch() { ... } // from try @ 02a4d494 with catch @ 02a4eb50
                       catch() { ... } // from try @ 02a4e6b4 with catch @ 02a4eb50
                       catch() { ... } // from try @ 02a4e748 with catch @ 02a4eb50 */
                    /* catch() { ... } // from try @ 02a4d428 with catch @ 02a4eb54
                       catch() { ... } // from try @ 02a4e6ac with catch @ 02a4eb54
                       catch() { ... } // from try @ 02a4e73c with catch @ 02a4eb54 */
                    /* catch() { ... } // from try @ 02a4e574 with catch @ 02a4eb58
                       catch() { ... } // from try @ 02a4e684 with catch @ 02a4eb58 */
  if ((bRam000000000646dabd & 1) == 0) {
                    /* catch() { ... } // from try @ 02a4dbd0 with catch @ 02a4eb5c */
                    /* catch() { ... } // from try @ 02a4dc1c with catch @ 02a4eb60 */
                    /* catch() { ... } // from try @ 02a4dbbc with catch @ 02a4eb64 */
    FUN_028c25b8(PTR_DAT_06074fb0);
                    /* catch() { ... } // from try @ 02a4cff8 with catch @ 02a4eb68
                       catch() { ... } // from try @ 02a4e678 with catch @ 02a4eb68
                       catch() { ... } // from try @ 02a4e6a0 with catch @ 02a4eb68 */
    bRam000000000646dabd = 1;
  }
  puVar3 = PTR_DAT_06074fb0;
  lVar7 = *(long *)(param_1 + 0x20);
  if (lVar7 != 0) {
    lVar6 = 0;
    do {
                    /* try { // try from 02a4eb84 to 02b4eb87 has its CatchHandler @ 02a4eba0 */
      uVar5 = (uint)lVar6;
      if ((int)*(uint *)(lVar7 + 0x18) <= (int)uVar5) {
                    /* try { // try from 02a4ebe0 to 02b4ec07 has its CatchHandler @ 02a4ed2c */
        plVar4 = (long *)UnityEngine_Component__GetComponent_object__3103db0
                                   (param_1,*(undefined8 *)puVar3);
        if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a4ec04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar4 + 0x2d8))(plVar4,*(undefined8 *)(*plVar4 + 0x2e0));
          return;
        }
        break;
      }
      if (*(uint *)(lVar7 + 0x18) <= uVar5) {
LAB_02a4ec0c:
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      if (param_2 == 0) break;
                    /* catch() { ... } // from try @ 02a4eb84 with catch @ 02a4eba0 */
      uVar2 = *(uint *)(param_2 + 0x18) - 1;
      if ((int)uVar2 <= (int)uVar5) {
        uVar5 = uVar2;
      }
      if (*(uint *)(param_2 + 0x18) <= uVar5) goto LAB_02a4ec0c;
      lVar7 = *(long *)(lVar7 + lVar6 * 8 + 0x20);
      if (lVar7 == 0) break;
      lVar1 = param_2 + (long)(int)uVar5 * 0x10;
      uVar8 = *(undefined8 *)(lVar1 + 0x20);
      lVar6 = lVar6 + 1;
      *(undefined8 *)(lVar7 + 0x18) = *(undefined8 *)(lVar1 + 0x28);
      *(undefined8 *)(lVar7 + 0x10) = uVar8;
      lVar7 = *(long *)(param_1 + 0x20);
    } while (lVar7 != 0);
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02a4ec08 to 02b4ec13 has its CatchHandler @ 02a4c83c */
  FUN_028c284c();
}

