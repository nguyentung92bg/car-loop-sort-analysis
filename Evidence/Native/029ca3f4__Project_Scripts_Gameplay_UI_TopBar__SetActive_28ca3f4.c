/* IL2CPP: _Project.Scripts.Gameplay.UI.TopBar$$SetActive
void _Project_Scripts_Gameplay_UI_TopBar__SetActive (_Project_Scripts_Gameplay_UI_TopBar_o* __this, bool active, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.UI.TopBar$$SetActive
   void _Project_Scripts_Gameplay_UI_TopBar__SetActive (_Project_Scripts_Gameplay_UI_TopBar_o*
   __this, bool active, const MethodInfo* method); */

void _Project_Scripts_Gameplay_UI_TopBar__SetActive_28ca3f4(long param_1,uint param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x48);
  if (lVar1 != 0) {
    if (pcRam00000000064806b0 == (code *)0x0) {
      pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
    }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00000000064806b0)(lVar1,param_2 & 1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

