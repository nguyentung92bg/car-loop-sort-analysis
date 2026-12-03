/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.SortOptionsPanel$$ChangeSortingMethod
void _GameCore_Modules_Menu_Scripts_Sections_Team_SortOptionsPanel__ChangeSortingMethod (_GameCore_Modules_Menu_Scripts_Sections_Team_SortOptionsPanel_o* __this, int32_t sortBy, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.SortOptionsPanel$$ChangeSortingMethod
   void _GameCore_Modules_Menu_Scripts_Sections_Team_SortOptionsPanel__ChangeSortingMethod
   (_GameCore_Modules_Menu_Scripts_Sections_Team_SortOptionsPanel_o* __this, int32_t sortBy, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_SortOptionsPanel__ChangeSortingMethod_29e5b20
               (long *param_1,int param_2)

{
  long lVar1;
  
                    /* try { // try from 02ae5b34 to 02be5bff has its CatchHandler @ 02ae5d4c */
  if ((bRam000000000646e029 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078a28);
    FUN_028c25b8(PTR_DAT_06070fe8);
    bRam000000000646e029 = 1;
  }
  if ((int)param_1[0x13] != param_2) {
    lVar1 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                      (*(undefined8 *)PTR_DAT_06070fe8);
    if ((lVar1 == 0) ||
       (lVar1 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                          (lVar1,*(undefined8 *)PTR_DAT_06078a28), lVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    _GameCore_Modules_Menu_Scripts_Sections_Team_PendingMembersPanel__ChangeSortMethod_29e2774
              (lVar1,param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x02ae5bb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x208))(param_1,0,*(undefined8 *)(*param_1 + 0x210));
  return;
}

