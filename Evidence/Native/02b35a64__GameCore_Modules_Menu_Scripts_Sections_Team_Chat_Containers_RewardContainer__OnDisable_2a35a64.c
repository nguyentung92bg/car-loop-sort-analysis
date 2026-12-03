/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.RewardContainer$$OnDisable
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_RewardContainer__OnDisable (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_RewardContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e4f35c) */
/* WARNING: Removing unreachable block (ram,0x02e4f370) */
/* WARNING: Removing unreachable block (ram,0x02e4f374) */
/* WARNING: Removing unreachable block (ram,0x02e4f390) */
/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Containers.RewardContainer$$OnDisable
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_RewardContainer__OnDisable
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_RewardContainer_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Containers_RewardContainer__OnDisable_2a35a64
               (long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long *plVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  long *plVar10;
  undefined8 *puVar11;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long lVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  undefined8 uVar17;
  
  puVar2 = PTR_DAT_0606ff70;
  plVar5 = *(long **)(param_1 + 0x50);
  if (plVar5 == (long *)0x0) {
    return;
  }
  if ((bRam000000000646fdc4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ff70,0,0);
    FUN_028c25b8(PTR_DAT_0608b0a8);
    bRam000000000646fdc4 = 1;
  }
  lVar6 = *(long *)puVar2;
  plVar10 = (long *)PTR_DAT_0608b0a8;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar2;
    plVar10 = (long *)PTR_DAT_0608b0a8;
  }
  PTR_DAT_0608b0a8 = (undefined *)plVar10;
  if (((plVar5 != (long *)0x0) && (*(char *)(*(long *)(lVar6 + 0xb8) + 0x90) != '\0')) &&
     ((char)plVar5[0x1d] != '\0')) {
    if (*(char *)((long)plVar5 + 0xe9) == '\0') {
      lVar6 = *plVar10;
      if (*(int *)(lVar6 + 0xe0) == 0) {
        FUN_028c272c();
        lVar6 = *plVar10;
      }
      if (*(char *)(*(long *)(lVar6 + 0xb8) + 0x44) == '\0') {
        if (*(int *)(lVar6 + 0xe0) == 0) {
          FUN_028c272c();
        }
        if ((bRam000000000646fefb & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06070a40,1,0);
          FUN_028c25b8(PTR_DAT_06070a48);
          FUN_028c25b8(PTR_DAT_0608bf98);
          FUN_028c25b8(PTR_DAT_0608c018);
          FUN_028c25b8(PTR_DAT_0608b0a8);
          bRam000000000646fefb = 1;
        }
        if (plVar5 != (long *)0x0) {
          if (plVar5[0x11] != 0) {
            DG_Tweening_Tween__OnTweenCallback_2d52e28(plVar5[0x11],plVar5,0);
          }
          if (*(int *)(*(long *)PTR_DAT_0608b0a8 + 0xe0) == 0) {
            FUN_028c272c();
          }
          DG_Tweening_Core_TweenManager__RemoveActiveTween_2d75848(plVar5);
          puVar2 = PTR_DAT_0608b0a8;
          iVar13 = (int)plVar5[2];
          if (*(char *)((long)plVar5 + 0x9a) == '\0') {
            if (iVar13 == 0) {
              lVar6 = *(long *)PTR_DAT_0608b0a8;
              if (*(int *)(lVar6 + 0xe0) == 0) {
                FUN_028c272c();
                lVar6 = *(long *)puVar2;
              }
              *(int *)(*(long *)(lVar6 + 0xb8) + 0x3c) =
                   *(int *)(*(long *)(lVar6 + 0xb8) + 0x3c) + -1;
            }
            else if (iVar13 == 1) {
              lVar6 = *(long *)PTR_DAT_0608b0a8;
              if (*(int *)(lVar6 + 0xe0) == 0) {
                FUN_028c272c();
                lVar6 = *(long *)puVar2;
              }
              puVar4 = PTR_DAT_0608bf98;
              *(int *)(*(long *)(lVar6 + 0xb8) + 0x40) =
                   *(int *)(*(long *)(lVar6 + 0xb8) + 0x40) + -1;
              puVar3 = PTR_DAT_06070a48;
              if (*plVar5 != *(long *)puVar4) {
LAB_02e76318:
                    /* WARNING: Subroutine does not return */
                FUN_028c2bcc(plVar5);
              }
              lVar6 = plVar5[0x24];
              if (lVar6 != 0) {
                iVar13 = *(int *)(lVar6 + 0x18);
                if (iVar13 < 1) goto LAB_02e762f0;
                iVar15 = 0;
                do {
                  uVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                                    (lVar6,iVar15,*(undefined8 *)puVar3);
                  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                    FUN_028c272c(*(long *)puVar2);
                  }
                  DG_Tweening_Core_TweenManager__Despawn_2d75e48(uVar7,0);
                  iVar15 = iVar15 + 1;
                  if (iVar13 == iVar15) goto LAB_02e762f0;
                  lVar6 = plVar5[0x24];
                } while (lVar6 != 0);
              }
              goto LAB_02e76088;
            }
          }
          else if (iVar13 == 0) {
            lVar6 = *(long *)PTR_DAT_0608b0a8;
            if (*(int *)(lVar6 + 0xe0) == 0) {
              FUN_028c272c();
              lVar6 = *(long *)puVar2;
            }
            lVar12 = *(long *)(lVar6 + 0xb8);
            if (*(int *)(lVar12 + 0x84) == -1) {
              if (*(int *)(lVar6 + 0xe0) == 0) {
                FUN_028c272c();
                lVar6 = *(long *)puVar2;
                lVar12 = *(long *)(lVar6 + 0xb8);
              }
              iVar13 = *(int *)(lVar12 + 8) + -1;
              *(int *)(lVar12 + 0x80) = iVar13;
              *(int *)(lVar12 + 0x84) = iVar13;
            }
            iVar13 = *(int *)(lVar6 + 0xe0);
            if (iVar13 == 0) {
              FUN_028c272c();
              lVar6 = *(long *)puVar2;
              iVar13 = *(int *)(lVar6 + 0xe0);
            }
            lVar12 = *(long *)(lVar6 + 0xb8);
            iVar15 = *(int *)(lVar12 + 8);
            iVar1 = *(int *)(lVar12 + 0x84);
            if (iVar13 == 0) {
              FUN_028c272c();
              lVar6 = *(long *)puVar2;
              lVar12 = *(long *)(lVar6 + 0xb8);
            }
            if (iVar1 < iVar15 + -1) {
              plVar10 = *(long **)(lVar12 + 0x50);
              if (plVar10 == (long *)0x0) goto LAB_02e76088;
              iVar13 = *(int *)(lVar12 + 0x84);
              lVar6 = thunk_FUN_0287a254(plVar5,*(undefined8 *)(*plVar10 + 0x40));
              if (lVar6 == 0) {
LAB_02e76320:
                uVar7 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
                FUN_028c271c(uVar7,0);
              }
              uVar16 = iVar13 + 1;
              if (*(uint *)(plVar10 + 3) <= uVar16) {
LAB_02e76314:
                    /* WARNING: Subroutine does not return */
                FUN_028c2854();
              }
              plVar10[(long)(int)uVar16 + 4] = (long)plVar5;
              thunk_FUN_028d9024(plVar10 + (long)(int)uVar16 + 4,plVar5);
              lVar6 = *(long *)puVar2;
              lVar12 = *(long *)(lVar6 + 0xb8);
              iVar13 = *(int *)(lVar12 + 0x84) + 1;
              *(int *)(lVar12 + 0x84) = iVar13;
              if (iVar13 < *(int *)(lVar12 + 0x80)) {
                if (*(int *)(lVar6 + 0xe0) == 0) {
                  FUN_028c272c();
                  lVar6 = *(long *)puVar2;
                  lVar12 = *(long *)(lVar6 + 0xb8);
                  iVar13 = *(int *)(lVar12 + 0x84);
                }
                *(int *)(lVar12 + 0x80) = iVar13;
              }
            }
            else {
              uVar9 = (ulong)*(uint *)(lVar12 + 0x84);
              if (-1 < (int)*(uint *)(lVar12 + 0x84)) {
                lVar12 = uVar9 * 8 + 0x20;
                do {
                  if (*(int *)(lVar6 + 0xe0) == 0) {
                    FUN_028c272c();
                    lVar6 = *(long *)puVar2;
                  }
                  plVar10 = *(long **)(*(long *)(lVar6 + 0xb8) + 0x50);
                  if (plVar10 == (long *)0x0) goto LAB_02e76088;
                  uVar16 = (uint)uVar9;
                  if (*(uint *)(plVar10 + 3) <= uVar16) goto LAB_02e76314;
                  if (plVar10[uVar9 + 4] == 0) {
                    if (*(int *)(lVar6 + 0xe0) == 0) {
                      FUN_028c272c();
                      plVar10 = *(long **)(*(long *)(*(long *)puVar2 + 0xb8) + 0x50);
                      if (plVar10 == (long *)0x0) goto LAB_02e76088;
                    }
                    lVar6 = thunk_FUN_0287a254(plVar5,*(undefined8 *)(*plVar10 + 0x40));
                    if (lVar6 == 0) goto LAB_02e76320;
                    if (*(uint *)(plVar10 + 3) <= uVar16) goto LAB_02e76314;
                    *(long *)((long)plVar10 + lVar12) = (long)plVar5;
                    thunk_FUN_028d9024((long *)((long)plVar10 + lVar12),plVar5);
                    lVar6 = *(long *)puVar2;
                    lVar12 = *(long *)(lVar6 + 0xb8);
                    if ((int)uVar16 < *(int *)(lVar12 + 0x80)) {
                      if (*(int *)(lVar6 + 0xe0) == 0) {
                        FUN_028c272c();
                        lVar6 = *(long *)puVar2;
                        lVar12 = *(long *)(lVar6 + 0xb8);
                      }
                      *(uint *)(lVar12 + 0x80) = uVar16;
                    }
                    if (*(int *)(lVar6 + 0xe0) == 0) {
                      FUN_028c272c();
                      lVar6 = *(long *)puVar2;
                    }
                    lVar12 = *(long *)(lVar6 + 0xb8);
                    iVar13 = *(int *)(lVar12 + 0x80);
                    if (*(int *)(lVar12 + 0x84) < iVar13) {
                      if (*(int *)(lVar6 + 0xe0) == 0) {
                        FUN_028c272c();
                        lVar6 = *(long *)puVar2;
                        lVar12 = *(long *)(lVar6 + 0xb8);
                        iVar13 = *(int *)(lVar12 + 0x80);
                      }
                      *(int *)(lVar12 + 0x84) = iVar13;
                    }
                    break;
                  }
                  lVar12 = lVar12 + -8;
                  uVar9 = (ulong)(uVar16 - 1);
                } while (0 < (int)uVar16);
              }
            }
            if (*(int *)(lVar6 + 0xe0) == 0) {
              FUN_028c272c();
              lVar6 = *(long *)puVar2;
            }
            *(int *)(*(long *)(lVar6 + 0xb8) + 0x34) = *(int *)(*(long *)(lVar6 + 0xb8) + 0x34) + 1;
          }
          else if (iVar13 == 1) {
            lVar6 = *(long *)PTR_DAT_0608b0a8;
            if (*(int *)(lVar6 + 0xe0) == 0) {
              FUN_028c272c();
              lVar6 = *(long *)puVar2;
            }
            lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x58);
            if (lVar6 != 0) {
              System_Collections_Generic_Stack_object___Push_39bd9fc
                        (lVar6,plVar5,*(undefined8 *)PTR_DAT_0608c018);
              puVar4 = PTR_DAT_0608bf98;
              *(int *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x38) =
                   *(int *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x38) + 1;
              puVar3 = PTR_DAT_06070a48;
              if (*plVar5 != *(long *)puVar4) goto LAB_02e76318;
              lVar6 = plVar5[0x24];
              if (lVar6 != 0) {
                iVar13 = *(int *)(lVar6 + 0x18);
                if (iVar13 < 1) goto LAB_02e762f0;
                iVar15 = 0;
                do {
                  uVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                                    (lVar6,iVar15,*(undefined8 *)puVar3);
                  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                    FUN_028c272c(*(long *)puVar2);
                  }
                  DG_Tweening_Core_TweenManager__Despawn_2d75e48(uVar7,0);
                  iVar15 = iVar15 + 1;
                  if (iVar13 == iVar15) goto LAB_02e762f0;
                  lVar6 = plVar5[0x24];
                } while (lVar6 != 0);
              }
            }
            goto LAB_02e76088;
          }
LAB_02e762f0:
          *(undefined1 *)(plVar5 + 0x1d) = 0;
                    /* WARNING: Could not recover jumptable at 0x02e76310. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar5 + 0x178))(plVar5,*(undefined8 *)(*plVar5 + 0x180));
          return;
        }
LAB_02e76088:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      *(undefined1 *)(plVar5 + 0x1d) = 0;
    }
    else {
      if (cRam000000000646d513 == '\0') {
        FUN_028c25b8(PTR_DAT_060706b0);
        cRam000000000646d513 = '\x01';
      }
      puVar2 = PTR_DAT_0608bdd0;
      if (1 < **(int **)(*(long *)PTR_DAT_060706b0 + 0xb8)) {
        if ((bRam000000000646fece & 1) == 0) {
          FUN_028c25b8(PTR_DAT_0608bdd0,0);
          bRam000000000646fece = 1;
        }
        puVar3 = PTR_DAT_0606ff70;
        plVar10 = *(long **)puVar2;
        if ((bRam000000000646fec8 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_0606ff70);
          FUN_028c25b8(PTR_DAT_0606d9b0);
          FUN_028c25b8(PTR_DAT_0608bdb0);
          bRam000000000646fec8 = 1;
        }
        lVar6 = *(long *)puVar3;
        if (*(int *)(lVar6 + 0xe0) == 0) {
          FUN_028c272c();
          lVar6 = *(long *)puVar3;
        }
        puVar2 = PTR_DAT_0608bdb0;
        if (*(char *)(*(long *)(lVar6 + 0xb8) + 0x39) == '\0') {
          uVar7 = *(undefined8 *)PTR_DAT_0608bdb0;
          if (plVar10 == (long *)0x0) {
            uVar17 = 0;
          }
          else {
            uVar17 = (**(code **)(*plVar10 + 0x168))(plVar10,*(undefined8 *)(*plVar10 + 0x170));
          }
          uVar7 = System_String__Concat_4d2ec84(uVar7,uVar17,0);
        }
        else {
          uVar7 = DG_Tweening_Core_Debugger__GetDebugDataMessage_2d71dac(plVar5);
          uVar17 = *(undefined8 *)puVar2;
          if (plVar10 == (long *)0x0) {
            uVar8 = 0;
          }
          else {
            uVar8 = (**(code **)(*plVar10 + 0x168))(plVar10,*(undefined8 *)(*plVar10 + 0x170));
          }
          uVar7 = System_String__Concat_4d380d0(uVar17,uVar7,uVar8,0);
        }
        lVar6 = *(long *)puVar3;
        if (*(int *)(lVar6 + 0xe0) == 0) {
          FUN_028c272c();
          lVar6 = *(long *)puVar3;
        }
        lVar12 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x30);
        if (lVar12 != 0) {
          if (*(int *)(lVar6 + 0xe0) == 0) {
            FUN_028c272c();
            lVar12 = *(long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x30);
            if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
          }
          uVar9 = (**(code **)(lVar12 + 0x18))
                            (*(undefined8 *)(lVar12 + 0x40),2,uVar7,*(undefined8 *)(lVar12 + 0x28));
          if ((uVar9 & 1) == 0) {
            return;
          }
        }
        if (*(int *)(*(long *)PTR_DAT_0606d9b0 + 0xe0) == 0) {
          FUN_028c272c();
        }
        puVar2 = PTR_DAT_0606d9b0;
        uVar17 = 0;
        if ((bRam000000000647f2aa & 1) == 0) {
          FUN_028c25b8(PTR_DAT_0606d9b0,0);
          FUN_028c25b8(PTR_DAT_06070f30);
          bRam000000000647f2aa = 1;
          uVar17 = extraout_x1;
        }
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
          uVar17 = extraout_x1_00;
        }
        if (cRam000000000646d647 == '\0') {
          FUN_028c25b8(PTR_DAT_0606d9b0,uVar17);
          cRam000000000646d647 = '\x01';
        }
        lVar6 = *(long *)puVar2;
        if (*(int *)(lVar6 + 0xe0) == 0) {
          FUN_028c272c();
          lVar6 = *(long *)puVar2;
        }
        plVar5 = *(long **)(*(long *)(lVar6 + 0xb8) + 8);
        if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar6 = *plVar5;
        uVar9 = (ulong)*(ushort *)(lVar6 + 0x12e);
        if (uVar9 != 0) {
          piVar14 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
          do {
            if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_06070f30) {
              puVar11 = (undefined8 *)(lVar6 + (long)(*piVar14 + 5) * 0x10 + 0x138);
              goto LAB_05935cf8;
            }
            uVar9 = uVar9 - 1;
            piVar14 = piVar14 + 4;
          } while (uVar9 != 0);
        }
        puVar11 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_06070f30,5);
LAB_05935cf8:
                    /* WARNING: Could not recover jumptable at 0x05935d10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)*puVar11)(plVar5,2,uVar7,puVar11[1]);
        return;
      }
    }
  }
  return;
}

