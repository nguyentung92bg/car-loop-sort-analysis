/* IL2CPP: _GameCore.Modules.Boosters.Scripts.UI.BoosterExchangePanel$$ClosePanelWithRewardAnimation
void _GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel__ClosePanelWithRewardAnimation (_GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel_o* __this, _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* inventoryItem, int32_t changeSource, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a85ce4) */
/* IL2CPP: _GameCore.Modules.Boosters.Scripts.UI.BoosterExchangePanel$$ClosePanelWithRewardAnimation
   void _GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel__ClosePanelWithRewardAnimation
   (_GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_InventoryItems_InventoryItem_o* inventoryItem, int32_t
   changeSource, const MethodInfo* method); */

ulong _GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel__ClosePanelWithRewardAnimation_2bed244
                (long *param_1,undefined8 param_2,undefined4 param_3)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  code *UNRECOVERED_JUMPTABLE;
  long lVar11;
  long *plVar12;
  int *piVar13;
  undefined8 *puVar14;
  undefined4 uStack_34;
  
  puVar2 = PTR_DAT_060823f8;
  if ((bRam000000000646f132 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e0);
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_06082400);
    FUN_028c25b8(PTR_DAT_06082408);
    FUN_028c25b8(PTR_DAT_060823f8);
    bRam000000000646f132 = 1;
  }
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(lVar7,0);
  puVar2 = PTR_DAT_06070f10;
  if (lVar7 == 0) {
LAB_02ced474:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(long *)(lVar7 + 0x10) = (long)param_1;
  thunk_FUN_028d9024((long *)(lVar7 + 0x10),param_1);
  puVar14 = (undefined8 *)(lVar7 + 0x18);
  *puVar14 = param_2;
  thunk_FUN_028d9024(puVar14,param_2);
  _GameCore_Modules_Economy_Scripts_GameEconomy__CollectItem_2b9d978(*puVar14,param_3,1,0,0);
  if (**(long **)(*(long *)puVar2 + 0xb8) == 0) goto LAB_02ced474;
  uVar8 = _GameCore_Scripts_GameManager__GameStatusContains_2cff894
                    (**(long **)(*(long *)puVar2 + 0xb8),0x200,0);
  if ((uVar8 & 1) == 0) {
    uVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713f0);
    System_Func_UniTask____ctor_4a5557c(uVar9,lVar7,*(undefined8 *)PTR_DAT_06082408,0);
    uVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713e0);
    _GameCore_Scripts_Commands_Commands_BaseCommand___ctor_29872d0(uVar10,uVar9,0,0);
    if (*(int *)(*(long *)PTR_DAT_060713e8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Commands_CommandManager__PushCommandInSubFlow_2985c20(uVar10,0,1,0);
    (**(code **)(*param_1 + 0x1b8))(param_1,0,0,*(undefined8 *)(*param_1 + 0x1c0));
    plVar12 = (long *)param_1[0x20];
    param_1[0x22] = 0;
    puVar3 = PTR_DAT_06071438;
    puVar2 = PTR_DAT_0606d8f8;
    if (plVar12 == (long *)0x0) {
      return 0;
    }
    if ((bRam000000000646d862 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0606d8f8,1,0);
      FUN_028c25b8(PTR_DAT_06071438);
      bRam000000000646d862 = 1;
    }
    uVar9 = **(undefined8 **)(*(long *)puVar3 + 0xb8);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar8 = UnityEngine_Object__op_Implicit_586c418(uVar9,0);
    if ((uVar8 & 1) == 0) {
      return 0;
    }
    lVar7 = **(long **)(*(long *)puVar3 + 0xb8);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if ((bRam000000000646d859 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060711c8);
      FUN_028c25b8(PTR_DAT_06072cb0);
      FUN_028c25b8(PTR_DAT_06072cc0);
      FUN_028c25b8(PTR_DAT_0606da70);
      FUN_028c25b8(PTR_DAT_06072e10);
      bRam000000000646d859 = 1;
    }
    puVar2 = PTR_DAT_06072cb0;
    if (plVar12 == (long *)0x0) {
LAB_02a0c71c:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar6 = *plVar12;
    uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar8 != 0) {
      piVar13 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_06072cb0) {
          puVar14 = (undefined8 *)(lVar6 + (long)*piVar13 * 0x10 + 0x138);
          goto LAB_02a0c530;
        }
        uVar8 = uVar8 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar8 != 0);
    }
    puVar14 = (undefined8 *)FUN_028afe54(plVar12,*(long *)PTR_DAT_06072cb0,0);
