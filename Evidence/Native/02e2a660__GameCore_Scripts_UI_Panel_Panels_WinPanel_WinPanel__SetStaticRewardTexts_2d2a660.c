/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.WinPanel.WinPanel$$SetStaticRewardTexts
void _GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel__SetStaticRewardTexts (_GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel_o* __this, int32_t amount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.WinPanel.WinPanel$$SetStaticRewardTexts
   void _GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel__SetStaticRewardTexts
   (_GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel_o* __this, int32_t amount, const MethodInfo*
   method); */

void _GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel__SetStaticRewardTexts_2d2a660
               (long param_1,int param_2)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  int iStack_28;
  int iStack_24;
  
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02e2a678 to 02f2a67f has its CatchHandler @ 02e2a728 */
                    /* try { // try from 02e2a684 to 02f2a6d7 has its CatchHandler @ 02e2a724 */
  iStack_24 = param_2;
  if ((bRam000000000646fc41 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646fc41 = 1;
  }
  iStack_28 = 0;
  uVar3 = *(undefined8 *)(param_1 + 0x80);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Inequality_58688bc(uVar3,0,0);
  if ((uVar2 & 1) != 0) {
    lVar4 = *(long *)(param_1 + 0x80);
    uVar3 = System_Int32__ToString_4eb01e8(&iStack_24,0);
                    /* try { // try from 02e2a6d8 to 02f2a71f has its CatchHandler @ 02e2a720 */
    if (lVar4 == 0) goto LAB_02e2a75c;
    TMPro_TMP_Text__SetText_5783364(lVar4,uVar3,1,0);
  }
  uVar3 = *(undefined8 *)(param_1 + 0x88);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Inequality_58688bc(uVar3,0,0);
  if ((uVar2 & 1) != 0) {
    lVar4 = *(long *)(param_1 + 0x88);
                    /* catch() { ... } // from try @ 02e2a6d8 with catch @ 02e2a720 */
                    /* catch() { ... } // from try @ 02e2a684 with catch @ 02e2a724 */
                    /* catch() { ... } // from try @ 02e2a678 with catch @ 02e2a728 */
    iStack_28 = iStack_24 << 1;
                    /* catch() { ... } // from try @ 02e2a624 with catch @ 02e2a72c */
                    /* catch() { ... } // from try @ 02e2a61c with catch @ 02e2a730 */
    uVar3 = System_Int32__ToString_4eb01e8(&iStack_28,0);
    if (lVar4 == 0) {
LAB_02e2a75c:
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02e2a740 with catch @ 02e2a75c */
      FUN_028c284c();
    }
                    /* catch() { ... } // from try @ 02e2a5fc with catch @ 02e2a738
                       catch() { ... } // from try @ 02e2a65c with catch @ 02e2a738 */
                    /* try { // try from 02e2a740 to 02f2a753 has its CatchHandler @ 02e2a75c */
    TMPro_TMP_Text__SetText_5783364(lVar4,uVar3,1,0);
  }
                    /* catch() { ... } // from try @ 02e2a53c with catch @ 02e2a74c
                       catch() { ... } // from try @ 02e2a638 with catch @ 02e2a74c */
                    /* try { // try from 02e2a754 to 02f2a767 has its CatchHandler @ 02e2a1bc */
  return;
}

