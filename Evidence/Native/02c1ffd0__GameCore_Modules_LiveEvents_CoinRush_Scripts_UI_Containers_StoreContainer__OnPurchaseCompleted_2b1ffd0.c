/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Containers.StoreContainer$$OnPurchaseCompleted
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Containers_StoreContainer__OnPurchaseCompleted (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Containers_StoreContainer_o* __this, System_String_o* id, bool isSucceeded, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a854e8) */
/* WARNING: Removing unreachable block (ram,0x02abd404) */
/* WARNING: Removing unreachable block (ram,0x02abd45c) */
/* WARNING: Removing unreachable block (ram,0x02abd460) */
/* WARNING: Removing unreachable block (ram,0x02abd988) */
/* WARNING: Removing unreachable block (ram,0x02a85c20) */
/* WARNING: Removing unreachable block (ram,0x02a85c4c) */
/* WARNING: Removing unreachable block (ram,0x02a85c84) */
/* WARNING: Removing unreachable block (ram,0x02a85c90) */
/* WARNING: Removing unreachable block (ram,0x02a85c94) */
/* WARNING: Removing unreachable block (ram,0x02a85d84) */
/* WARNING: Removing unreachable block (ram,0x02a85c9c) */
/* WARNING: Removing unreachable block (ram,0x02a85ca0) */
/* WARNING: Removing unreachable block (ram,0x02a85cb4) */
/* WARNING: Removing unreachable block (ram,0x02a85cbc) */
/* WARNING: Removing unreachable block (ram,0x02a85cc8) */
/* WARNING: Removing unreachable block (ram,0x02a85ccc) */
/* WARNING: Removing unreachable block (ram,0x02a85ce4) */
/* WARNING: Removing unreachable block (ram,0x02a85cf8) */
/* WARNING: Removing unreachable block (ram,0x02a85d04) */
/* WARNING: Removing unreachable block (ram,0x02a85d08) */
/* WARNING: Removing unreachable block (ram,0x02a85d14) */
/* WARNING: Removing unreachable block (ram,0x02a85d20) */
/* WARNING: Removing unreachable block (ram,0x02a85d24) */
/* WARNING: Removing unreachable block (ram,0x02a85d2c) */
/* WARNING: Removing unreachable block (ram,0x02a85d38) */
/* WARNING: Removing unreachable block (ram,0x02a85d40) */
/* WARNING: Removing unreachable block (ram,0x02a85db4) */
/* WARNING: Removing unreachable block (ram,0x02a85d4c) */
/* WARNING: Removing unreachable block (ram,0x02a85d94) */
/* WARNING: Removing unreachable block (ram,0x02a85da0) */
/* WARNING: Removing unreachable block (ram,0x02a85da4) */
/* WARNING: Removing unreachable block (ram,0x02a85d64) */
/* WARNING: Removing unreachable block (ram,0x02a85d70) */
/* WARNING: Removing unreachable block (ram,0x02a85d74) */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Containers.StoreContainer$$OnPurchaseCompleted
   void 
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Containers_StoreContainer__OnPurchaseCompleted
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Containers_StoreContainer_o* __this,
   System_String_o* id, bool isSucceeded, const MethodInfo* method); */

ulong _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Containers_StoreContainer__OnPurchaseCompleted_2b1ffd0
                (long *param_1,undefined8 param_2,ulong param_3)

{
  byte bVar1;
  ulong *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  code *UNRECOVERED_JUMPTABLE;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  undefined8 uVar13;
  long *plVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 auStack_50 [16];
  
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c1ffac with catch @ 02c1ffd0
                        */
  puVar3 = PTR_DAT_06077c38;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c1fefc with catch @ 02c1ffd4
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c1fecc with catch @ 02c1ffd8
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02c1fe70 with catch @ 02c1ffdc
                        */
                    /* try { // try from 02c1ffec to 02d1ffef has its CatchHandler @ 02c20034 */
                    /* try { // try from 02c1fff0 to 02d20073 has its CatchHandler @ 02c1fcd8 */
  if ((bRam000000000646ea66 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072a88);
    FUN_028c25b8(PTR_DAT_06077c38);
    FUN_028c25b8(PTR_DAT_060743d8);
    FUN_028c25b8(PTR_DAT_06070fe0);
                    /* catch() { ... } // from try @ 02c1ffec with catch @ 02c20034 */
    FUN_028c25b8(PTR_DAT_060740c0);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646ea66 = 1;
  }
  lVar9 = *param_1;
  uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
  if (uVar11 != 0) {
    piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
    do {
      if (*(long *)(piVar12 + -2) == *(long *)puVar3) {
                    /* try { // try from 02c2009c to 02d200a7 has its CatchHandler @ 02c1fcd8 */
        puVar5 = (undefined8 *)(lVar9 + (long)(*piVar12 + 1) * 0x10 + 0x138);
        goto LAB_02c200a0;
      }
                    /* try { // try from 02c20074 to 02d2009b has its CatchHandler @ 02c200b0 */
      uVar11 = uVar11 - 1;
      piVar12 = piVar12 + 4;
    } while (uVar11 != 0);
  }
  puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar3,1);
