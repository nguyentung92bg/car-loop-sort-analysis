/* IL2CPP: _GameCore.Scripts.UI.Panel.PanelParts.SafeArea$$Awake
void _GameCore_Scripts_UI_Panel_PanelParts_SafeArea__Awake (_GameCore_Scripts_UI_Panel_PanelParts_SafeArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.PanelParts.SafeArea$$Awake
   void _GameCore_Scripts_UI_Panel_PanelParts_SafeArea__Awake
   (_GameCore_Scripts_UI_Panel_PanelParts_SafeArea_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_PanelParts_SafeArea__Awake_28f7cb4(long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646d783 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d783 = 1;
  }
  uVar4 = *(undefined8 *)(param_1 + 0x20);
                    /* try { // try from 029f7cf4 to 02af7d57 has its CatchHandler @ 029f7cf4
                       catch() { ... } // from try @ 029f7cf4 with catch @ 029f7cf4
                       catch() { ... } // from try @ 029f8020 with catch @ 029f7cf4 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Inequality_58688bc(uVar4,0,0);
  if ((uVar2 & 1) != 0) {
    if (*(long *)(param_1 + 0x20) == 0) goto LAB_029f7d74;
    UnityEngine_GameObject__SetActive_5868b78(*(long *)(param_1 + 0x20),0,0);
  }
  uVar4 = *(undefined8 *)(param_1 + 0x28);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Inequality_58688bc(uVar4,0,0);
  if ((uVar2 & 1) == 0) {
    return;
  }
  lVar3 = *(long *)(param_1 + 0x28);
  if (lVar3 != 0) {
    if (pcRam00000000064806b0 == (code *)0x0) {
      pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
    }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00000000064806b0)(lVar3,0);
    return;
  }
LAB_029f7d74:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

