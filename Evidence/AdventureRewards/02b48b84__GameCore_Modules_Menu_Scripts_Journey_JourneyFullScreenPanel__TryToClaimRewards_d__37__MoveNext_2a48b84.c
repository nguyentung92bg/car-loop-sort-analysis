/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyFullScreenPanel.<TryToClaimRewards>d__37$$MoveNext
void _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__TryToClaimRewards_d__37__MoveNext (_GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__TryToClaimRewards_d__37_o __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02b4907c) */
/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Journey.JourneyFullScreenPanel.<TryToClaimRewards>d__37$$MoveNext
   void 
   _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__TryToClaimRewards_d__37__MoveNext
   (_GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__TryToClaimRewards_d__37_o __this,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__TryToClaimRewards_d__37__MoveNext_2a48b84
               (int *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined *puVar6;
  undefined2 uVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  long *plVar14;
  long lVar15;
  ulong uVar16;
  int *piVar17;
  int *piVar18;
  long lVar19;
  ulong uVar20;
  long *plVar21;
  long lVar22;
  float fVar23;
  undefined1 auVar24 [16];
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  
  if ((bRam000000000646e358 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ab98);
    FUN_028c25b8(PTR_DAT_0607aba0);
    FUN_028c25b8(PTR_DAT_06073738);
    FUN_028c25b8(PTR_DAT_06073740);
    FUN_028c25b8(PTR_DAT_06073768);
    FUN_028c25b8(PTR_DAT_06072a10);
    FUN_028c25b8(PTR_DAT_0607ab30);
    FUN_028c25b8(PTR_DAT_0607a8e8);
    FUN_028c25b8(PTR_DAT_0607aba8);
    FUN_028c25b8(PTR_DAT_06074190);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_0607abb0);
    FUN_028c25b8(PTR_DAT_0607abb8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    FUN_028c25b8(PTR_DAT_060713c8);
    FUN_028c25b8(PTR_DAT_0607abc0);
    FUN_028c25b8(PTR_DAT_0607abc8);
    FUN_028c25b8(PTR_DAT_06073750);
    FUN_028c25b8(PTR_DAT_06071028);
    bRam000000000646e358 = 1;
  }
  auStack_70._0_8_ = 0;
  auStack_70._8_8_ = 0;
  auVar24 = ZEXT816(0);
  auStack_80._0_8_ = 0;
  auStack_80._8_8_ = 0;
  auVar3 = ZEXT816(0);
  auStack_90._0_8_ = 0;
  auStack_90._8_8_ = 0;
  iVar10 = *param_1;
  lVar19 = *(long *)(param_1 + 4);
  if (iVar10 == 0) {
    auStack_80 = *(undefined1 (*) [16])(param_1 + 0xc);
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    *param_1 = -1;
LAB_02b48d20:
    auStack_70 = auVar24;
    if (cRam000000000646d64b == '\0') {
      FUN_028c25b8(PTR_DAT_06071030);
      cRam000000000646d64b = '\x01';
    }
    uVar11 = auStack_80._0_8_;
    if ((long *)auStack_80._0_8_ != (long *)0x0) {
      lVar15 = *(long *)auStack_80._0_8_;
      uVar20 = auStack_80._8_8_ & 0xffff;
      uVar16 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar16 != 0) {
        piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
        do {
          if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_06071030) {
            puVar12 = (undefined8 *)(lVar15 + (long)(*piVar18 + 2) * 0x10 + 0x138);
            goto LAB_02b48fc4;
          }
          uVar16 = uVar16 - 1;
          piVar18 = piVar18 + 4;
        } while (uVar16 != 0);
      }
      puVar12 = (undefined8 *)FUN_028afe54(auStack_80._0_8_,*(long *)PTR_DAT_06071030,2);
LAB_02b48fc4:
      (*(code *)*puVar12)(uVar11,uVar20,puVar12[1]);
    }
    if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar22 = *(long *)(lVar19 + 0x68);
    lVar15 = _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__get_JourneyController_2a450fc
                       ();
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (*(long *)(lVar15 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    iVar10 = *(int *)(*(long *)(lVar15 + 0x38) + 0x20);
    lVar15 = _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__get_JourneyController_2a450fc
                       ();
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (*(long *)(lVar15 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar2 = *(undefined4 *)(*(long *)(lVar15 + 0x38) + 0x20);
    lVar15 = _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__get_JourneyController_2a450fc
                       ();
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (*(long *)(lVar15 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar11 = _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__CalculateSliceFillAmount_2a45b5c
                       (lVar15,uVar2,*(int *)(*(long *)(lVar15 + 0x38) + 0x2c) + 1);
    iVar9 = param_1[10];
    lVar15 = _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__get_JourneyController_2a450fc
                       ();
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (*(long *)(lVar15 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar2 = *(undefined4 *)(*(long *)(lVar15 + 0x38) + 0x2c);
    lVar15 = _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__get_JourneyController_2a450fc
                       ();
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (*(long *)(lVar15 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    fVar23 = (float)(*(int *)(*(long *)(lVar15 + 0x38) + 0x2c) - param_1[10]) * 0.25 + 0.5;
    if (fVar23 < 0.5) {
      fVar23 = 0.5;
    }
    auVar24 = _GameCore_Modules_Menu_Scripts_Journey_JourneyProgressBar__FillAmount_2a48314
                        (uVar11,fVar23,lVar22,iVar10 + -1,iVar9,uVar2,*(undefined8 *)(param_1 + 8));
    auStack_70 = auVar24;
    if (*(int *)(*(long *)PTR_DAT_06071028 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_06071028);
    }
    auVar24 = Cysharp_Threading_Tasks_UniTask__SuppressCancellationThrow_55979a8(auStack_70,0);
    if ((*(byte *)(*(long *)(*(long *)PTR_DAT_06073750 + 0x20) + 0x135) & 1) == 0) {
      FUN_028afd50();
    }
    auStack_60 = auVar24;
    thunk_FUN_028d9024(auStack_60,0);
    auStack_90 = auStack_60;
    uVar16 = FUN_024f45a0(auStack_90,*(undefined8 *)PTR_DAT_06073740);
    auVar24 = auStack_70;
    auVar3 = auStack_80;
    if ((uVar16 & 1) == 0) {
      *param_1 = 1;
      *(undefined1 (*) [16])(param_1 + 0x10) = auStack_90;
      thunk_FUN_028d9024(param_1 + 0x10,0);
      FUN_02b4c658(param_1 + 2,auStack_90,param_1,*(undefined8 *)PTR_DAT_0607ab98);
      return;
    }
LAB_02b49120:
    uVar11 = auStack_90._0_8_;
    auStack_70 = auVar24;
    auStack_80 = auVar3;
    if ((long *)auStack_90._0_8_ != (long *)0x0) {
      uVar7 = auStack_90._10_2_;
      lVar15 = *(long *)(*(long *)PTR_DAT_06073738 + 0x20);
      if ((*(byte *)(lVar15 + 0x135) & 1) == 0) {
        lVar15 = FUN_028afd50();
      }
      lVar15 = *(long *)(*(long *)(lVar15 + 0xc0) + 0x28);
      if ((*(byte *)(lVar15 + 0x135) & 1) == 0) {
        lVar15 = FUN_028afd50(lVar15);
      }
      lVar22 = *(long *)uVar11;
      uVar16 = (ulong)*(ushort *)(lVar22 + 0x12e);
      if (uVar16 != 0) {
        piVar18 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
        do {
          if (*(long *)(piVar18 + -2) == lVar15) {
            puVar12 = (undefined8 *)(lVar22 + (long)*piVar18 * 0x10 + 0x138);
            goto LAB_02b491e8;
          }
          uVar16 = uVar16 - 1;
          piVar18 = piVar18 + 4;
        } while (uVar16 != 0);
      }
      puVar12 = (undefined8 *)FUN_028afe54(uVar11,lVar15,0);
LAB_02b491e8:
      (*(code *)*puVar12)(uVar11,uVar7,puVar12[1]);
    }
    puVar6 = PTR_DAT_06071028;
    uVar11 = *(undefined8 *)(param_1 + 8);
    if (*(int *)(*(long *)PTR_DAT_06071028 + 0xe0) == 0) {
      FUN_028c272c();
    }
    auVar24 = Cysharp_Threading_Tasks_UniTask__WaitForSeconds_55984b8(0x3f400000,0,8,uVar11,0,0);
    auStack_70 = auVar24;
    auStack_60 = auVar24;
    thunk_FUN_028d9024(auStack_60,0);
    auStack_80 = auStack_60;
    if (cRam000000000646d649 == '\0') {
      FUN_028c25b8(PTR_DAT_06071028);
      cRam000000000646d649 = '\x01';
    }
    if (*(int *)(*(long *)puVar6 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646d64a == '\0') {
      FUN_028c25b8(PTR_DAT_06071030);
      cRam000000000646d64a = '\x01';
    }
    uVar11 = auStack_80._0_8_;
    if ((long *)auStack_80._0_8_ != (long *)0x0) {
      lVar15 = *(long *)auStack_80._0_8_;
      uVar20 = auStack_80._8_8_ & 0xffff;
      uVar16 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar16 != 0) {
        piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
        do {
          if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_06071030) {
            puVar12 = (undefined8 *)(lVar15 + (long)*piVar18 * 0x10 + 0x138);
            goto LAB_02b49300;
          }
          uVar16 = uVar16 - 1;
          piVar18 = piVar18 + 4;
        } while (uVar16 != 0);
      }
      puVar12 = (undefined8 *)FUN_028afe54(auStack_80._0_8_,*(long *)PTR_DAT_06071030,0);
LAB_02b49300:
      iVar10 = (*(code *)*puVar12)(uVar11,uVar20,puVar12[1]);
      if (iVar10 == 0) {
        *param_1 = 2;
        *(undefined1 (*) [16])(param_1 + 0xc) = auStack_80;
        thunk_FUN_028d9024(param_1 + 0xc,0);
        FUN_02b4c550(param_1 + 2,auStack_80,param_1,*(undefined8 *)PTR_DAT_0607aba0);
        return;
      }
    }
  }
  else {
    if (iVar10 == 1) {
      auStack_90 = *(undefined1 (*) [16])(param_1 + 0x10);
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      *param_1 = -1;
      goto LAB_02b49120;
    }
    if (iVar10 != 2) {
      if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar15 = _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__get_JourneyController_2a450fc
                         ();
      if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar15 = *(long *)(lVar15 + 0x38);
      if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar1 = *(uint *)(lVar15 + 0x10);
      iVar10 = *(int *)(lVar15 + 0x14);
      lVar15 = _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__get_JourneyController_2a450fc
                         ();
      auVar5._8_8_ = auStack_80._8_8_;
      auVar5._0_8_ = auStack_80._0_8_;
      auVar4._8_8_ = auStack_60._8_8_;
      auVar4._0_8_ = auStack_60._0_8_;
      auVar3._8_8_ = auStack_90._8_8_;
      auVar3._0_8_ = auStack_90._0_8_;
      auVar24._8_8_ = auStack_70._8_8_;
      auVar24._0_8_ = auStack_70._0_8_;
      if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if (*(long *)(lVar15 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if (((uVar1 & 0xff) == 0) ||
         (auStack_70 = auVar24, auStack_90 = auVar3, auStack_60 = auVar4, auStack_80 = auVar5,
         *(int *)(*(long *)(lVar15 + 0x38) + 0x2c) <= iVar10)) goto LAB_02b494b8;
      lVar15 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607abc8);
      System_Object___ctor_4ef61b4(lVar15,0);
      plVar14 = (long *)(param_1 + 6);
      *plVar14 = lVar15;
      thunk_FUN_028d9024(plVar14,lVar15);
      lVar15 = _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__get_CancellationTokenSource_2a45174
                         (lVar19);
      if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar11 = System_Threading_CancellationTokenSource__get_Token_4f1935c(lVar15,0);
      piVar18 = param_1 + 8;
      *(undefined8 *)piVar18 = uVar11;
      thunk_FUN_028d9024(piVar18,0);
      lVar15 = _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__get_JourneyController_2a450fc
                         ();
      if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if (*(long *)(lVar15 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      param_1[10] = *(int *)(*(long *)(lVar15 + 0x38) + 0x14);
      lVar15 = _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__get_JourneyController_2a450fc
                         ();
      if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if (*(long *)(lVar15 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      iVar10 = *(int *)(*(long *)(lVar15 + 0x38) + 0x28);
      lVar15 = _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__get_JourneyController_2a450fc
                         ();
      if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar22 = *(long *)(lVar15 + 0x38);
      lVar15 = _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__get_JourneyController_2a450fc
                         ();
      puVar6 = PTR_DAT_0606d978;
      if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if (*(long *)(lVar15 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      auStack_60._0_8_ = 0;
      System_Nullable_int____ctor_37d569c
                (auStack_60,*(undefined4 *)(*(long *)(lVar15 + 0x38) + 0x2c),
                 *(undefined8 *)PTR_DAT_0606d978);
      if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      *(undefined8 *)(lVar22 + 0x10) = auStack_60._0_8_;
      lVar15 = _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__get_JourneyController_2a450fc
                         ();
      if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar22 = *(long *)(lVar15 + 0x38);
      lVar15 = _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__get_JourneyController_2a450fc
                         ();
      if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if (*(long *)(lVar15 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uStack_98 = 0;
      System_Nullable_int____ctor_37d569c
                (&uStack_98,*(undefined4 *)(*(long *)(lVar15 + 0x38) + 0x20),*(undefined8 *)puVar6);
      if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      *(undefined8 *)(lVar22 + 0x24) = uStack_98;
      lVar15 = _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__get_JourneyController_2a450fc
                         ();
      if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      plVar21 = *(long **)(lVar15 + 0x38);
      lVar22 = *plVar14;
      lVar15 = _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__get_JourneyController_2a450fc
                         ();
      if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if (*(long *)(lVar15 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar15 = *(long *)(*(long *)(lVar15 + 0x38) + 0x18);
      if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar15 = *(long *)(lVar15 + 0x28);
      if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar11 = System_Collections_Generic_List_object___get_Item_35b3520
                         (lVar15,iVar10,*(undefined8 *)PTR_DAT_06074190);
      if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      puVar12 = (undefined8 *)(lVar22 + 0x10);
      *puVar12 = uVar11;
      thunk_FUN_028d9024(puVar12);
      if (*plVar14 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar15 = *(long *)(*plVar14 + 0x10);
      if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if (*(char *)(lVar15 + 0x29) == '\0') {
        lVar15 = _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__get_JourneyController_2a450fc
                           ();
        if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if (*(long *)(lVar15 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if (*(int *)(*(long *)(lVar15 + 0x38) + 0x20) <= iVar10) goto LAB_02b48f68;
        bVar8 = 1;
      }
      else {
LAB_02b48f68:
        puVar6 = PTR_DAT_0607a8e8;
        if (plVar21 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar15 = *plVar21;
        uVar16 = (ulong)*(ushort *)(lVar15 + 0x12e);
        if (uVar16 != 0) {
          piVar17 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
          do {
            if (*(long *)(piVar17 + -2) == *(long *)PTR_DAT_0607a8e8) {
              puVar12 = (undefined8 *)(lVar15 + (long)(*piVar17 + 4) * 0x10 + 0x138);
              goto LAB_02b494fc;
            }
            uVar16 = uVar16 - 1;
            piVar17 = piVar17 + 4;
          } while (uVar16 != 0);
        }
        puVar12 = (undefined8 *)FUN_028afe54(plVar21,*(long *)PTR_DAT_0607a8e8,4);
LAB_02b494fc:
        iVar9 = (*(code *)*puVar12)(plVar21,puVar12[1]);
        lVar15 = _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__get_JourneyController_2a450fc
                           ();
        if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if (*(long *)(lVar15 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if (iVar9 == *(int *)(*(long *)(lVar15 + 0x38) + 0x2c)) {
          lVar15 = *plVar21;
          uVar16 = (ulong)*(ushort *)(lVar15 + 0x12e);
          if (uVar16 != 0) {
            piVar17 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
            do {
              if (*(long *)(piVar17 + -2) == *(long *)puVar6) {
                puVar12 = (undefined8 *)(lVar15 + (long)(*piVar17 + 8) * 0x10 + 0x138);
                goto LAB_02b49588;
              }
              uVar16 = uVar16 - 1;
              piVar17 = piVar17 + 4;
            } while (uVar16 != 0);
          }
          puVar12 = (undefined8 *)FUN_028afe54(plVar21,*(long *)puVar6,8);
LAB_02b49588:
          bVar8 = (*(code *)*puVar12)(plVar21,iVar10,0,puVar12[1]);
          bVar8 = bVar8 & 1;
        }
        else {
          bVar8 = 0;
        }
      }
      *(byte *)(param_1 + 0xb) = bVar8;
      puVar6 = PTR_DAT_06070fe0;
      uVar11 = 0x3e800000;
      if ((char)param_1[0xb] != '\0') {
        lVar15 = *(long *)PTR_DAT_06070fe0;
        if (*(int *)(lVar15 + 0xe0) == 0) {
          FUN_028c272c();
          lVar15 = *(long *)puVar6;
        }
        lVar15 = *(long *)(*(long *)(lVar15 + 0xb8) + 0x18);
        if (lVar15 != 0) {
          (**(code **)(lVar15 + 0x18))
                    (*(undefined8 *)(lVar15 + 0x40),0,*(undefined8 *)(lVar15 + 0x28));
        }
        if (*plVar14 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar15 = *(long *)(*plVar14 + 0x10);
        if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar16 = _GameCore_Modules_Menu_Scripts_Journey_Configuration_Stage__get_IsMilestone_2a4cad4
                           (lVar15,0);
        if ((uVar16 & 1) == 0) {
          if (*plVar14 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar15 = *(long *)(*plVar14 + 0x10);
          if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          if (*(char *)(lVar15 + 0x28) == '\0') {
            if (*(long *)(lVar15 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            _GameCore_Modules_Economy_Scripts_GameEconomy__CollectItems_object__315501c
                      (*(undefined8 *)(*(long *)(lVar15 + 0x20) + 0x18),5,1,0,
                       *(undefined8 *)PTR_DAT_06072a10);
            lVar22 = **(long **)(*(long *)PTR_DAT_060713c8 + 0xb8);
            lVar15 = _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__get_JourneyController_2a450fc
                               ();
            if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            uVar13 = _GameCore_Modules_Menu_Scripts_Journey_JourneyController__get_CurrentMilestoneID_2a3f790
                               ();
            if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogJourneyRewardClaimed_29399e8
                      (lVar22,iVar10,uVar13,0);
          }
        }
        else {
          lVar15 = _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__get_JourneyController_2a450fc
                             ();
          if (*plVar14 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar22 = *(long *)(*plVar14 + 0x10);
          if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar22 = *(long *)(lVar22 + 0x18);
          if (lVar22 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          _GameCore_Modules_Menu_Scripts_Journey_JourneyController__ChangeMilestoneBackground_2a3f9b0
                    (lVar15,*(undefined8 *)(lVar22 + 0x10));
          if (*plVar14 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar15 = *(long *)(*plVar14 + 0x10);
          if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar15 = *(long *)(lVar15 + 0x18);
          if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          if (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogJourneyUnlocked_2939928
                    (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8),*(undefined8 *)(lVar15 + 0x10),0)
          ;
        }
        if (*plVar14 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar15 = *(long *)(*plVar14 + 0x10);
        if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        *(undefined1 *)(lVar15 + 0x29) = 1;
        if (*(long *)(lVar19 + 0x60) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar15 = _GameCore_Scripts_UI_CustomElements_PooledScrollRect_PooledScrollRect_object__object__object___get_Elements_3868e94
                           (*(long *)(lVar19 + 0x60),*(undefined8 *)PTR_DAT_0607abb0);
        lVar22 = *plVar14;
        uVar13 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607abb8);
        System_Predicate_object____ctor_3873ed0(uVar13,lVar22,*(undefined8 *)PTR_DAT_0607abc0,0);
        if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        plVar14 = (long *)System_Collections_Generic_List_object___Find_35b3e58
                                    (lVar15,uVar13,*(undefined8 *)PTR_DAT_0607aba8);
        if (plVar14 != (long *)0x0) {
          lVar15 = *plVar14;
          uVar11 = *(undefined8 *)piVar18;
          uVar16 = (ulong)*(ushort *)(lVar15 + 0x12e);
          if (uVar16 != 0) {
            piVar17 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
            do {
              if (*(long *)(piVar17 + -2) == *(long *)PTR_DAT_0607ab30) {
                puVar12 = (undefined8 *)(lVar15 + (long)(*piVar17 + 7) * 0x10 + 0x138);
                goto LAB_02b497cc;
              }
              uVar16 = uVar16 - 1;
              piVar17 = piVar17 + 4;
            } while (uVar16 != 0);
          }
          puVar12 = (undefined8 *)FUN_028afe54(plVar14,*(long *)PTR_DAT_0607ab30,7);
LAB_02b497cc:
          auStack_70 = (*(code *)*puVar12)(plVar14,uVar11,puVar12[1]);
          if (*(int *)(*(long *)PTR_DAT_06071028 + 0xe0) == 0) {
            FUN_028c272c(*(long *)PTR_DAT_06071028);
          }
          uVar11 = 0x3f000000;
          Cysharp_Threading_Tasks_UniTask__SuppressCancellationThrow_55979a8(auStack_70,0);
        }
      }
      lVar15 = _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__get_JourneyController_2a450fc
                         ();
      if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      _GameCore_Modules_Menu_Scripts_Journey_JourneyController__SaveData_2a4394c();
      puVar6 = PTR_DAT_06071028;
      uVar13 = *(undefined8 *)piVar18;
      if (*(int *)(*(long *)PTR_DAT_06071028 + 0xe0) == 0) {
        FUN_028c272c();
      }
      auStack_60 = Cysharp_Threading_Tasks_UniTask__WaitForSeconds_55984b8(uVar11,0,8,uVar13,0,0);
      auStack_70 = auStack_60;
      thunk_FUN_028d9024(auStack_60,0);
      auStack_80 = auStack_60;
      if (cRam000000000646d649 == '\0') {
        FUN_028c25b8(PTR_DAT_06071028);
        cRam000000000646d649 = '\x01';
      }
      if (*(int *)(*(long *)puVar6 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (cRam000000000646d64a == '\0') {
        FUN_028c25b8(PTR_DAT_06071030);
        cRam000000000646d64a = '\x01';
      }
      uVar11 = auStack_80._0_8_;
      auVar24 = auStack_70;
      if ((long *)auStack_80._0_8_ != (long *)0x0) {
        lVar15 = *(long *)auStack_80._0_8_;
        uVar20 = auStack_80._8_8_ & 0xffff;
        uVar16 = (ulong)*(ushort *)(lVar15 + 0x12e);
        if (uVar16 != 0) {
          piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
          do {
            if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_06071030) {
              puVar12 = (undefined8 *)(lVar15 + (long)*piVar18 * 0x10 + 0x138);
              goto LAB_02b49920;
            }
            uVar16 = uVar16 - 1;
            piVar18 = piVar18 + 4;
          } while (uVar16 != 0);
        }
        puVar12 = (undefined8 *)FUN_028afe54(auStack_80._0_8_,*(long *)PTR_DAT_06071030,0);
LAB_02b49920:
        iVar10 = (*(code *)*puVar12)(uVar11,uVar20,puVar12[1]);
        auVar24 = auStack_70;
        if (iVar10 == 0) {
          *param_1 = 0;
          *(undefined1 (*) [16])(param_1 + 0xc) = auStack_80;
          thunk_FUN_028d9024(param_1 + 0xc,0);
          FUN_02b4c550(param_1 + 2,auStack_80,param_1,*(undefined8 *)PTR_DAT_0607aba0);
          return;
        }
      }
      goto LAB_02b48d20;
    }
    auStack_80 = *(undefined1 (*) [16])(param_1 + 0xc);
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    *param_1 = -1;
    auStack_70 = auVar24;
    auStack_90 = ZEXT816(0);
  }
  if (cRam000000000646d64b == '\0') {
    FUN_028c25b8(PTR_DAT_06071030);
    cRam000000000646d64b = '\x01';
  }
  uVar11 = auStack_80._0_8_;
  if ((long *)auStack_80._0_8_ != (long *)0x0) {
    lVar15 = *(long *)auStack_80._0_8_;
    uVar20 = auStack_80._8_8_ & 0xffff;
    uVar16 = (ulong)*(ushort *)(lVar15 + 0x12e);
    if (uVar16 != 0) {
      piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      do {
        if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_06071030) {
          puVar12 = (undefined8 *)(lVar15 + (long)(*piVar18 + 2) * 0x10 + 0x138);
          goto LAB_02b49398;
        }
        uVar16 = uVar16 - 1;
        piVar18 = piVar18 + 4;
      } while (uVar16 != 0);
    }
    puVar12 = (undefined8 *)FUN_028afe54(auStack_80._0_8_,*(long *)PTR_DAT_06071030,2);
LAB_02b49398:
    (*(code *)*puVar12)(uVar11,uVar20,puVar12[1]);
  }
  if ((char)param_1[0xb] != '\0') {
    if (*(int *)(*(long *)PTR_DAT_06073768 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar16 = System_Threading_CancellationToken__get_IsCancellationRequested_4f169b0(param_1 + 8,0);
    puVar6 = PTR_DAT_06070fe0;
    if ((uVar16 & 1) == 0) {
      lVar15 = *(long *)PTR_DAT_06070fe0;
      if (*(int *)(lVar15 + 0xe0) == 0) {
        FUN_028c272c();
        lVar15 = *(long *)puVar6;
      }
      lVar15 = *(long *)(*(long *)(lVar15 + 0xb8) + 0x18);
      if (lVar15 != 0) {
        (**(code **)(lVar15 + 0x18))
                  (*(undefined8 *)(lVar15 + 0x40),1,*(undefined8 *)(lVar15 + 0x28));
      }
      if (*(long *)(param_1 + 6) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar15 = *(long *)(*(long *)(param_1 + 6) + 0x10);
      if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar16 = _GameCore_Modules_Menu_Scripts_Journey_Configuration_Stage__get_IsMilestone_2a4cad4
                         (lVar15,0);
      if ((uVar16 & 1) == 0) {
        if (*(long *)(param_1 + 6) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar15 = *(long *)(*(long *)(param_1 + 6) + 0x10);
        if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if (*(char *)(lVar15 + 0x28) == '\0') {
          if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__ShowGiftsPanel_2a467b8
                    (lVar19,*(undefined8 *)(lVar15 + 0x20));
        }
      }
      else {
        if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        _GameCore_Modules_Menu_Scripts_Journey_JourneyFullScreenPanel__ShowMilestonePanel_2a46994
                  (lVar19);
      }
    }
  }
  piVar18 = param_1 + 6;
  piVar18[0] = 0;
  piVar18[1] = 0;
  thunk_FUN_028d9024(piVar18,0);
  param_1[8] = 0;
  param_1[9] = 0;
LAB_02b494b8:
  *param_1 = -2;
  FUN_029d9e5c(param_1 + 2,0);
  return;
}

