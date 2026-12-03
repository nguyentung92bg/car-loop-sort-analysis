/* IL2CPP: _GameCore.Scripts.UI.Panel.PanelParts.BottomBar$$SetActionText
void _GameCore_Scripts_UI_Panel_PanelParts_BottomBar__SetActionText (_GameCore_Scripts_UI_Panel_PanelParts_BottomBar_o* __this, System_String_o* text, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.PanelParts.BottomBar$$SetActionText
   void _GameCore_Scripts_UI_Panel_PanelParts_BottomBar__SetActionText
   (_GameCore_Scripts_UI_Panel_PanelParts_BottomBar_o* __this, System_String_o* text, const
   MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_PanelParts_BottomBar__SetActionText_2d2fe50
               (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long *plVar3;
  undefined8 uVar4;
  
                    /* try { // try from 02e2fe50 to 02f2ff1b has its CatchHandler @ 02e300b4 */
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646fc74 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646fc74 = 1;
  }
  uVar4 = *(undefined8 *)(param_1 + 0x38);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar4,0);
  if ((uVar2 & 1) != 0) {
    plVar3 = *(long **)(param_1 + 0x38);
    if (plVar3 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02e2fed4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 0x558))(plVar3,param_2,*(undefined8 *)(*plVar3 + 0x560));
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return;
}

