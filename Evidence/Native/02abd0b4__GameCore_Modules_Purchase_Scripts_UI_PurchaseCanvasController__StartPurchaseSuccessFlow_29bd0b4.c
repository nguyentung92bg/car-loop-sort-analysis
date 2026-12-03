/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.PurchaseCanvasController$$StartPurchaseSuccessFlow
void _GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController__StartPurchaseSuccessFlow (_GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController_o* __this, _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, bool ignorePurchaseSource, bool _interrupt, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02abd974) */
/* WARNING: Removing unreachable block (ram,0x02a85ccc) */
/* WARNING: Removing unreachable block (ram,0x02abd344) */
/* WARNING: Removing unreachable block (ram,0x02abd39c) */
/* WARNING: Removing unreachable block (ram,0x02abd3a0) */
/* WARNING: Removing unreachable block (ram,0x02a852e4) */
/* WARNING: Removing unreachable block (ram,0x02a85310) */
/* WARNING: Removing unreachable block (ram,0x02a85378) */
/* WARNING: Removing unreachable block (ram,0x02a85384) */
/* WARNING: Removing unreachable block (ram,0x02a85388) */
/* WARNING: Removing unreachable block (ram,0x02a85390) */
/* WARNING: Removing unreachable block (ram,0x02a8539c) */
/* WARNING: Removing unreachable block (ram,0x02a853a0) */
/* WARNING: Removing unreachable block (ram,0x02a853b8) */
/* WARNING: Removing unreachable block (ram,0x02a853c4) */
/* WARNING: Removing unreachable block (ram,0x02a853cc) */
/* WARNING: Removing unreachable block (ram,0x02a853d8) */
/* WARNING: Removing unreachable block (ram,0x02a853ec) */
/* WARNING: Removing unreachable block (ram,0x02a853f0) */
/* WARNING: Removing unreachable block (ram,0x02a853fc) */
/* WARNING: Removing unreachable block (ram,0x02a85408) */
/* WARNING: Removing unreachable block (ram,0x02a8540c) */
/* WARNING: Removing unreachable block (ram,0x02a85414) */
/* WARNING: Removing unreachable block (ram,0x02a85420) */
/* WARNING: Removing unreachable block (ram,0x02a85428) */
/* WARNING: Removing unreachable block (ram,0x02a85434) */
/* WARNING: Removing unreachable block (ram,0x02a85440) */
/* WARNING: Removing unreachable block (ram,0x02a85448) */
/* WARNING: Removing unreachable block (ram,0x02a8545c) */
/* WARNING: Removing unreachable block (ram,0x02a85464) */
/* WARNING: Removing unreachable block (ram,0x02a8546c) */
/* WARNING: Removing unreachable block (ram,0x02a85474) */
/* WARNING: Removing unreachable block (ram,0x02a8547c) */
/* WARNING: Removing unreachable block (ram,0x02a85490) */
/* WARNING: Removing unreachable block (ram,0x02a854ac) */
/* WARNING: Removing unreachable block (ram,0x02a854b8) */
/* WARNING: Removing unreachable block (ram,0x02a854c0) */
/* WARNING: Removing unreachable block (ram,0x02a8557c) */
/* WARNING: Removing unreachable block (ram,0x02a854cc) */
/* WARNING: Removing unreachable block (ram,0x02a854e8) */
/* WARNING: Removing unreachable block (ram,0x02a854d0) */
/* WARNING: Removing unreachable block (ram,0x02a854fc) */
/* WARNING: Removing unreachable block (ram,0x02a85508) */
/* WARNING: Removing unreachable block (ram,0x02a8550c) */
/* WARNING: Removing unreachable block (ram,0x02a85550) */
/* WARNING: Removing unreachable block (ram,0x02a85518) */
/* WARNING: Removing unreachable block (ram,0x02a85524) */
/* WARNING: Removing unreachable block (ram,0x02a85528) */
/* WARNING: Removing unreachable block (ram,0x02a85560) */
/* WARNING: Removing unreachable block (ram,0x02a8553c) */
/* WARNING: Removing unreachable block (ram,0x02a8556c) */
/* WARNING: Removing unreachable block (ram,0x02a85540) */
/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.PurchaseCanvasController$$StartPurchaseSuccessFlow
   void _GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController__StartPurchaseSuccessFlow
   (_GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, bool ignorePurchaseSource, bool
   _interrupt, const MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController__StartPurchaseSuccessFlow_29bd0b4
               (undefined8 param_1,undefined8 param_2,uint param_3,uint param_4)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  code *UNRECOVERED_JUMPTABLE;
  long *plVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long lStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar2 = PTR_DAT_06070f10;
  if ((bRam000000000646deba & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646deba = 1;
  }
  if (**(long **)(*(long *)puVar2 + 0xb8) == 0) {
LAB_02abd204:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar9 = *(undefined8 *)(**(long **)(*(long *)puVar2 + 0xb8) + 0x38);
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = UnityEngine_Object__op_Implicit_586c418(uVar9,0);
  puVar3 = PTR_DAT_060778c8;
  if ((uVar4 & 1) != 0) {
    _GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController__PushPurchaseSuccessPanelToCommandManager_29bd208
              (param_1,param_2,param_4 & 1,1,1);
    if (((**(long **)(*(long *)puVar2 + 0xb8) != 0) &&
        (lVar5 = *(long *)(**(long **)(*(long *)puVar2 + 0xb8) + 0x38), lVar5 != 0)) &&
       (lVar5 = _GameCore_Modules_Menu_Scripts_Controllers_MenuController__get_SectionsController_2a503dc
                          (lVar5,0), lVar5 != 0)) {
      if (*(int *)(lVar5 + 0x48) != 0) {
        return;
      }
      if (((**(long **)(*(long *)puVar2 + 0xb8) != 0) &&
          (lVar5 = *(long *)(**(long **)(*(long *)puVar2 + 0xb8) + 0x38), lVar5 != 0)) &&
         (lVar5 = _GameCore_Modules_Menu_Scripts_Controllers_MenuController__get_SectionsController_2a503dc
                            (lVar5,0), lVar5 != 0)) {
        *(undefined1 *)(lVar5 + 0x58) = 1;
        puVar2 = PTR_DAT_060786a0;
        if ((bRam000000000646dfde & 1) == 0) {
          FUN_028c25b8(PTR_DAT_060786a0);
          bRam000000000646dfde = 1;
        }
        uStack_58 = 0;
        uStack_54 = 0;
        uStack_60 = 0;
        uStack_5c = 0;
        uStack_48 = 0;
        uStack_50 = 0;
        uStack_78 = 0;
        uStack_80 = 0;
        lStack_68 = 0;
        uStack_70 = 0;
        thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
        lStack_68 = lVar5;
        thunk_FUN_028d9024(&lStack_68,lVar5);
        uStack_5c = 0;
        uStack_58 = 0;
        uStack_60 = 1;
        uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
        if (*(long *)(*(long *)puVar2 + 0x38) == 0) {
          FUN_028afdac();
        }
        _GameCore_Modules_Menu_Scripts_Sections_SectionsController__ChangeSectionAsync_d__22__MoveNext_29dce34
                  (&uStack_80);
        FUN_029d9c44((ulong)&uStack_80 | 8,0);
        return;
      }
    }
    goto LAB_02abd204;
  }
  if ((bRam000000000646debc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06072c60);
    FUN_028c25b8(PTR_DAT_060778d0);
    FUN_028c25b8(PTR_DAT_06070fe8);
    FUN_028c25b8(PTR_DAT_060740c0);
    FUN_028c25b8(PTR_DAT_060778d8);
    FUN_028c25b8(PTR_DAT_060778e0);
    FUN_028c25b8(PTR_DAT_060778c8);
    bRam000000000646debc = 1;
  }
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Object___ctor_4ef61b4(lVar5,0);
  if (lVar5 == 0) {
LAB_02abd498:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  puVar10 = (undefined8 *)(lVar5 + 0x10);
  *puVar10 = param_2;
  uVar9 = thunk_FUN_028d9024(puVar10,param_2);
  uVar4 = _GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController__IsReadyToShowPurchaseSuccessPanel_29bcfb4
                    (uVar9,*puVar10,param_3 & 1);
  puVar2 = PTR_DAT_06070fe8;
  if ((uVar4 & 1) == 0) {
    if (**(long **)(*(long *)PTR_DAT_060740c0 + 0xb8) == 0) goto LAB_02abd498;
    if (*(char *)(**(long **)(*(long *)PTR_DAT_060740c0 + 0xb8) + 0x49) == '\0') {
      return;
    }
    if ((bRam000000000646dec1 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060713e8);
      FUN_028c25b8(PTR_DAT_06072c60);
      FUN_028c25b8(PTR_DAT_060778f0);
      FUN_028c25b8(PTR_DAT_06070fe8);
      bRam000000000646dec1 = 1;
    }
    lVar5 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                      (*(undefined8 *)puVar2);
    puVar3 = PTR_DAT_06072c60;
    puVar2 = PTR_DAT_060713e8;
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar9 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                      (lVar5,*(undefined8 *)PTR_DAT_060778f0);
    lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
    _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(lVar5,uVar9,0,1,0);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
  }
  else {
    lVar6 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                      (*(undefined8 *)PTR_DAT_06070fe8);
    if (lVar6 == 0) goto LAB_02abd498;
    uVar9 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                      (lVar6,*(undefined8 *)PTR_DAT_060778d0);
    puVar10 = (undefined8 *)(lVar5 + 0x18);
    *puVar10 = uVar9;
    thunk_FUN_028d9024(puVar10,uVar9);
    uVar8 = *puVar10;
    uVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713f0);
    System_Func_UniTask____ctor_4a5557c(uVar9,lVar5,*(undefined8 *)PTR_DAT_060778e0,0);
    lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072c60);
    _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(lVar5,uVar8,uVar9,1,0);
    if (*(int *)(*(long *)PTR_DAT_060713e8 + 0xe0) == 0) {
      FUN_028c272c();
    }
  }
  puVar2 = PTR_DAT_060713e8;
  if ((bRam000000000646dc8c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8,param_4 & 1,0,0);
    FUN_028c25b8(PTR_DAT_060762a0);
    FUN_028c25b8(PTR_DAT_060762a8);
    FUN_028c25b8(PTR_DAT_060762f8);
    bRam000000000646dc8c = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar4 & 1) == 0) {
    return;
  }
  if (lVar5 == 0) {
LAB_02a85db4:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined4 *)(lVar5 + 0x20) = 2;
  lVar6 = *(long *)puVar2;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar2;
  }
  lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 8);
  if (lVar6 == 0) goto LAB_02a85db4;
  System_Collections_Generic_LinkedList_object___AddLast_34baa8c
            (lVar6,lVar5,*(undefined8 *)PTR_DAT_060762a8);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Commands_CommandManager__SubscribeToCompletion_2985114(lVar5);
  if ((param_4 & 1) == 0) {
    return;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
  if ((uVar4 & 1) != 0) {
    lVar5 = *(long *)puVar2;
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c();
      lVar5 = *(long *)puVar2;
    }
    lVar6 = *(long *)(*(long *)(lVar5 + 0xb8) + 8);
    if (lVar6 == 0) goto LAB_02a85db4;
    uVar4 = System_Collections_Generic_LinkedList_object___Contains_34babf0
                      (lVar6,*(undefined8 *)(*(long *)(lVar5 + 0xb8) + 0x10),
                       *(undefined8 *)PTR_DAT_060762f8);
    if ((uVar4 & 1) != 0) {
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      puVar2 = PTR_DAT_060713e8;
      if ((bRam000000000646dc8d & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060713e8);
        FUN_028c25b8(PTR_DAT_06072c60);
        bRam000000000646dc8d = 1;
      }
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar4 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
      if ((uVar4 & 1) == 0) {
        return;
      }
      lVar5 = *(long *)puVar2;
      if (*(int *)(lVar5 + 0xe0) == 0) {
        FUN_028c272c();
        lVar5 = *(long *)puVar2;
      }
      lVar6 = *(long *)(lVar5 + 0xb8);
      plVar7 = *(long **)(lVar6 + 0x10);
      if (plVar7 != (long *)0x0) {
        bVar1 = *(byte *)(*(long *)PTR_DAT_06072c60 + 0x130);
        if ((bVar1 <= *(byte *)(*plVar7 + 0x130)) &&
           (*(long *)(*(long *)(*plVar7 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06072c60
           )) {
          plVar7 = (long *)plVar7[7];
          if (plVar7 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(*plVar7 + 0x1b8))(plVar7,0,0,*(undefined8 *)(*plVar7 + 0x1c0));
            return;
          }
          goto LAB_02a8585c;
        }
      }
      if (*(int *)(lVar5 + 0xe0) == 0) {
        FUN_028c272c();
        lVar6 = *(long *)(*(long *)puVar2 + 0xb8);
      }
      plVar7 = *(long **)(lVar6 + 0x10);
      if (plVar7 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85828. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar7 + 0x188))(plVar7,*(undefined8 *)(*plVar7 + 400));
        return;
      }
LAB_02a8585c:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar2 = PTR_DAT_060713e8;
  if ((bRam000000000646dc95 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646dc95 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar4 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar4 & 1) != 0) {
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
    lVar5 = *(long *)puVar2;
    plVar7 = *(long **)(*(long *)(lVar5 + 0xb8) + 0x10);
    if (plVar7 != (long *)0x0) {
      if (*(int *)(lVar5 + 0xe0) == 0) {
        FUN_028c272c();
        lVar5 = *(long *)puVar2;
        plVar7 = *(long **)(*(long *)(lVar5 + 0xb8) + 0x10);
        if (plVar7 == (long *)0x0) goto LAB_02a85c1c;
      }
      if ((char)plVar7[2] == '\0') {
        if (*(int *)(lVar5 + 0xe0) == 0) {
          FUN_028c272c();
          plVar7 = *(long **)(*(long *)(*(long *)puVar2 + 0xb8) + 0x10);
          if (plVar7 == (long *)0x0) {
LAB_02a85c1c:
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
        UNRECOVERED_JUMPTABLE = *(code **)(*plVar7 + 0x178);
        uVar9 = *(undefined8 *)(*plVar7 + 0x180);
        goto LAB_02a85c10;
      }
    }
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c();
      lVar5 = *(long *)puVar2;
    }
    puVar2 = PTR_DAT_06070fe0;
    if (*(long *)(*(long *)(lVar5 + 0xb8) + 0x10) == 0) {
      lVar5 = *(long *)PTR_DAT_06070fe0;
      if (*(int *)(lVar5 + 0xe0) == 0) {
        FUN_028c272c();
        lVar5 = *(long *)puVar2;
      }
      lVar5 = **(long **)(lVar5 + 0xb8);
      if (lVar5 != 0) {
        UNRECOVERED_JUMPTABLE = *(code **)(lVar5 + 0x18);
        plVar7 = *(long **)(lVar5 + 0x40);
        uVar9 = *(undefined8 *)(lVar5 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)(plVar7,uVar9);
        return;
      }
    }
  }
  return;
}