LAB_02c200a0:
                    /* try { // try from 02c200a8 to 02d200af has its CatchHandler @ 02c200b0 */
  lVar9 = (*(code *)*puVar5)(param_1,puVar5[1]);
  if (lVar9 == 0) {
LAB_02c20280:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02c20074 with catch @ 02c200b0
                       catch(type#2 @ 00000000) { ... } // from try @ 02c200a8 with catch @ 02c200b0
                        */
  uVar6 = _GameCore_Modules_Purchase_Scripts_Products_ProductInfo__get_PlatformID_29c82fc(lVar9,0);
  uVar11 = System_String__op_Inequality_4d37bc4(param_2,uVar6,0);
  puVar3 = PTR_DAT_06070fe0;
  if ((uVar11 & 1) != 0) {
    return uVar11;
  }
  lVar9 = *(long *)PTR_DAT_06070fe0;
  if (*(int *)(lVar9 + 0xe0) == 0) {
    FUN_028c272c();
    lVar9 = *(long *)puVar3;
  }
  puVar4 = PTR_DAT_06072a88;
  uVar13 = *(undefined8 *)(*(long *)(lVar9 + 0xb8) + 0x98);
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072a88);
  if (param_1 == (long *)0x0) goto LAB_02c20280;
  System_Action_object__bool____ctor_37a24bc(uVar6,param_1,*(undefined8 *)(*param_1 + 0x3a0),0);
  lVar9 = System_Delegate__Remove_4ef969c(uVar13,uVar6,0);
  if (lVar9 == 0) {
                    /* try { // try from 02c20184 to 02d2048b has its CatchHandler @ 02c20184
                       catch() { ... } // from try @ 02c20184 with catch @ 02c20184
                       catch() { ... } // from try @ 02c208e4 with catch @ 02c20184
                       catch() { ... } // from try @ 02c20b80 with catch @ 02c20184
                       catch() { ... } // from try @ 02c20c5c with catch @ 02c20184
                       catch() { ... } // from try @ 02c20d10 with catch @ 02c20184 */
    lVar7 = 0;
    plVar14 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x98);
    *plVar14 = 0;
  }
  else {
    uVar6 = *(undefined8 *)puVar4;
    lVar7 = thunk_FUN_0287a254(lVar9,uVar6);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar9,uVar6);
    }
    plVar14 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x98);
    *plVar14 = lVar7;
    uVar6 = *(undefined8 *)puVar4;
    lVar7 = thunk_FUN_0287a254(lVar9,uVar6);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(lVar9,uVar6);
    }
  }
  thunk_FUN_028d9024(plVar14,lVar7);
  puVar3 = PTR_DAT_06070fe8;
  if ((param_3 & 1) == 0) {
    if ((**(long **)(*(long *)PTR_DAT_060740c0 + 0xb8) != 0) &&
       (lVar9 = *(long *)(**(long **)(*(long *)PTR_DAT_060740c0 + 0xb8) + 0x30), lVar9 != 0)) {
      if ((bRam000000000646debe & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06077920,0);
        FUN_028c25b8(PTR_DAT_06070fe8);
        bRam000000000646debe = 1;
      }
      lVar7 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                        (*(undefined8 *)puVar3);
      if (lVar7 != 0) {
        plVar14 = (long *)_GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                                    (lVar7,*(undefined8 *)PTR_DAT_06077920);
        _GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController__CheckPanelParent_29bd660
                  (lVar9,plVar14);
        if (plVar14 != (long *)0x0) {
          auVar16 = (**(code **)(*plVar14 + 0x1a8))(plVar14,0,*(undefined8 *)(*plVar14 + 0x1b0));
          puVar3 = PTR_DAT_06071028;
          if ((bRam000000000647c9d9 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_0608e1a0,auVar16._8_8_,0);
            FUN_028c25b8(PTR_DAT_060cfd10);
            FUN_028c25b8(PTR_DAT_060cfd18);
            FUN_028c25b8(PTR_DAT_060cfd20);
            FUN_028c25b8(PTR_DAT_06071028);
            bRam000000000647c9d9 = 1;
          }
          if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
            FUN_028c272c();
          }
          auStack_50 = auVar16;
          thunk_FUN_028d9024(auStack_50,0);
          uVar13 = auStack_50._8_8_;
          uVar6 = auStack_50._0_8_;
          if (cRam000000000646d649 == '\0') {
            FUN_028c25b8(PTR_DAT_06071028);
            cRam000000000646d649 = '\x01';
          }
          uVar11 = *(ulong *)puVar3;
          if (*(int *)(uVar11 + 0xe0) == 0) {
            uVar11 = FUN_028c272c();
          }
          if (cRam000000000646d64a == '\0') {
            uVar11 = FUN_028c25b8(PTR_DAT_06071030);
            cRam000000000646d64a = '\x01';
          }
          puVar3 = PTR_DAT_06071030;
          if ((long *)uVar6 != (long *)0x0) {
            lVar9 = *(long *)uVar6;
            uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
            if (uVar11 != 0) {
              piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
              do {
                if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_06071030) {
                  puVar5 = (undefined8 *)(lVar9 + (long)*piVar12 * 0x10 + 0x138);
                  goto LAB_056a113c;
                }
                uVar11 = uVar11 - 1;
                piVar12 = piVar12 + 4;
              } while (uVar11 != 0);
            }
            puVar5 = (undefined8 *)FUN_028afe54(uVar6,*(long *)PTR_DAT_06071030,0);
LAB_056a113c:
            uVar11 = (*(code *)*puVar5)(uVar6,uVar13 & 0xffffffff,puVar5[1]);
            puVar4 = PTR_DAT_060cfd20;
            if ((int)uVar11 == 0) {
              lVar9 = *(long *)PTR_DAT_060cfd20;
              if (*(int *)(lVar9 + 0xe0) == 0) {
                FUN_028c272c();
                lVar9 = *(long *)puVar4;
              }
              lVar7 = *(long *)(*(long *)(lVar9 + 0xb8) + 8);
              if (lVar7 == 0) {
                if (*(int *)(lVar9 + 0xe0) == 0) {
                  FUN_028c272c();
                  lVar9 = *(long *)puVar4;
                }
                uVar15 = **(undefined8 **)(lVar9 + 0xb8);
                lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0608e1a0);
                System_Action_object____ctor_3688f8c(lVar7,uVar15,*(undefined8 *)PTR_DAT_060cfd18,0)
                ;
                plVar14 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 8);
                *plVar14 = lVar7;
                thunk_FUN_028d9024(plVar14,lVar7);
              }
              uVar15 = Cysharp_Threading_Tasks_Internal_StateTuple__Create_UniTask_Awaiter__3219318
                                 (uVar6,uVar13,*(undefined8 *)PTR_DAT_060cfd10);
              if (cRam0000000006473a1b == '\0') {
                FUN_028c25b8(PTR_DAT_06071030);
                cRam0000000006473a1b = '\x01';
              }
              lVar8 = *(long *)uVar6;
              lVar9 = *(long *)puVar3;
              uVar11 = (ulong)*(ushort *)(lVar8 + 0x12e);
              if (uVar11 != 0) {
                piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar12 + -2) == lVar9) {
                    puVar5 = (undefined8 *)(lVar8 + (long)(*piVar12 + 1) * 0x10 + 0x138);
                    goto LAB_056a12ec;
                  }
                  uVar11 = uVar11 - 1;
                  piVar12 = piVar12 + 4;
                } while (uVar11 != 0);
              }
              puVar5 = (undefined8 *)FUN_028afe54(uVar6,lVar9,1);
