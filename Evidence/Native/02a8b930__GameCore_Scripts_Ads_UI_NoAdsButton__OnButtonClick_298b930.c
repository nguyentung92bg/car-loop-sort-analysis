/* IL2CPP: _GameCore.Scripts.Ads.UI.NoAdsButton$$OnButtonClick
void _GameCore_Scripts_Ads_UI_NoAdsButton__OnButtonClick (_GameCore_Scripts_Ads_UI_NoAdsButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a854d0) */
/* IL2CPP: _GameCore.Scripts.Ads.UI.NoAdsButton$$OnButtonClick
   void _GameCore_Scripts_Ads_UI_NoAdsButton__OnButtonClick (_GameCore_Scripts_Ads_UI_NoAdsButton_o*
   __this, const MethodInfo* method); */

void _GameCore_Scripts_Ads_UI_NoAdsButton__OnButtonClick_298b930(void)

{
  byte bVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  code *UNRECOVERED_JUMPTABLE;
  long lVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  undefined8 uVar11;
  
  puVar2 = PTR_DAT_06073c78;
  if ((bRam000000000646dcd5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06072c60);
    FUN_028c25b8(PTR_DAT_06076580);
    FUN_028c25b8(PTR_DAT_06070fe8);
    FUN_028c25b8(PTR_DAT_06073c78);
    FUN_028c25b8(PTR_DAT_06076588);
    FUN_028c25b8(PTR_DAT_06076590);
    bRam000000000646dcd5 = 1;
  }
  if (**(long **)(*(long *)puVar2 + 0xb8) == 0) {
LAB_02a8bae8:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar3 = _GameCore_Scripts_Ads_Managers_AdManager__get_NoAdsProductCanBePurchased_298b714();
  if ((uVar3 & 1) == 0) {
    return;
  }
  lVar4 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)PTR_DAT_06070fe8);
  if (lVar4 == 0) goto LAB_02a8bae8;
  uVar5 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                    (lVar4,*(undefined8 *)PTR_DAT_06076580);
  puVar2 = PTR_DAT_06076590;
  lVar4 = *(long *)PTR_DAT_06076590;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c(lVar4);
    lVar4 = *(long *)puVar2;
  }
  lVar10 = *(long *)(*(long *)(lVar4 + 0xb8) + 8);
  if (lVar10 == 0) {
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c(lVar4);
      lVar4 = *(long *)puVar2;
    }
    uVar11 = **(undefined8 **)(lVar4 + 0xb8);
    lVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713f0);
    System_Func_UniTask____ctor_4a5557c(lVar10,uVar11,*(undefined8 *)PTR_DAT_06076588,0);
    plVar6 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
    *plVar6 = lVar10;
    thunk_FUN_028d9024(plVar6,lVar10);
  }
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072c60);
  _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(lVar4,uVar5,lVar10,1);
  if (*(int *)(*(long *)PTR_DAT_060713e8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar2 = PTR_DAT_060713e8;
  if ((bRam000000000646dc8b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_06076298);
    FUN_028c25b8(PTR_DAT_060762a0);
    FUN_028c25b8(PTR_DAT_060762a8);
    FUN_028c25b8(PTR_DAT_060762b0);
    FUN_028c25b8(PTR_DAT_060762b8);
    FUN_028c25b8(PTR_DAT_06076270);
    FUN_028c25b8(PTR_DAT_060762c0);
    bRam000000000646dc8b = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar3 & 1) == 0) {
    return;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar4);
  lVar10 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar4);
  if (lVar10 != 0) {
    lVar10 = *(long *)puVar2;
    if (*(int *)(lVar10 + 0xe0) == 0) {
      FUN_028c272c();
      lVar10 = *(long *)puVar2;
    }
    if (**(long **)(lVar10 + 0xb8) == 0) goto LAB_02a8557c;
    System_Collections_Generic_LinkedList_object___Remove_34baf68
              (**(long **)(lVar10 + 0xb8),uVar5,*(undefined8 *)PTR_DAT_060762b8);
  }
  if (lVar4 == 0) {
LAB_02a8557c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined4 *)(lVar4 + 0x20) = 1;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
  if ((uVar3 & 1) != 0) {
    lVar10 = *(long *)puVar2;
    if (*(int *)(lVar10 + 0xe0) == 0) {
      FUN_028c272c();
      lVar10 = *(long *)puVar2;
    }
    lVar7 = *(long *)(*(long *)(lVar10 + 0xb8) + 8);
    if (lVar7 == 0) goto LAB_02a8557c;
    if (0 < *(int *)(lVar7 + 0x18)) {
      if (*(int *)(lVar10 + 0xe0) == 0) {
        FUN_028c272c();
        lVar10 = *(long *)puVar2;
        lVar7 = *(long *)(*(long *)(lVar10 + 0xb8) + 8);
        if (lVar7 == 0) goto LAB_02a8557c;
      }
      if ((*(long *)(lVar7 + 0x10) == 0) ||
         (lVar8 = *(long *)(*(long *)(lVar7 + 0x10) + 0x28), lVar8 == 0)) goto LAB_02a8557c;
      if (*(char *)(lVar8 + 0x10) != '\0') {
        if (*(int *)(lVar10 + 0xe0) == 0) {
          FUN_028c272c();
          lVar7 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
          if (lVar7 == 0) goto LAB_02a8557c;
        }
        System_Collections_Generic_LinkedList_object___Clear_34bab6c
                  (lVar7,*(undefined8 *)PTR_DAT_060762b0);
        _GameCore_Scripts_Commands_CommandManager__CompleteCurrentCommand_2985754();
        _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
      }
    }
  }
  lVar10 = *(long *)puVar2;
  if (*(int *)(lVar10 + 0xe0) == 0) {
    FUN_028c272c();
    lVar10 = *(long *)puVar2;
  }
  if (**(long **)(lVar10 + 0xb8) == 0) goto LAB_02a8557c;
  System_Collections_Generic_LinkedList_object___AddLast_34baa8c
            (**(long **)(lVar10 + 0xb8),lVar4,*(undefined8 *)PTR_DAT_060762a8);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Commands_CommandManager__SubscribeToCompletion_2985114(lVar4);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
  plVar6 = (long *)PTR_DAT_060713e8;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
    plVar6 = (long *)PTR_DAT_060713e8;
  }
  PTR_DAT_060713e8 = (undefined *)plVar6;
  if ((uVar3 & 1) == 0) {
    if ((bRam000000000646dc95 & 1) == 0) {
      FUN_028c25b8(plVar6);
      FUN_028c25b8(PTR_DAT_06070fe0);
      bRam000000000646dc95 = 1;
    }
    if (*(int *)(*plVar6 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar3 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
    if ((uVar3 & 1) != 0) {
      if (*(int *)(*plVar6 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
      lVar4 = *plVar6;
      plVar9 = *(long **)(*(long *)(lVar4 + 0xb8) + 0x10);
      if (plVar9 != (long *)0x0) {
        if (*(int *)(lVar4 + 0xe0) == 0) {
          FUN_028c272c();
          lVar4 = *plVar6;
          plVar9 = *(long **)(*(long *)(lVar4 + 0xb8) + 0x10);
          if (plVar9 == (long *)0x0) goto LAB_02a85c1c;
        }
        if ((char)plVar9[2] == '\0') {
          if (*(int *)(lVar4 + 0xe0) == 0) {
            FUN_028c272c();
            plVar9 = *(long **)(*(long *)(*plVar6 + 0xb8) + 0x10);
            if (plVar9 == (long *)0x0) {
LAB_02a85c1c:
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
          }
          UNRECOVERED_JUMPTABLE = *(code **)(*plVar9 + 0x178);
          uVar5 = *(undefined8 *)(*plVar9 + 0x180);
          goto LAB_02a85c10;
        }
      }
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
        lVar4 = *plVar6;
      }
      puVar2 = PTR_DAT_06070fe0;
      if (*(long *)(*(long *)(lVar4 + 0xb8) + 0x10) == 0) {
        lVar4 = *(long *)PTR_DAT_06070fe0;
        if (*(int *)(lVar4 + 0xe0) == 0) {
          FUN_028c272c();
          lVar4 = *(long *)puVar2;
        }
        lVar4 = **(long **)(lVar4 + 0xb8);
        if (lVar4 != 0) {
          UNRECOVERED_JUMPTABLE = *(code **)(lVar4 + 0x18);
          plVar9 = *(long **)(lVar4 + 0x40);
          uVar5 = *(undefined8 *)(lVar4 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)(plVar9,uVar5);
          return;
        }
      }
    }
    return;
  }
  if ((bRam000000000646dc8d & 1) == 0) {
    FUN_028c25b8(plVar6);
    FUN_028c25b8(PTR_DAT_06072c60);
    bRam000000000646dc8d = 1;
  }
  if (*(int *)(*plVar6 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar3 & 1) == 0) {
    return;
  }
  lVar4 = *plVar6;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *plVar6;
  }
  lVar10 = *(long *)(lVar4 + 0xb8);
  plVar9 = *(long **)(lVar10 + 0x10);
  if (plVar9 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06072c60 + 0x130);
    if ((bVar1 <= *(byte *)(*plVar9 + 0x130)) &&
       (*(long *)(*(long *)(*plVar9 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06072c60)) {
      plVar6 = (long *)plVar9[7];
      if (plVar6 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar6 + 0x1b8))(plVar6,0,0,*(undefined8 *)(*plVar6 + 0x1c0));
        return;
      }
      goto LAB_02a8585c;
    }
  }
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar10 = *(long *)(*plVar6 + 0xb8);
  }
  plVar6 = *(long **)(lVar10 + 0x10);
  if (plVar6 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85828. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar6 + 0x188))(plVar6,*(undefined8 *)(*plVar6 + 400));
    return;
  }
LAB_02a8585c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

