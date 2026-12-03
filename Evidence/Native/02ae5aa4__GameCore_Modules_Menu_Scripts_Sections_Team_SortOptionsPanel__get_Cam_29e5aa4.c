/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.SortOptionsPanel$$get_Cam
UnityEngine_Camera_o* _GameCore_Modules_Menu_Scripts_Sections_Team_SortOptionsPanel__get_Cam (_GameCore_Modules_Menu_Scripts_Sections_Team_SortOptionsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.SortOptionsPanel$$get_Cam
   UnityEngine_Camera_o* _GameCore_Modules_Menu_Scripts_Sections_Team_SortOptionsPanel__get_Cam
   (_GameCore_Modules_Menu_Scripts_Sections_Team_SortOptionsPanel_o* __this, const MethodInfo*
   method); */

undefined8 _GameCore_Modules_Menu_Scripts_Sections_Team_SortOptionsPanel__get_Cam_29e5aa4(void)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646e027 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646e027 = 1;
  }
                    /* try { // try from 02ae5ad8 to 02be5adb has its CatchHandler @ 02ae5d30 */
                    /* try { // try from 02ae5adc to 02be5aef has its CatchHandler @ 02ae5d38 */
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    plVar2 = *(long **)(**(long **)(*(long *)puVar1 + 0xb8) + 0x48);
    if (plVar2 != (long *)0x0) {
      lVar3 = (**(code **)(*plVar2 + 0x188))(plVar2,*(undefined8 *)(*plVar2 + 400));
      uVar4 = 0;
      if (lVar3 != 0) {
        uVar4 = *(undefined8 *)(lVar3 + 0x20);
      }
      return uVar4;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c(0,0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