LAB_056a12ec:
              uVar11 = (*(code *)*puVar5)(uVar6,lVar7,uVar15,uVar13 & 0xffffffff,puVar5[1]);
              return uVar11;
            }
          }
          if (cRam000000000646d64b == '\0') {
            uVar11 = FUN_028c25b8(PTR_DAT_06071030);
            cRam000000000646d64b = '\x01';
          }
          if ((long *)uVar6 != (long *)0x0) {
            lVar7 = *(long *)uVar6;
            lVar9 = *(long *)puVar3;
            uVar11 = (ulong)*(ushort *)(lVar7 + 0x12e);
            if (uVar11 != 0) {
              piVar12 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
              do {
                if (*(long *)(piVar12 + -2) == lVar9) {
                  puVar5 = (undefined8 *)(lVar7 + (long)(*piVar12 + 2) * 0x10 + 0x138);
                  goto LAB_056a12c8;
                }
                uVar11 = uVar11 - 1;
                piVar12 = piVar12 + 4;
              } while (uVar11 != 0);
            }
            puVar5 = (undefined8 *)FUN_028afe54(uVar6,lVar9,2);
LAB_056a12c8:
            uVar11 = (*(code *)*puVar5)(uVar6,uVar13 & 0xffffffff,puVar5[1]);
          }
          return uVar11;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    goto LAB_02c20280;
  }
  if (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) == 0) goto LAB_02c20280;
  uVar11 = _GameCore_Scripts_GameManager__GameStatusEquals_2cff950
                     (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8),4,0);
  puVar3 = PTR_DAT_0607e360;
  if ((uVar11 & 1) != 0) {
    if ((bRam000000000646ea69 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0607e360);
      bRam000000000646ea69 = 1;
    }
    uStack_58 = 0;
    uStack_60 = 0;
    auStack_50._8_8_ = 0;
    auStack_50._0_8_ = 0;
    thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
    auStack_50._0_8_ = param_1;
    thunk_FUN_028d9024(auStack_50,param_1);
    uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
    Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_StoreContainer___OnPurchaseCompleted_g__GoToFullScreenPanel_58_0_d__30e6d64
              ((ulong)&uStack_60 | 8,&uStack_60,*(undefined8 *)puVar3);
    return 0;
  }
  if ((**(long **)(*(long *)PTR_DAT_060740c0 + 0xb8) == 0) || (param_1[0x16] == 0))
  goto LAB_02c20280;
  lVar7 = *(long *)(**(long **)(*(long *)PTR_DAT_060740c0 + 0xb8) + 0x30);
  lVar9 = System_Lazy_object___get_Value_34b5d60(param_1[0x16],*(undefined8 *)PTR_DAT_060743d8);
  puVar3 = PTR_DAT_060778c8;
  if ((lVar9 == 0) || (lVar7 == 0)) goto LAB_02c20280;
  uVar6 = *(undefined8 *)(lVar9 + 0x40);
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
  lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Object___ctor_4ef61b4(lVar9,0);
  if (lVar9 == 0) {
LAB_02abd498:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  puVar5 = (undefined8 *)(lVar9 + 0x10);
  *puVar5 = uVar6;
  uVar6 = thunk_FUN_028d9024(puVar5,uVar6);
  uVar11 = _GameCore_Modules_Purchase_Scripts_UI_PurchaseCanvasController__IsReadyToShowPurchaseSuccessPanel_29bcfb4
                     (uVar6,*puVar5,0);
  puVar3 = PTR_DAT_06070fe8;
  if ((uVar11 & 1) == 0) {
    if (**(long **)(*(long *)PTR_DAT_060740c0 + 0xb8) == 0) goto LAB_02abd498;
    if (*(char *)(**(long **)(*(long *)PTR_DAT_060740c0 + 0xb8) + 0x49) == '\0') {
      return uVar11;
    }
    if ((bRam000000000646dec1 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060713e8);
      FUN_028c25b8(PTR_DAT_06072c60);
      FUN_028c25b8(PTR_DAT_060778f0);
      FUN_028c25b8(PTR_DAT_06070fe8);
      bRam000000000646dec1 = 1;
    }
    lVar9 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                      (*(undefined8 *)puVar3);
    puVar4 = PTR_DAT_06072c60;
    puVar3 = PTR_DAT_060713e8;
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar6 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                      (lVar9,*(undefined8 *)PTR_DAT_060778f0);
    lVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
    _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(lVar9,uVar6,0,1,0);
    if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
      FUN_028c272c();
    }
  }
  else {
    lVar7 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                      (*(undefined8 *)PTR_DAT_06070fe8);
    if (lVar7 == 0) goto LAB_02abd498;
    uVar6 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                      (lVar7,*(undefined8 *)PTR_DAT_060778d0);
    puVar5 = (undefined8 *)(lVar9 + 0x18);
    *puVar5 = uVar6;
    thunk_FUN_028d9024(puVar5,uVar6);
    uVar13 = *puVar5;
    uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713f0);
    System_Func_UniTask____ctor_4a5557c(uVar6,lVar9,*(undefined8 *)PTR_DAT_060778d8,0);
    lVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072c60);
    _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(lVar9,uVar13,uVar6,1,0);
    if (*(int *)(*(long *)PTR_DAT_060713e8 + 0xe0) == 0) {
      FUN_028c272c();
    }
  }
  puVar3 = PTR_DAT_060713e8;
  if ((bRam000000000646dc8b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8,1,1,0);
    FUN_028c25b8(PTR_DAT_06076298);
    FUN_028c25b8(PTR_DAT_060762a0);
    FUN_028c25b8(PTR_DAT_060762a8);
    FUN_028c25b8(PTR_DAT_060762b0);
    FUN_028c25b8(PTR_DAT_060762b8);
    FUN_028c25b8(PTR_DAT_06076270);
    FUN_028c25b8(PTR_DAT_060762c0);
    bRam000000000646dc8b = 1;
  }
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar11 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar11 & 1) == 0) {
    return uVar11;
  }
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar9);
  lVar7 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar9);
  if (lVar7 != 0) {
    lVar7 = *(long *)puVar3;
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c();
      lVar7 = *(long *)puVar3;
    }
    if (**(long **)(lVar7 + 0xb8) == 0) goto LAB_02a8557c;
    System_Collections_Generic_LinkedList_object___Remove_34baf68
              (**(long **)(lVar7 + 0xb8),uVar6,*(undefined8 *)PTR_DAT_060762b8);
  }
  if (lVar9 == 0) {
LAB_02a8557c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined4 *)(lVar9 + 0x20) = 1;
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar11 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
  if ((uVar11 & 1) != 0) {
    lVar7 = *(long *)puVar3;
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c();
      lVar7 = *(long *)puVar3;
    }
    lVar8 = *(long *)(*(long *)(lVar7 + 0xb8) + 8);
    if (lVar8 == 0) goto LAB_02a8557c;
    if (0 < *(int *)(lVar8 + 0x18)) {
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c();
        lVar7 = *(long *)puVar3;
        lVar8 = *(long *)(*(long *)(lVar7 + 0xb8) + 8);
        if (lVar8 == 0) goto LAB_02a8557c;
      }
      if ((*(long *)(lVar8 + 0x10) == 0) ||
         (lVar10 = *(long *)(*(long *)(lVar8 + 0x10) + 0x28), lVar10 == 0)) goto LAB_02a8557c;
      if (*(char *)(lVar10 + 0x10) != '\0') {
        if (*(int *)(lVar7 + 0xe0) == 0) {
          FUN_028c272c();
          lVar8 = *(long *)(*(long *)(*(long *)puVar3 + 0xb8) + 8);
          if (lVar8 == 0) goto LAB_02a8557c;
        }
        System_Collections_Generic_LinkedList_object___Clear_34bab6c
                  (lVar8,*(undefined8 *)PTR_DAT_060762b0);
        _GameCore_Scripts_Commands_CommandManager__CompleteCurrentCommand_2985754();
        _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
      }
    }
  }
  lVar7 = *(long *)puVar3;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *(long *)puVar3;
  }
  if (**(long **)(lVar7 + 0xb8) == 0) goto LAB_02a8557c;
  System_Collections_Generic_LinkedList_object___AddFirst_34ba9fc
            (**(long **)(lVar7 + 0xb8),lVar9,*(undefined8 *)PTR_DAT_060762a0);
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Commands_CommandManager__SubscribeToCompletion_2985114(lVar9);
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar11 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
  puVar2 = (ulong *)PTR_DAT_060713e8;
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar3);
    puVar2 = (ulong *)PTR_DAT_060713e8;
  }
  PTR_DAT_060713e8 = (undefined *)puVar2;
  if ((uVar11 & 1) == 0) {
    if ((bRam000000000646dc95 & 1) == 0) {
      FUN_028c25b8(puVar2);
      FUN_028c25b8(PTR_DAT_06070fe0);
      bRam000000000646dc95 = 1;
    }
    if (*(int *)(*puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar11 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
    if ((uVar11 & 1) != 0) {
      if (*(int *)(*puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
      uVar11 = *puVar2;
      plVar14 = *(long **)(*(long *)(uVar11 + 0xb8) + 0x10);
      if (plVar14 != (long *)0x0) {
        if (*(int *)(uVar11 + 0xe0) == 0) {
          FUN_028c272c();
          uVar11 = *puVar2;
          plVar14 = *(long **)(*(long *)(uVar11 + 0xb8) + 0x10);
          if (plVar14 == (long *)0x0) goto LAB_02a85c1c;
        }
        if ((char)plVar14[2] == '\0') {
          if (*(int *)(uVar11 + 0xe0) == 0) {
            FUN_028c272c();
            plVar14 = *(long **)(*(long *)(*puVar2 + 0xb8) + 0x10);
            if (plVar14 == (long *)0x0) {
LAB_02a85c1c:
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
          }
          UNRECOVERED_JUMPTABLE = *(code **)(*plVar14 + 0x178);
          uVar6 = *(undefined8 *)(*plVar14 + 0x180);
          goto LAB_02a85c10;
        }
      }
      if (*(int *)(uVar11 + 0xe0) == 0) {
        FUN_028c272c();
        uVar11 = *puVar2;
      }
      puVar3 = PTR_DAT_06070fe0;
      if (*(long *)(*(long *)(uVar11 + 0xb8) + 0x10) == 0) {
        uVar11 = *(ulong *)PTR_DAT_06070fe0;
        if (*(int *)(uVar11 + 0xe0) == 0) {
          FUN_028c272c();
          uVar11 = *(ulong *)puVar3;
        }
        lVar9 = **(long **)(uVar11 + 0xb8);
        if (lVar9 != 0) {
          UNRECOVERED_JUMPTABLE = *(code **)(lVar9 + 0x18);
          plVar14 = *(long **)(lVar9 + 0x40);
          uVar6 = *(undefined8 *)(lVar9 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar11 = (*UNRECOVERED_JUMPTABLE)(plVar14,uVar6);
          return uVar11;
        }
      }
    }
    return uVar11;
  }
  if ((bRam000000000646dc8d & 1) == 0) {
    FUN_028c25b8(puVar2);
    FUN_028c25b8(PTR_DAT_06072c60);
    bRam000000000646dc8d = 1;
  }
  if (*(int *)(*puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar11 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar11 & 1) == 0) {
    return uVar11;
  }
  uVar11 = *puVar2;
  if (*(int *)(uVar11 + 0xe0) == 0) {
    FUN_028c272c();
    uVar11 = *puVar2;
  }
  lVar9 = *(long *)(uVar11 + 0xb8);
  plVar14 = *(long **)(lVar9 + 0x10);
  if (plVar14 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06072c60 + 0x130);
    if ((bVar1 <= *(byte *)(*plVar14 + 0x130)) &&
       (*(long *)(*(long *)(*plVar14 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06072c60))
    {
      plVar14 = (long *)plVar14[7];
      if (plVar14 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar11 = (**(code **)(*plVar14 + 0x1b8))(plVar14,0,0,*(undefined8 *)(*plVar14 + 0x1c0));
        return uVar11;
      }
      goto LAB_02a8585c;
    }
  }
  if (*(int *)(uVar11 + 0xe0) == 0) {
    FUN_028c272c();
    lVar9 = *(long *)(*puVar2 + 0xb8);
  }
  plVar14 = *(long **)(lVar9 + 0x10);
  if (plVar14 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85828. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar11 = (**(code **)(*plVar14 + 0x188))(plVar14,*(undefined8 *)(*plVar14 + 400));
    return uVar11;
  }
LAB_02a8585c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

