/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.UserLifePanel.UserLifePanel$$Close
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifePanel__Close (_GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifePanel_o* __this, System_Action_o* callback, bool ignoreCommand, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.UserLifePanel.UserLifePanel$$Close
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifePanel__Close
   (_GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifePanel_o* __this,
   System_Action_o* callback, bool ignoreCommand, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifePanel__Close_29f8280
          (undefined8 param_1,undefined8 param_2,uint param_3)

{
  undefined *puVar1;
  long lVar2;
  undefined1 auStack_38 [8];
  
  puVar1 = PTR_DAT_06072490;
  if ((bRam000000000646e0bc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06071118);
    FUN_028c25b8(PTR_DAT_06071028);
    bRam000000000646e0bc = 1;
  }
  auStack_38[0] = 0;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar2 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588(0);
  if ((lVar2 != 0) &&
     (lVar2 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                        (lVar2,0), lVar2 != 0)) {
    if ((*(long *)(lVar2 + 0x50) != 0) && (0 < *(int *)(*(long *)(lVar2 + 0x50) + 0x18))) {
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar2 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588(0)
      ;
      if (lVar2 == 0) goto LAB_02af839c;
      auStack_38[0] =
           _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__SyncUserLives_2ba03d8
                     (lVar2,0);
      Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_38,0);
    }
    puVar1 = PTR_DAT_06071028;
    _GameCore_Scripts_UI_Panel_Panel__Close_2d23c14(param_1,param_2,param_3 & 1,0);
    lVar2 = *(long *)puVar1;
    if (*(int *)(lVar2 + 0xe0) == 0) {
      FUN_028c272c();
      lVar2 = *(long *)puVar1;
    }
    return *(undefined1 (*) [16])(*(long *)(lVar2 + 0xb8) + 0x10);
  }
LAB_02af839c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

