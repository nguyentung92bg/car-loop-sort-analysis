/* IL2CPP: _GameCore.Modules.Economy.Scripts.UI.ExtraLifePanel$$<SetUserLifeConsumeButtonState>b__52_0
void _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel___SetUserLifeConsumeButtonState_b__52_0 (_GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.UI.ExtraLifePanel$$<SetUserLifeConsumeButtonState>b__52_0
   void _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel___SetUserLifeConsumeButtonState_b__52_0
   (_GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_UI_ExtraLifePanel___SetUserLifeConsumeButtonState_b__52_0_2ba049c
               (long *param_1)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined1 auStack_28 [8];
  
  puVar1 = PTR_DAT_06070f10;
                    /* try { // try from 02ca04a8 to 02da04af has its CatchHandler @ 02ca0bc0 */
                    /* try { // try from 02ca04b0 to 02da04b7 has its CatchHandler @ 02ca0bbc */
  if ((bRam000000000646eed6 & 1) == 0) {
                    /* try { // try from 02ca04bc to 02da04e3 has its CatchHandler @ 02ca0bd0 */
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646eed6 = 1;
  }
                    /* try { // try from 02ca04e4 to 02da04eb has its CatchHandler @ 02ca0b90 */
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    uVar7 = *(undefined8 *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x38);
                    /* try { // try from 02ca0500 to 02da050b has its CatchHandler @ 02ca0bb8 */
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar7,0);
    if ((bRam000000000646eed5 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060713e8);
      FUN_028c25b8(PTR_DAT_060711c8);
      FUN_028c25b8(PTR_DAT_06072490);
      FUN_028c25b8(PTR_DAT_06072c60);
      FUN_028c25b8(PTR_DAT_060790d0);
      FUN_028c25b8(PTR_DAT_06070fe8);
      FUN_028c25b8(PTR_DAT_06072530);
      FUN_028c25b8(PTR_DAT_06080f50);
      FUN_028c25b8(PTR_DAT_06080f58);
      bRam000000000646eed5 = 1;
    }
    puVar1 = PTR_DAT_06072490;
    if ((~uVar3 & 1) == 0) {
      lVar4 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                        (*(undefined8 *)PTR_DAT_06070fe8);
      if (lVar4 != 0) {
        uVar7 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                          (lVar4,*(undefined8 *)PTR_DAT_060790d0);
        uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072c60);
        _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(uVar5,uVar7,0,1,0);
        if (*(int *)(*(long *)PTR_DAT_060713e8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        _GameCore_Scripts_Commands_CommandManager__PushCommandInMainFlow_29852e4(uVar5,1,1,0);
        return;
      }
    }
    else {
      if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar4 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588();
      if (lVar4 != 0) {
        iVar2 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_ConsumableUserLifeCount_2ba018c
                          ();
        if (iVar2 < 1) {
          lVar4 = *(long *)(*(long *)(*(long *)PTR_DAT_06072530 + 0xb8) + 8);
          if (lVar4 != 0) {
            if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                              (*(undefined8 *)PTR_DAT_06080f58,*(undefined8 *)PTR_DAT_06080f50,0);
            if (cRam000000000646d328 == '\0') {
              FUN_028c25b8(PTR_DAT_0606f198);
              cRam000000000646d328 = '\x01';
            }
            lVar6 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
            (**(code **)(lVar4 + 0x18))
                      (*(undefined4 *)(lVar6 + 0x18),*(undefined4 *)(lVar6 + 0x1c),
                       *(undefined4 *)(lVar6 + 0x20),_UNK_012b5c00,*(undefined8 *)(lVar4 + 0x40),
                       uVar7,0,*(undefined8 *)(lVar4 + 0x28));
          }
          return;
        }
        (**(code **)(*param_1 + 0x1d8))(param_1,*(undefined8 *)(*param_1 + 0x1e0));
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        lVar4 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588
                          ();
        if (lVar4 != 0) {
          _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__ConsumeUserLives_2ba01a8
                    (lVar4,0x3eb);
          lVar4 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588
                            ();
          if (lVar4 != 0) {
            auStack_28[0] =
                 _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__SyncUserLives_2ba03d8
                           ();
            Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_28,0);
            (**(code **)(*param_1 + 0x1b8))(param_1,0,0,*(undefined8 *)(*param_1 + 0x1c0));
            return;
          }
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

