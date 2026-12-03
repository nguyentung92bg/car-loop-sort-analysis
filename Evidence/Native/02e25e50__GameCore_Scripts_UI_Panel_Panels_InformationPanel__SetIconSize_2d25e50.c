/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.InformationPanel$$SetIconSize
void _GameCore_Scripts_UI_Panel_Panels_InformationPanel__SetIconSize (_GameCore_Scripts_UI_Panel_Panels_InformationPanel_o* __this, UnityEngine_Vector2_o size, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.InformationPanel$$SetIconSize
   void _GameCore_Scripts_UI_Panel_Panels_InformationPanel__SetIconSize
   (_GameCore_Scripts_UI_Panel_Panels_InformationPanel_o* __this, UnityEngine_Vector2_o size, const
   MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_Panels_InformationPanel__SetIconSize_2d25e50
               (undefined1 param_1 [16],undefined8 param_2,long param_3)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_3 + 0x50);
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x338))(plVar1,*(undefined8 *)(*plVar1 + 0x340));
    plVar1 = *(long **)(param_3 + 0x50);
    if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02e25e98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar1 + 0x358))(param_2,plVar1,*(undefined8 *)(*plVar1 + 0x360));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02e25e9c to 02f25ea3 has its CatchHandler @ 02e25eec */
  FUN_028c284c();
}

