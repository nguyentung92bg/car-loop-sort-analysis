/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.UserLifePanel.ScrollRect.Containers.UserLifeContainer$$<AddOnClickListener>b__24_0
void _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_Containers_UserLifeContainer___AddOnClickListener_b__24_0 (_GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_Containers_UserLifeContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.UserLifePanel.ScrollRect.Containers.UserLifeContainer$$<AddOnClickListener>b__24_0
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_Containers_UserLifeContainer___AddOnClickListener_b__24_0
   (_GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_Containers_UserLifeContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_ScrollRect_Containers_UserLifeContainer___AddOnClickListener_b__24_0_29f8f0c
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long *plVar8;
  
  puVar1 = PTR_DAT_06072490;
  if ((bRam000000000646e0c9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_060790d0);
    FUN_028c25b8(PTR_DAT_06070fe8);
    FUN_028c25b8(PTR_DAT_06072530);
                    /* try { // try from 02af8f70 to 02bf905f has its CatchHandler @ 02af8f70
                       catch() { ... } // from try @ 02af8f70 with catch @ 02af8f70
                       catch() { ... } // from try @ 02af93f4 with catch @ 02af8f70
                       catch() { ... } // from try @ 02af9450 with catch @ 02af8f70 */
    FUN_028c25b8(PTR_DAT_060790d8);
    FUN_028c25b8(PTR_DAT_060790e0);
    FUN_028c25b8(PTR_DAT_060790e8);
    FUN_028c25b8(PTR_DAT_060790f0);
    bRam000000000646e0c9 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar3 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588(0);
  if (lVar3 == 0) goto LAB_02af9110;
  uVar4 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_CanBeIncreased_2b9ef24
                    (lVar3,0);
  if ((uVar4 & 1) != 0) {
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    lVar3 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588(0);
    if (lVar3 == 0) goto LAB_02af9110;
    uVar4 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_IsInfinityLifeActive_2b9e630
                      (lVar3,0);
    if ((uVar4 & 1) == 0) {
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
                    /* try { // try from 02af90b8 to 02bf90bf has its CatchHandler @ 02af9404 */
      lVar3 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588(0)
      ;
      if ((*(long *)(param_1 + 0x40) != 0) && (lVar3 != 0)) {
        _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__ConsumeUserLife_2baf758
                  (lVar3,*(undefined4 *)(*(long *)(param_1 + 0x40) + 0x10),0x3eb,1,0);
                    /* try { // try from 02af90e0 to 02bf90e7 has its CatchHandler @ 02af9400 */
        lVar3 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                          (*(undefined8 *)PTR_DAT_06070fe8);
        if ((lVar3 != 0) &&
           (lVar3 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                              (lVar3,*(undefined8 *)PTR_DAT_060790d0), lVar3 != 0)) {
          plVar8 = *(long **)(lVar3 + 0x78);
          uVar5 = _GameCore_Modules_Menu_Scripts_Sections_Team_UserLifePanel_UserLifePanel__GetActiveLifeInfoList_29f83d8
                            ();
          if (plVar8 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
                    /* WARNING: Could not recover jumptable at 0x02af872c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar8 + 0x268))(plVar8,uVar5,*(undefined8 *)(*plVar8 + 0x270));
          return;
        }
      }
      goto LAB_02af9110;
    }
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar3 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588(0);
  puVar2 = PTR_DAT_06072530;
  puVar1 = PTR_DAT_060711c8;
  if (lVar3 != 0) {
    uVar4 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_IsInfinityLifeActive_2b9e630
                      (lVar3,0);
    lVar3 = **(long **)(*(long *)puVar2 + 0xb8);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
                    /* try { // try from 02af9060 to 02bf9063 has its CatchHandler @ 02af9414 */
    puVar6 = (undefined8 *)PTR_DAT_060790d8;
    puVar7 = (undefined8 *)PTR_DAT_060790e8;
    if ((uVar4 & 1) != 0) {
      puVar6 = (undefined8 *)PTR_DAT_060790e0;
      puVar7 = (undefined8 *)PTR_DAT_060790f0;
    }
    uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8(*puVar6,*puVar7,0);
    if (lVar3 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02af90a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar3 + 0x18))(*(undefined8 *)(lVar3 + 0x40),uVar5,*(undefined8 *)(lVar3 + 0x28))
      ;
      return;
    }
  }
LAB_02af9110:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