LAB_02a0c530:
    uVar4 = (*(code *)*puVar14)(plVar12,puVar14[1]);
    lVar7 = _GameCore_Scripts_Pooling_PoolFactory__GetPool_290c1b8(lVar7,uVar4);
    if (lVar7 != 0) {
      _GameCore_Scripts_Pooling_ObjectPool__Push_290ab9c(lVar7,plVar12,1);
LAB_02a0c700:
      return (ulong)(lVar7 != 0);
    }
    plVar5 = (long *)FUN_028c269c(*(undefined8 *)PTR_DAT_0606da70,2);
    puVar3 = PTR_DAT_06072e10;
    if (plVar5 == (long *)0x0) goto LAB_02a0c71c;
    if (*(long *)PTR_DAT_06072e10 == 0) {
      lVar6 = 0;
    }
    else {
      lVar6 = thunk_FUN_0287a254(*(long *)PTR_DAT_06072e10,*(undefined8 *)(*plVar5 + 0x40));
      if (lVar6 == 0) goto LAB_02a0c724;
      lVar6 = *(long *)puVar3;
    }
    if ((int)plVar5[3] != 0) {
      plVar5[4] = lVar6;
      thunk_FUN_028d9024();
      lVar11 = *plVar12;
      lVar6 = *(long *)puVar2;
      uVar8 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar8 != 0) {
        piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == lVar6) {
            puVar14 = (undefined8 *)(lVar11 + (long)*piVar13 * 0x10 + 0x138);
            goto LAB_02a0c60c;
          }
          uVar8 = uVar8 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar8 != 0);
      }
      puVar14 = (undefined8 *)FUN_028afe54(plVar12,lVar6,0);
LAB_02a0c60c:
      uStack_34 = (*(code *)*puVar14)(plVar12,puVar14[1]);
      lVar6 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_06072cc0,&uStack_34);
      if ((lVar6 != 0) &&
         (lVar11 = thunk_FUN_0287a254(lVar6,*(undefined8 *)(*plVar5 + 0x40)), lVar11 == 0)) {
LAB_02a0c724:
        uVar9 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
        FUN_028c271c(uVar9,0);
      }
      if (1 < *(uint *)(plVar5 + 3)) {
        plVar5[5] = lVar6;
        thunk_FUN_028d9024(plVar5 + 5,lVar6);
        if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar9 = _GameCore_Scripts_Utilities_Extensions_Extensions__ConcatenateString_2d0e7b8
                          (plVar5,0);
        lVar11 = *plVar12;
        lVar6 = *(long *)puVar2;
        uVar8 = (ulong)*(ushort *)(lVar11 + 0x12e);
        if (uVar8 != 0) {
          piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == lVar6) {
              puVar14 = (undefined8 *)(lVar11 + (long)(*piVar13 + 4) * 0x10 + 0x138);
              goto LAB_02a0c6e4;
            }
            uVar8 = uVar8 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar8 != 0);
        }
        puVar14 = (undefined8 *)FUN_028afe54(plVar12,lVar6,4);
