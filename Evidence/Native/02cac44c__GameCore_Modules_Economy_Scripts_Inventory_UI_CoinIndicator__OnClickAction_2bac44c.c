/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.UI.CoinIndicator$$OnClickAction
void _GameCore_Modules_Economy_Scripts_Inventory_UI_CoinIndicator__OnClickAction (_GameCore_Modules_Economy_Scripts_Inventory_UI_CoinIndicator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a854e8) */
/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.UI.CoinIndicator$$OnClickAction
   void _GameCore_Modules_Economy_Scripts_Inventory_UI_CoinIndicator__OnClickAction
   (_GameCore_Modules_Economy_Scripts_Inventory_UI_CoinIndicator_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Economy_Scripts_Inventory_UI_CoinIndicator__OnClickAction_2bac44c
               (long param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  ulong uVar6;
  code *UNRECOVERED_JUMPTABLE;
  long lVar7;
  long lVar8;
  long *plVar9;
  int *piVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  undefined8 *puVar14;
  long *plVar15;
  undefined8 uVar16;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long lStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  
                    /* try { // try from 02cac44c to 02dac463 has its CatchHandler @ 02cac540 */
  if ((bRam000000000646ef62 & 1) == 0) {
                    /* try { // try from 02cac464 to 02dac52f has its CatchHandler @ 02cabfbc */
    FUN_028c25b8(PTR_DAT_060713d8);
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060713f8);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646ef62 = 1;
  }
  lVar7 = *(long *)(param_1 + 0x38);
  if (lVar7 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02cac4c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar7 + 0x18))(*(undefined8 *)(lVar7 + 0x40),*(undefined8 *)(lVar7 + 0x28));
    return;
  }
  if (*(int *)(*(long *)PTR_DAT_060713e8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = _GameCore_Scripts_Commands_CommandManager__IsThereAnyCommandInFlow_2986b40(0);
  if ((uVar6 & 1) != 0) {
    return;
  }
  if (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) == 0) {
LAB_02cac5f4:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar11 = *(undefined8 *)(**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) + 0x38);
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02cac530 to 02dac53f has its CatchHandler @ 02cac540 */
  uVar6 = UnityEngine_Object__op_Implicit_586c418(uVar11,0);
                    /* catch() { ... } // from try @ 02cac44c with catch @ 02cac540
                       catch() { ... } // from try @ 02cac530 with catch @ 02cac540 */
                    /* try { // try from 02cac544 to 02dac547 has its CatchHandler @ 02cac550 */
                    /* try { // try from 02cac548 to 02dac553 has its CatchHandler @ 02cabfbc */
                    /* catch() { ... } // from try @ 02cac544 with catch @ 02cac550 */
  lVar13 = *(long *)PTR_DAT_060713d8;
  lVar7 = *(long *)(lVar13 + 0x38);
  lVar12 = **(long **)(*(long *)PTR_DAT_060713f8 + 0xb8);
  if (lVar7 == 0) {
    FUN_028afdac(lVar13);
    lVar7 = *(long *)(lVar13 + 0x38);
  }
  lVar7 = *(long *)(lVar7 + 0x10);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_028afd50();
  }
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar7 = *(long *)(*(long *)(lVar13 + 0x38) + 0x10);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_028afd50();
  }
  puVar3 = PTR_DAT_06077900;
  puVar2 = PTR_DAT_06070f10;
  if (lVar12 == 0) goto LAB_02cac5f4;
  uVar11 = **(undefined8 **)(lVar7 + 0xb8);
  if ((uVar6 & 1) != 0) {
    if ((bRam000000000646deff & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060778f8,3,1,uVar11,0);
      FUN_028c25b8(PTR_DAT_0606d8f8);
      FUN_028c25b8(PTR_DAT_06077c50);
      FUN_028c25b8(PTR_DAT_06070f10);
      bRam000000000646deff = 1;
    }
    lVar7 = **(long **)(*(long *)puVar2 + 0xb8);
    if (lVar7 != 0) {
      uVar16 = *(undefined8 *)(lVar7 + 0x38);
      if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar6 = UnityEngine_Object__op_Implicit_586c418(uVar16,0);
      if ((uVar6 & 1) == 0) {
        return;
      }
      lVar7 = **(long **)(*(long *)puVar2 + 0xb8);
      if (((lVar7 != 0) && (lVar7 = *(long *)(lVar7 + 0x38), lVar7 != 0)) &&
         (lVar7 = _GameCore_Modules_Menu_Scripts_Controllers_MenuController__get_SectionsController_2a503dc
                            (lVar7,0), lVar7 != 0)) {
        uVar16 = _GameCore_Modules_Menu_Scripts_Sections_SectionsController__GetSection_object__31fee98
                           (lVar7,0,*(undefined8 *)PTR_DAT_06077c50);
        puVar14 = (undefined8 *)(lVar12 + 0x90);
        *puVar14 = uVar16;
        thunk_FUN_028d9024(puVar14,uVar16);
        if (*(int *)(lVar7 + 0x48) == 0) {
          return;
        }
        plVar15 = (long *)*puVar14;
        if (plVar15 != (long *)0x0) {
          lVar12 = *plVar15;
          uVar6 = (ulong)*(ushort *)(lVar12 + 0x12e);
          if (uVar6 != 0) {
            piVar10 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
            do {
              if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_060778f8) {
                puVar14 = (undefined8 *)(lVar12 + (long)(*piVar10 + 0xf) * 0x10 + 0x138);
                goto LAB_02ac5e84;
              }
              uVar6 = uVar6 - 1;
              piVar10 = piVar10 + 4;
            } while (uVar6 != 0);
          }
          puVar14 = (undefined8 *)FUN_028afe54(plVar15,*(long *)PTR_DAT_060778f8,0xf);
LAB_02ac5e84:
          (*(code *)*puVar14)(plVar15,3,1,0,uVar11,puVar14[1]);
          *(undefined1 *)(lVar7 + 0x58) = 1;
          puVar2 = PTR_DAT_060786a0;
          if ((bRam000000000646dfde & 1) == 0) {
            FUN_028c25b8(PTR_DAT_060786a0);
            bRam000000000646dfde = 1;
          }
          uStack_58 = 0;
          uStack_54 = 0;
          uStack_60 = 0;
          uStack_5c = 0;
          uStack_50 = 0;
          uStack_78 = 0;
          uStack_80 = 0;
          lStack_68 = 0;
          uStack_70 = 0;
          thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
          lStack_68 = lVar7;
          thunk_FUN_028d9024(&lStack_68,lVar7);
          uStack_5c = 0;
          uStack_58 = 0;
          uStack_60 = 0;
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
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646df00 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713e8);
    FUN_028c25b8(PTR_DAT_060713f0);
    FUN_028c25b8(PTR_DAT_06072c60);
    FUN_028c25b8(PTR_DAT_06077908);
    FUN_028c25b8(PTR_DAT_06070fe8);
    FUN_028c25b8(PTR_DAT_06077910);
    FUN_028c25b8(PTR_DAT_06077900);
    bRam000000000646df00 = 1;
  }
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Object___ctor_4ef61b4(lVar7,0);
  puVar2 = PTR_DAT_06070fe8;
  if (lVar7 == 0) {
LAB_02abdc04:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(long *)(lVar7 + 0x10) = lVar12;
  thunk_FUN_028d9024((long *)(lVar7 + 0x10),lVar12);
  *(undefined8 *)(lVar7 + 0x20) = uVar11;
  *(undefined4 *)(lVar7 + 0x18) = 4;
  *(undefined4 *)(lVar7 + 0x1c) = 1;
  thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x20),uVar11);
  lVar13 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                     (*(undefined8 *)puVar2);
  puVar5 = PTR_DAT_06077910;
  puVar4 = PTR_DAT_06072c60;
  puVar3 = PTR_DAT_060713f0;
  puVar2 = PTR_DAT_060713e8;
  if (lVar13 == 0) goto LAB_02abdc04;
  uVar11 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                     (lVar13,*(undefined8 *)PTR_DAT_06077908);
  puVar14 = (undefined8 *)(lVar7 + 0x28);
  *puVar14 = uVar11;
  thunk_FUN_028d9024(puVar14,uVar11);
  *(undefined8 *)(lVar12 + 0x90) = *puVar14;
  thunk_FUN_028d9024((undefined8 *)(lVar12 + 0x90));
  uVar16 = *puVar14;
  uVar11 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Func_UniTask____ctor_4a5557c(uVar11,lVar7,*(undefined8 *)puVar5,0);
  lVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(lVar7,uVar16,uVar11,1,0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar2 = PTR_DAT_060713e8;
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
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar6 & 1) == 0) {
    return;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar11 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar7);
  lVar12 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar7);
  if (lVar12 != 0) {
    lVar12 = *(long *)puVar2;
    if (*(int *)(lVar12 + 0xe0) == 0) {
      FUN_028c272c();
      lVar12 = *(long *)puVar2;
    }
    if (**(long **)(lVar12 + 0xb8) == 0) goto LAB_02a8557c;
    System_Collections_Generic_LinkedList_object___Remove_34baf68
              (**(long **)(lVar12 + 0xb8),uVar11,*(undefined8 *)PTR_DAT_060762b8);
  }
  if (lVar7 == 0) {
LAB_02a8557c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  *(undefined4 *)(lVar7 + 0x20) = 1;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
  if ((uVar6 & 1) != 0) {
    lVar12 = *(long *)puVar2;
    if (*(int *)(lVar12 + 0xe0) == 0) {
      FUN_028c272c();
      lVar12 = *(long *)puVar2;
    }
    lVar13 = *(long *)(*(long *)(lVar12 + 0xb8) + 8);
    if (lVar13 == 0) goto LAB_02a8557c;
    if (0 < *(int *)(lVar13 + 0x18)) {
      if (*(int *)(lVar12 + 0xe0) == 0) {
        FUN_028c272c();
        lVar12 = *(long *)puVar2;
        lVar13 = *(long *)(*(long *)(lVar12 + 0xb8) + 8);
        if (lVar13 == 0) goto LAB_02a8557c;
      }
      if ((*(long *)(lVar13 + 0x10) == 0) ||
         (lVar8 = *(long *)(*(long *)(lVar13 + 0x10) + 0x28), lVar8 == 0)) goto LAB_02a8557c;
      if (*(char *)(lVar8 + 0x10) != '\0') {
        if (*(int *)(lVar12 + 0xe0) == 0) {
          FUN_028c272c();
          lVar13 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
          if (lVar13 == 0) goto LAB_02a8557c;
        }
        System_Collections_Generic_LinkedList_object___Clear_34bab6c
                  (lVar13,*(undefined8 *)PTR_DAT_060762b0);
        _GameCore_Scripts_Commands_CommandManager__CompleteCurrentCommand_2985754();
        _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
      }
    }
  }
  lVar12 = *(long *)puVar2;
  if (*(int *)(lVar12 + 0xe0) == 0) {
    FUN_028c272c();
    lVar12 = *(long *)puVar2;
  }
  if (**(long **)(lVar12 + 0xb8) == 0) goto LAB_02a8557c;
  System_Collections_Generic_LinkedList_object___AddFirst_34ba9fc
            (**(long **)(lVar12 + 0xb8),lVar7,*(undefined8 *)PTR_DAT_060762a0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Commands_CommandManager__SubscribeToCompletion_2985114(lVar7);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8();
  plVar15 = (long *)PTR_DAT_060713e8;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
    plVar15 = (long *)PTR_DAT_060713e8;
  }
  PTR_DAT_060713e8 = (undefined *)plVar15;
  if ((uVar6 & 1) == 0) {
    if ((bRam000000000646dc95 & 1) == 0) {
      FUN_028c25b8(plVar15);
      FUN_028c25b8(PTR_DAT_06070fe0);
      bRam000000000646dc95 = 1;
    }
    if (*(int *)(*plVar15 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar6 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
    if ((uVar6 & 1) != 0) {
      if (*(int *)(*plVar15 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
      lVar7 = *plVar15;
      plVar9 = *(long **)(*(long *)(lVar7 + 0xb8) + 0x10);
      if (plVar9 != (long *)0x0) {
        if (*(int *)(lVar7 + 0xe0) == 0) {
          FUN_028c272c();
          lVar7 = *plVar15;
          plVar9 = *(long **)(*(long *)(lVar7 + 0xb8) + 0x10);
          if (plVar9 == (long *)0x0) goto LAB_02a85c1c;
        }
        if ((char)plVar9[2] == '\0') {
          if (*(int *)(lVar7 + 0xe0) == 0) {
            FUN_028c272c();
            plVar9 = *(long **)(*(long *)(*plVar15 + 0xb8) + 0x10);
            if (plVar9 == (long *)0x0) {
LAB_02a85c1c:
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
          }
          UNRECOVERED_JUMPTABLE = *(code **)(*plVar9 + 0x178);
          uVar11 = *(undefined8 *)(*plVar9 + 0x180);
          goto LAB_02a85c10;
        }
      }
      if (*(int *)(lVar7 + 0xe0) == 0) {
        FUN_028c272c();
        lVar7 = *plVar15;
      }
      puVar2 = PTR_DAT_06070fe0;
      if (*(long *)(*(long *)(lVar7 + 0xb8) + 0x10) == 0) {
        lVar7 = *(long *)PTR_DAT_06070fe0;
        if (*(int *)(lVar7 + 0xe0) == 0) {
          FUN_028c272c();
          lVar7 = *(long *)puVar2;
        }
        lVar7 = **(long **)(lVar7 + 0xb8);
        if (lVar7 != 0) {
          UNRECOVERED_JUMPTABLE = *(code **)(lVar7 + 0x18);
          plVar9 = *(long **)(lVar7 + 0x40);
          uVar11 = *(undefined8 *)(lVar7 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)(plVar9,uVar11);
          return;
        }
      }
    }
    return;
  }
  if ((bRam000000000646dc8d & 1) == 0) {
    FUN_028c25b8(plVar15);
    FUN_028c25b8(PTR_DAT_06072c60);
    bRam000000000646dc8d = 1;
  }
  if (*(int *)(*plVar15 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
  if ((uVar6 & 1) == 0) {
    return;
  }
  lVar7 = *plVar15;
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar7 = *plVar15;
  }
  lVar12 = *(long *)(lVar7 + 0xb8);
  plVar9 = *(long **)(lVar12 + 0x10);
  if (plVar9 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06072c60 + 0x130);
    if ((bVar1 <= *(byte *)(*plVar9 + 0x130)) &&
       (*(long *)(*(long *)(*plVar9 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06072c60)) {
      plVar15 = (long *)plVar9[7];
      if (plVar15 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar15 + 0x1b8))(plVar15,0,0,*(undefined8 *)(*plVar15 + 0x1c0));
        return;
      }
      goto LAB_02a8585c;
    }
  }
  if (*(int *)(lVar7 + 0xe0) == 0) {
    FUN_028c272c();
    lVar12 = *(long *)(*plVar15 + 0xb8);
  }
  plVar15 = *(long **)(lVar12 + 0x10);
  if (plVar15 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85828. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar15 + 0x188))(plVar15,*(undefined8 *)(*plVar15 + 400));
    return;
  }
LAB_02a8585c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

