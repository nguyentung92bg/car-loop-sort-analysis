/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.UI.InGameBoosterIndicator$$OnClick
void _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__OnClick (_GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.UI.InGameBoosterIndicator$$OnClick
   void _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__OnClick
   (_GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__OnClick_2bf4cf8
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined4 uStack_34;
  
  if ((bRam000000000646f175 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e0);
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06082628);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06072c60);
    FUN_028c25b8(PTR_DAT_06082630);
    FUN_028c25b8(PTR_DAT_06070fe8);
    FUN_028c25b8(PTR_DAT_06082638);
    FUN_028c25b8(PTR_DAT_06082640);
    FUN_028c25b8(PTR_DAT_06082648);
    FUN_028c25b8(PTR_DAT_06082650);
    FUN_028c25b8(PTR_DAT_06072530);
    FUN_028c25b8(PTR_DAT_06082658);
    FUN_028c25b8(PTR_DAT_0607a4e0);
    FUN_028c25b8(PTR_DAT_06072560);
    bRam000000000646f175 = 1;
  }
  uStack_34 = 0;
  lVar3 = _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__get_InGameBooster_2bf4314
                    (param_1);
  if (lVar3 != 0) {
    uVar4 = _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_IsInUse_2bf1bdc();
    if ((uVar4 & 1) != 0) {
      return;
    }
    lVar3 = _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__get_InGameBooster_2bf4314
                      (param_1);
    if (lVar3 != 0) {
      uVar4 = _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_IsUsable_2bf1b30
                        ();
      plVar5 = (long *)_GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__get_InGameBooster_2bf4314
                                 (param_1);
      if (plVar5 != (long *)0x0) {
        if ((uVar4 & 1) == 0) {
          uVar4 = _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_IsUnlocked_2bf1ac4
                            ();
          if ((uVar4 & 1) == 0) {
            lVar3 = **(long **)(*(long *)PTR_DAT_06072530 + 0xb8);
            if (lVar3 != 0) {
              if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
                FUN_028c272c();
              }
              lVar6 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                                (*(undefined8 *)PTR_DAT_0607a4e0,*(undefined8 *)PTR_DAT_06082658,0);
              lVar8 = _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator__get_InGameBooster_2bf4314
                                (param_1);
              if (lVar8 == 0) goto LAB_02cf51ec;
              uStack_34 = _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_UnlockLevel_2bf19a4
                                    ();
              uVar11 = System_Int32__ToString_4eb01e8(&uStack_34,0);
              if (lVar6 == 0) goto LAB_02cf51ec;
              uVar11 = System_String__Replace_4d39a40
                                 (lVar6,*(undefined8 *)PTR_DAT_06072560,uVar11,0);
              (**(code **)(lVar3 + 0x18))
                        (*(undefined8 *)(lVar3 + 0x40),uVar11,*(undefined8 *)(lVar3 + 0x28));
            }
            lVar3 = param_1[0x14];
            if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar4 = UnityEngine_Object__op_Implicit_586c418(lVar3,0);
            if ((uVar4 & 1) != 0) {
              if (param_1[0x14] == 0) goto LAB_02cf51ec;
              uVar11 = UnityEngine_Component__get_transform_58657bc(param_1[0x14],0);
              if (cRam000000000646d551 == '\0') {
                FUN_028c25b8(PTR_DAT_0606f198);
                cRam000000000646d551 = '\x01';
              }
              lVar3 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
              _GameCore_Scripts_Utilities_TweenFunctions__PlayLockAnimation_2d0605c
                        (*(undefined4 *)(lVar3 + 0xc),*(undefined4 *)(lVar3 + 0x10),
                         *(undefined4 *)(lVar3 + 0x14),uVar11,0);
            }
          }
          else {
            auVar12 = _GameCore_Modules_Economy_Scripts_Inventory_UI_InventoryItemIndicator__get_ItemID_2baaf6c
                                (param_1,0);
            if (*(int *)(*(long *)PTR_DAT_06072490 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar4 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__IsInventoryItemUsable_2ba8a58
                              (auVar12._0_8_,auVar12._8_8_,0);
            if ((uVar4 & 1) == 0) {
              lVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06082648);
              System_Object___ctor_4ef61b4(lVar3,0);
              if (lVar3 != 0) {
                *(long *)(lVar3 + 0x18) = (long)param_1;
                thunk_FUN_028d9024((long *)(lVar3 + 0x18),param_1);
                puVar1 = PTR_DAT_06082650;
                lVar6 = *(long *)PTR_DAT_06082650;
                if (*(int *)(lVar6 + 0xe0) == 0) {
                  FUN_028c272c();
                  lVar6 = *(long *)puVar1;
                }
                lVar8 = *(long *)(*(long *)(lVar6 + 0xb8) + 8);
                if (lVar8 == 0) {
                  if (*(int *)(lVar6 + 0xe0) == 0) {
                    FUN_028c272c();
                    lVar6 = *(long *)puVar1;
                  }
                  uVar11 = **(undefined8 **)(lVar6 + 0xb8);
                  lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713f0);
                  System_Func_UniTask____ctor_4a5557c
                            (lVar8,uVar11,*(undefined8 *)PTR_DAT_06082638,0);
                  plVar5 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
                  *plVar5 = lVar8;
                  thunk_FUN_028d9024(plVar5,lVar8);
                }
                puVar1 = PTR_DAT_060713e0;
                uVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713e0);
                _GameCore_Scripts_Commands_Commands_BaseCommand___ctor_29872d0(uVar11,lVar8,0,0);
                if (*(int *)(*(long *)PTR_DAT_060713e8 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                _GameCore_Scripts_Commands_CommandManager__PushCommandInMainFlow_29852e4
                          (uVar11,0,0,0);
                lVar6 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                                  (*(undefined8 *)PTR_DAT_06070fe8);
                if (lVar6 != 0) {
                  uVar11 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                                     (lVar6,*(undefined8 *)PTR_DAT_06082630);
                  puVar9 = (undefined8 *)(lVar3 + 0x10);
                  *puVar9 = uVar11;
                  thunk_FUN_028d9024(puVar9,uVar11);
                  puVar2 = PTR_DAT_060713f0;
                  uVar10 = *puVar9;
                  uVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713f0);
                  System_Func_UniTask____ctor_4a5557c
                            (uVar11,lVar3,*(undefined8 *)PTR_DAT_06082640,0);
                  uVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072c60);
                  _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24
                            (uVar7,uVar10,uVar11,1,0);
                  _GameCore_Scripts_Commands_CommandManager__PushCommandInMainFlow_29852e4
                            (uVar7,0,0,0);
                  uVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
                  System_Func_UniTask____ctor_4a5557c
                            (uVar11,param_1,*(undefined8 *)PTR_DAT_06082628,0);
                  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
                  _GameCore_Scripts_Commands_Commands_BaseCommand___ctor_29872d0(uVar7,uVar11,0,0);
                  _GameCore_Scripts_Commands_CommandManager__PushCommandInMainFlow_29852e4
                            (uVar7,0,0,0);
                  _GameCore_Scripts_Commands_CommandManager__Next_2985aec(0);
                  return;
                }
              }
              goto LAB_02cf51ec;
            }
            (**(code **)(*param_1 + 0x378))(param_1,*(undefined8 *)(*param_1 + 0x380));
          }
        }
        else {
          (**(code **)(*plVar5 + 0x1b8))(plVar5,*(undefined8 *)(*plVar5 + 0x1c0));
        }
        return;
      }
    }
  }
LAB_02cf51ec:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