LAB_02a0c6e4:
        uVar10 = (*(code *)*puVar14)(plVar12,puVar14[1]);
        _GameCore_Scripts_Utilities_Debugger_Log__Error_2d18880(uVar9,uVar10,0);
        goto LAB_02a0c700;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
  _GameCore_Modules_Boosters_Scripts_UI_BoosterExchangePanel__CloseAndReset_2bed040(param_1);
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713f0);
  System_Func_UniTask____ctor_4a5557c(uVar9,lVar7,*(undefined8 *)PTR_DAT_06082400,0);
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713e0);
  _GameCore_Scripts_Commands_Commands_BaseCommand___ctor_29872d0(lVar7,uVar9,0,0);
  if (*(int *)(*(long *)PTR_DAT_060713e8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar2 = PTR_DAT_060713e8;
  if ((bRam000000000646dc8c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8,1,1,0);
    FUN_028c25b8(PTR_DAT_060762a0);
    FUN_028c25b8(PTR_DAT_060762a8);
    FUN_028c25b8(PTR_DAT_060762f8);
    bRam000000000646dc8c = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar8 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar8 & 1) == 0) {
    return uVar8;
  }
  if (lVar7 == 0) {
LAB_02a85db4:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined4 *)(lVar7 + 0x20) = 2;
  lVar6 = *(long *)puVar2;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar2;
  }
  lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 8);
  if (lVar6 == 0) goto LAB_02a85db4;
  System_Collections_Generic_LinkedList_object___AddFirst_34ba9fc
            (lVar6,lVar7,*(undefined8 *)PTR_DAT_060762a0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Commands_CommandManager__SubscribeToCompletion_2985114(lVar7);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar8 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
  if ((uVar8 & 1) != 0) {
    lVar7 = *(long *)puVar2;
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c();
      lVar7 = *(long *)puVar2;
    }
    lVar6 = *(long *)(*(long *)(lVar7 + 0xb8) + 8);
    if (lVar6 == 0) goto LAB_02a85db4;
    uVar8 = System_Collections_Generic_LinkedList_object___Contains_34babf0
                      (lVar6,*(undefined8 *)(*(long *)(lVar7 + 0xb8) + 0x10),
                       *(undefined8 *)PTR_DAT_060762f8);
    if ((uVar8 & 1) != 0) {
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
      uVar8 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
      if ((uVar8 & 1) == 0) {
        return uVar8;
      }
      lVar7 = *(long *)puVar2;
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c();
        lVar7 = *(long *)puVar2;
      }
      lVar6 = *(long *)(lVar7 + 0xb8);
      plVar12 = *(long **)(lVar6 + 0x10);
      if (plVar12 != (long *)0x0) {
        bVar1 = *(byte *)(*(long *)PTR_DAT_06072c60 + 0x130);
        if ((bVar1 <= *(byte *)(*plVar12 + 0x130)) &&
           (*(long *)(*(long *)(*plVar12 + 200) + (ulong)bVar1 * 8 + -8) ==
            *(long *)PTR_DAT_06072c60)) {
          plVar12 = (long *)plVar12[7];
          if (plVar12 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar8 = (**(code **)(*plVar12 + 0x1b8))(plVar12,0,0,*(undefined8 *)(*plVar12 + 0x1c0));
            return uVar8;
          }
          goto LAB_02a8585c;
        }
      }
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c();
        lVar6 = *(long *)(*(long *)puVar2 + 0xb8);
      }
      plVar12 = *(long **)(lVar6 + 0x10);
      if (plVar12 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85828. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar8 = (**(code **)(*plVar12 + 0x188))(plVar12,*(undefined8 *)(*plVar12 + 400));
        return uVar8;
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
  uVar8 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar8 & 1) != 0) {
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
    uVar8 = *(ulong *)puVar2;
    plVar12 = *(long **)(*(long *)(uVar8 + 0xb8) + 0x10);
    if (plVar12 != (long *)0x0) {
      if (*(int *)(uVar8 + 0xe0) == 0) {
        FUN_028c272c();
        uVar8 = *(ulong *)puVar2;
        plVar12 = *(long **)(*(long *)(uVar8 + 0xb8) + 0x10);
        if (plVar12 == (long *)0x0) goto LAB_02a85c1c;
      }
      if ((char)plVar12[2] == '\0') {
        if (*(int *)(uVar8 + 0xe0) == 0) {
          FUN_028c272c();
          plVar12 = *(long **)(*(long *)(*(long *)puVar2 + 0xb8) + 0x10);
          if (plVar12 == (long *)0x0) {
LAB_02a85c1c:
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
        }
        UNRECOVERED_JUMPTABLE = *(code **)(*plVar12 + 0x178);
        uVar9 = *(undefined8 *)(*plVar12 + 0x180);
        goto LAB_02a85c10;
      }
    }
    if (*(int *)(uVar8 + 0xe0) == 0) {
      FUN_028c272c();
      uVar8 = *(ulong *)puVar2;
    }
    puVar2 = PTR_DAT_06070fe0;
    if (*(long *)(*(long *)(uVar8 + 0xb8) + 0x10) == 0) {
      uVar8 = *(ulong *)PTR_DAT_06070fe0;
      if (*(int *)(uVar8 + 0xe0) == 0) {
        FUN_028c272c();
        uVar8 = *(ulong *)puVar2;
      }
      lVar7 = **(long **)(uVar8 + 0xb8);
      if (lVar7 != 0) {
        UNRECOVERED_JUMPTABLE = *(code **)(lVar7 + 0x18);
        plVar12 = *(long **)(lVar7 + 0x40);
        uVar9 = *(undefined8 *)(lVar7 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar8 = (*UNRECOVERED_JUMPTABLE)(plVar12,uVar9);
        return uVar8;
      }
    }
  }
  return uVar8;
}

