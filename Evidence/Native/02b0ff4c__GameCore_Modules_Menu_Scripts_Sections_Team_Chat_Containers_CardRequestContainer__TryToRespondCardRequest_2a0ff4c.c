/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.CardRequestContainer$$TryToRespondCardRequest
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__TryToRespondCardRequest (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02a854e8) */
/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.CardRequestContainer$$TryToRespondCardRequest
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__TryToRespondCardRequest
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__TryToRespondCardRequest_2a0ff4c
               (long param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long *plVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  code *UNRECOVERED_JUMPTABLE_00;
  long lVar11;
  long lVar12;
  long *plVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  long lVar16;
  
  if ((bRam000000000646e1ad & 1) == 0) {
                    /* try { // try from 02b0ff68 to 02c0ff6b has its CatchHandler @ 02b102a0 */
    FUN_028c25b8(PTR_DAT_060727c0);
                    /* try { // try from 02b0ff70 to 02c0ff7b has its CatchHandler @ 02b102ac */
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06072530);
                    /* try { // try from 02b0ff90 to 02c10023 has its CatchHandler @ 02b102d4 */
    FUN_028c25b8(PTR_DAT_06079a70);
    FUN_028c25b8(PTR_DAT_06079a78);
    FUN_028c25b8(PTR_DAT_06079a80);
    FUN_028c25b8(PTR_DAT_06079a88);
    FUN_028c25b8(PTR_DAT_06079a90);
    FUN_028c25b8(PTR_DAT_06079a98);
    FUN_028c25b8(PTR_DAT_06079aa0);
    FUN_028c25b8(PTR_DAT_06079aa8);
    FUN_028c25b8(PTR_DAT_06079ab0);
    FUN_028c25b8(PTR_DAT_06079ab8);
    bRam000000000646e1ad = 1;
  }
  puVar2 = PTR_DAT_06072530;
  uVar7 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__get_IsExpired_2a0e8fc
                    (param_1);
  if (((uVar7 & 1) == 0) &&
     (uVar7 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__get_FullyResponded_2a0e954
                        (param_1), (uVar7 & 1) == 0)) {
                    /* try { // try from 02b100a8 to 02c100b3 has its CatchHandler @ 02b102b8 */
    uVar7 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__get_IsHelpedByMe_2a0e9ac
                      (param_1);
    if ((uVar7 & 1) == 0) {
      lVar16 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__get_LiveEvent_2a0e768
                         (param_1);
                    /* try { // try from 02b10100 to 02c1010b has its CatchHandler @ 02b102d4 */
      if (((lVar16 == 0) || (*(long *)(lVar16 + 0x20) == 0)) ||
         (lVar16 = *(long *)(*(long *)(lVar16 + 0x20) + 0x78), lVar16 == 0)) {
LAB_02b10240:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar7 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_AssetTransferData__get_IsReadyToSend_2b37d74
                        (lVar16,0);
      if ((uVar7 & 1) == 0) {
        lVar16 = **(long **)(*(long *)puVar2 + 0xb8);
        if (lVar16 == 0) {
          return;
        }
        puVar15 = (undefined8 *)PTR_DAT_06079ab8;
        puVar14 = (undefined8 *)PTR_DAT_06079a78;
        if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
                    /* try { // try from 02b101a4 to 02c1025f has its CatchHandler @ 02b0fb44 */
          FUN_028c272c();
          puVar15 = (undefined8 *)PTR_DAT_06079ab8;
          puVar14 = (undefined8 *)PTR_DAT_06079a78;
        }
      }
      else {
        lVar16 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__get_Service_2a0e7fc
                           ();
                    /* try { // try from 02b1011c to 02c101a3 has its CatchHandler @ 02b10300 */
        if ((*(long *)(param_1 + 0x38) == 0) || (lVar16 == 0)) goto LAB_02b10240;
        uVar7 = _Project_Scripts_Backend_Services_CardCollectionService__HasSpareCard_2ca6144
                          (lVar16,*(undefined8 *)(*(long *)(param_1 + 0x38) + 0x58),0);
        if ((uVar7 & 1) == 0) {
          lVar16 = **(long **)(*(long *)puVar2 + 0xb8);
          if (lVar16 == 0) {
            return;
          }
          puVar15 = (undefined8 *)PTR_DAT_06079a80;
          puVar14 = (undefined8 *)PTR_DAT_06079a88;
          if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
            FUN_028c272c();
            puVar15 = (undefined8 *)PTR_DAT_06079a80;
            puVar14 = (undefined8 *)PTR_DAT_06079a88;
          }
        }
        else {
          lVar16 = _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer__get_Service_2a0e7fc
                             ();
          puVar3 = PTR_DAT_06079ac0;
          if (lVar16 == 0) goto LAB_02b10240;
          if (*(char *)(lVar16 + 0x28) == '\0') {
            if ((bRam000000000646e1ae & 1) == 0) {
              FUN_028c25b8(PTR_DAT_060713e8);
              FUN_028c25b8(PTR_DAT_060713f0);
              FUN_028c25b8(PTR_DAT_06072c60);
              FUN_028c25b8(PTR_DAT_06079ac8);
              FUN_028c25b8(PTR_DAT_06070fe8);
              FUN_028c25b8(PTR_DAT_06079ad0);
              FUN_028c25b8(PTR_DAT_06079ac0);
              bRam000000000646e1ae = 1;
            }
            lVar16 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
            _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_CardRequestContainer___c__DisplayClass74_0___ctor_2a32250
                      (lVar16,0);
            puVar2 = PTR_DAT_06070fe8;
            if (lVar16 == 0) {
LAB_02b103bc:
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            *(long *)(lVar16 + 0x18) = param_1;
            thunk_FUN_028d9024((long *)(lVar16 + 0x18),param_1);
            lVar9 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                              (*(undefined8 *)puVar2);
            puVar5 = PTR_DAT_06079ad0;
            puVar4 = PTR_DAT_06072c60;
            puVar3 = PTR_DAT_060713f0;
            puVar2 = PTR_DAT_060713e8;
            if (lVar9 == 0) goto LAB_02b103bc;
            uVar8 = _GameCore_Scripts_UI_Panel_SO_PanelInitializer__GetPanel_object__31fbe70
                              (lVar9,*(undefined8 *)PTR_DAT_06079ac8);
            puVar15 = (undefined8 *)(lVar16 + 0x10);
            *puVar15 = uVar8;
            thunk_FUN_028d9024(puVar15,uVar8);
            uVar10 = *puVar15;
            uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
            System_Func_UniTask____ctor_4a5557c(uVar8,lVar16,*(undefined8 *)puVar5,0);
            lVar16 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
            _GameCore_Scripts_Commands_Commands_PanelCommand___ctor_2987d24(lVar16,uVar10,uVar8,1,0)
            ;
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
            uVar7 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
            if ((uVar7 & 1) == 0) {
              return;
            }
            if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar8 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar16);
            lVar9 = _GameCore_Scripts_Commands_CommandManager__SearchInFlow_2985580(lVar16);
            if (lVar9 != 0) {
              lVar9 = *(long *)puVar2;
              if (*(int *)(lVar9 + 0xe0) == 0) {
                FUN_028c272c();
                lVar9 = *(long *)puVar2;
              }
              if (**(long **)(lVar9 + 0xb8) == 0) goto LAB_02a8557c;
              System_Collections_Generic_LinkedList_object___Remove_34baf68
                        (**(long **)(lVar9 + 0xb8),uVar8,*(undefined8 *)PTR_DAT_060762b8);
            }
            if (lVar16 == 0) {
LAB_02a8557c:
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            *(undefined4 *)(lVar16 + 0x20) = 1;
            if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar7 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8()
            ;
            if ((uVar7 & 1) != 0) {
              lVar9 = *(long *)puVar2;
              if (*(int *)(lVar9 + 0xe0) == 0) {
                FUN_028c272c();
                lVar9 = *(long *)puVar2;
              }
              lVar11 = *(long *)(*(long *)(lVar9 + 0xb8) + 8);
              if (lVar11 == 0) goto LAB_02a8557c;
              if (0 < *(int *)(lVar11 + 0x18)) {
                if (*(int *)(lVar9 + 0xe0) == 0) {
                  FUN_028c272c();
                  lVar9 = *(long *)puVar2;
                  lVar11 = *(long *)(*(long *)(lVar9 + 0xb8) + 8);
                  if (lVar11 == 0) goto LAB_02a8557c;
                }
                if ((*(long *)(lVar11 + 0x10) == 0) ||
                   (lVar12 = *(long *)(*(long *)(lVar11 + 0x10) + 0x28), lVar12 == 0))
                goto LAB_02a8557c;
                if (*(char *)(lVar12 + 0x10) != '\0') {
                  if (*(int *)(lVar9 + 0xe0) == 0) {
                    FUN_028c272c();
                    lVar11 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
                    if (lVar11 == 0) goto LAB_02a8557c;
                  }
                  System_Collections_Generic_LinkedList_object___Clear_34bab6c
                            (lVar11,*(undefined8 *)PTR_DAT_060762b0);
                  _GameCore_Scripts_Commands_CommandManager__CompleteCurrentCommand_2985754();
                  _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
                }
              }
            }
            lVar9 = *(long *)puVar2;
            if (*(int *)(lVar9 + 0xe0) == 0) {
              FUN_028c272c();
              lVar9 = *(long *)puVar2;
            }
            if (**(long **)(lVar9 + 0xb8) == 0) goto LAB_02a8557c;
            System_Collections_Generic_LinkedList_object___AddFirst_34ba9fc
                      (**(long **)(lVar9 + 0xb8),lVar16,*(undefined8 *)PTR_DAT_060762a0);
            if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
              FUN_028c272c();
            }
            _GameCore_Scripts_Commands_CommandManager__SubscribeToCompletion_2985114(lVar16);
            if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar7 = _GameCore_Scripts_Commands_CommandManager__get_IsCurrentCommandRunning_2984ee8()
            ;
            plVar6 = (long *)PTR_DAT_060713e8;
            if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
              FUN_028c272c(*(long *)puVar2);
              plVar6 = (long *)PTR_DAT_060713e8;
            }
            PTR_DAT_060713e8 = (undefined *)plVar6;
            if ((uVar7 & 1) == 0) {
              if ((bRam000000000646dc95 & 1) == 0) {
                FUN_028c25b8(plVar6);
                FUN_028c25b8(PTR_DAT_06070fe0);
                bRam000000000646dc95 = 1;
              }
              if (*(int *)(*plVar6 + 0xe0) == 0) {
                FUN_028c272c();
              }
              uVar7 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
              if ((uVar7 & 1) != 0) {
                if (*(int *)(*plVar6 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                _GameCore_Scripts_Commands_CommandManager__SetCurrentCommand_2985860();
                lVar16 = *plVar6;
                plVar13 = *(long **)(*(long *)(lVar16 + 0xb8) + 0x10);
                if (plVar13 != (long *)0x0) {
                  if (*(int *)(lVar16 + 0xe0) == 0) {
                    FUN_028c272c();
                    lVar16 = *plVar6;
                    plVar13 = *(long **)(*(long *)(lVar16 + 0xb8) + 0x10);
                    if (plVar13 == (long *)0x0) goto LAB_02a85c1c;
                  }
                  if ((char)plVar13[2] == '\0') {
                    if (*(int *)(lVar16 + 0xe0) == 0) {
                      FUN_028c272c();
                      plVar13 = *(long **)(*(long *)(*plVar6 + 0xb8) + 0x10);
                      if (plVar13 == (long *)0x0) {
LAB_02a85c1c:
                    /* WARNING: Subroutine does not return */
                        FUN_028c284c();
                      }
                    }
                    UNRECOVERED_JUMPTABLE_00 = *(code **)(*plVar13 + 0x178);
                    uVar8 = *(undefined8 *)(*plVar13 + 0x180);
                    goto LAB_02a85c10;
                  }
                }
                if (*(int *)(lVar16 + 0xe0) == 0) {
                  FUN_028c272c();
                  lVar16 = *plVar6;
                }
                puVar2 = PTR_DAT_06070fe0;
                if (*(long *)(*(long *)(lVar16 + 0xb8) + 0x10) == 0) {
                  lVar16 = *(long *)PTR_DAT_06070fe0;
                  if (*(int *)(lVar16 + 0xe0) == 0) {
                    FUN_028c272c();
                    lVar16 = *(long *)puVar2;
                  }
                  lVar16 = **(long **)(lVar16 + 0xb8);
                  if (lVar16 != 0) {
                    UNRECOVERED_JUMPTABLE_00 = *(code **)(lVar16 + 0x18);
                    plVar13 = *(long **)(lVar16 + 0x40);
                    uVar8 = *(undefined8 *)(lVar16 + 0x28);
LAB_02a85c10:
                    /* WARNING: Could not recover jumptable at 0x02a85c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (*UNRECOVERED_JUMPTABLE_00)(plVar13,uVar8);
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
            uVar7 = _GameCore_Scripts_Commands_CommandManager__get_IsRunning_29850b4();
            if ((uVar7 & 1) == 0) {
              return;
            }
            lVar16 = *plVar6;
            if (*(int *)(lVar16 + 0xe0) == 0) {
              FUN_028c272c();
              lVar16 = *plVar6;
            }
            lVar9 = *(long *)(lVar16 + 0xb8);
            plVar13 = *(long **)(lVar9 + 0x10);
            if (plVar13 != (long *)0x0) {
              bVar1 = *(byte *)(*(long *)PTR_DAT_06072c60 + 0x130);
              if ((bVar1 <= *(byte *)(*plVar13 + 0x130)) &&
                 (*(long *)(*(long *)(*plVar13 + 200) + (ulong)bVar1 * 8 + -8) ==
                  *(long *)PTR_DAT_06072c60)) {
                plVar6 = (long *)plVar13[7];
                if (plVar6 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a85858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (**(code **)(*plVar6 + 0x1b8))(plVar6,0,0,*(undefined8 *)(*plVar6 + 0x1c0));
                  return;
                }
                goto LAB_02a8585c;
              }
            }
            if (*(int *)(lVar16 + 0xe0) == 0) {
              FUN_028c272c();
              lVar9 = *(long *)(*plVar6 + 0xb8);
            }
            plVar6 = *(long **)(lVar9 + 0x10);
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
          lVar16 = **(long **)(*(long *)puVar2 + 0xb8);
          if (lVar16 == 0) {
            return;
          }
          puVar15 = (undefined8 *)PTR_DAT_06079a98;
          puVar14 = (undefined8 *)PTR_DAT_06079a90;
          if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
            FUN_028c272c();
            puVar15 = (undefined8 *)PTR_DAT_06079a98;
            puVar14 = (undefined8 *)PTR_DAT_06079a90;
          }
        }
      }
    }
    else {
      lVar16 = **(long **)(*(long *)puVar2 + 0xb8);
      if (lVar16 == 0) {
        return;
      }
                    /* try { // try from 02b100c8 to 02c100cf has its CatchHandler @ 02b1029c */
      puVar15 = (undefined8 *)PTR_DAT_06079aa8;
      puVar14 = (undefined8 *)PTR_DAT_06079ab0;
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
        puVar15 = (undefined8 *)PTR_DAT_06079aa8;
        puVar14 = (undefined8 *)PTR_DAT_06079ab0;
      }
    }
    param_1 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                        (*puVar15,*puVar14,0);
    uVar8 = *(undefined8 *)(lVar16 + 0x40);
    UNRECOVERED_JUMPTABLE_00 = *(code **)(lVar16 + 0x18);
    uVar10 = *(undefined8 *)(lVar16 + 0x28);
  }
  else {
    lVar16 = **(long **)(*(long *)puVar2 + 0xb8);
    if (lVar16 != 0) {
                    /* try { // try from 02b10048 to 02c10053 has its CatchHandler @ 02b102c0 */
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar8 = _GameCore_Scripts_Utilities_Extensions_Extensions__Localize_2d0dca8
                        (*(undefined8 *)PTR_DAT_06079a70,*(undefined8 *)PTR_DAT_06079aa0,0);
                    /* try { // try from 02b10078 to 02c10083 has its CatchHandler @ 02b102bc */
      (**(code **)(lVar16 + 0x18))
                (*(undefined8 *)(lVar16 + 0x40),uVar8,*(undefined8 *)(lVar16 + 0x28));
    }
    lVar16 = *(long *)(param_1 + 0x100);
    if (lVar16 == 0) {
      return;
    }
    UNRECOVERED_JUMPTABLE_00 = *(code **)(lVar16 + 0x18);
    uVar8 = *(undefined8 *)(lVar16 + 0x40);
    uVar10 = *(undefined8 *)(lVar16 + 0x28);
  }
                    /* WARNING: Could not recover jumptable at 0x02b10220. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(uVar8,param_1,uVar10);
  return;
}

