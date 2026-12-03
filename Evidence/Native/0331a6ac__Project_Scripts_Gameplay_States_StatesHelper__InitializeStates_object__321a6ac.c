/* IL2CPP: _Project.Scripts.Gameplay.States.StatesHelper$$InitializeStates<object>
void _Project_Scripts_Gameplay_States_StatesHelper__InitializeStates_object_ (_Project_Scripts_Gameplay_States_StatesHelper_o* __this, _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_T__o* stateHolder, System_Object_array* states, const MethodInfo_321A6AC* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.StatesHelper$$InitializeStates<object>
   void _Project_Scripts_Gameplay_States_StatesHelper__InitializeStates_object_
   (_Project_Scripts_Gameplay_States_StatesHelper_o* __this,
   _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_T__o* stateHolder, System_Object_array*
   states, const MethodInfo_321A6AC* method); */

void _Project_Scripts_Gameplay_States_StatesHelper__InitializeStates_object__321a6ac
               (undefined8 param_1,long *param_2,long param_3,long param_4)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  long *plVar13;
  long *plVar14;
  undefined8 uVar15;
  long *plVar16;
  ulong uVar17;
  
  plVar13 = (long *)PTR_DAT_06071ab8;
  plVar14 = (long *)PTR_DAT_06071bd8;
  plVar16 = (long *)PTR_DAT_06071e98;
  plVar4 = (long *)PTR_DAT_06071ec8;
  plVar5 = (long *)PTR_DAT_06079e60;
  if (*(long *)(param_4 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_06072318);
    FUN_028c25b8(PTR_DAT_06072270);
    FUN_028c25b8(PTR_DAT_06072130);
    FUN_028c25b8(PTR_DAT_060720b8);
    FUN_028c25b8(PTR_DAT_06087570);
    FUN_028c25b8(PTR_DAT_06087578);
    FUN_028c25b8(PTR_DAT_06072028);
    FUN_028c25b8(PTR_DAT_06071f90);
    FUN_028c25b8(PTR_DAT_06071f08);
    FUN_028c25b8(PTR_DAT_06071ec8);
    FUN_028c25b8(PTR_DAT_06071e98);
    FUN_028c25b8(PTR_DAT_06079b58);
    FUN_028c25b8(PTR_DAT_06079e60);
    FUN_028c25b8(PTR_DAT_06079b38);
    FUN_028c25b8(PTR_DAT_06071ab8);
    FUN_028c25b8(PTR_DAT_06071c88);
    FUN_028c25b8(PTR_DAT_06071c58);
    FUN_028c25b8(PTR_DAT_06071bd8);
    FUN_028c25b8(PTR_DAT_06087580);
    FUN_028c25b8(PTR_DAT_06071b18);
    FUN_028c25b8(PTR_DAT_06087588);
    FUN_028c25b8(PTR_DAT_06071858);
    FUN_028c25b8(PTR_DAT_06071848);
    FUN_028c25b8(PTR_DAT_060875e8);
    FUN_028c25b8(PTR_DAT_060875f0);
    FUN_028c25b8(PTR_DAT_060717d8);
    FUN_028c25b8(PTR_DAT_06071728);
    FUN_028c25b8(PTR_DAT_060716d0);
    FUN_028c25b8(PTR_DAT_060715b8);
    plVar13 = (long *)PTR_DAT_06071ab8;
    plVar14 = (long *)PTR_DAT_06071bd8;
    plVar16 = (long *)PTR_DAT_06071e98;
    plVar4 = (long *)PTR_DAT_06071ec8;
    plVar5 = (long *)PTR_DAT_06079e60;
    if (*(long *)(param_4 + 0x38) == 0) {
      FUN_028afdac(param_4);
      plVar13 = (long *)PTR_DAT_06071ab8;
      plVar14 = (long *)PTR_DAT_06071bd8;
      plVar16 = (long *)PTR_DAT_06071e98;
      plVar4 = (long *)PTR_DAT_06071ec8;
      plVar5 = (long *)PTR_DAT_06079e60;
    }
  }
  if (param_3 == 0) {
    PTR_DAT_06071ab8 = (undefined *)plVar13;
    PTR_DAT_06071bd8 = (undefined *)plVar14;
    PTR_DAT_06071e98 = (undefined *)plVar16;
    PTR_DAT_06071ec8 = (undefined *)plVar4;
    PTR_DAT_06079e60 = (undefined *)plVar5;
    return;
  }
  PTR_DAT_06071ab8 = (undefined *)plVar13;
  PTR_DAT_06071bd8 = (undefined *)plVar14;
  PTR_DAT_06071e98 = (undefined *)plVar16;
  PTR_DAT_06071ec8 = (undefined *)plVar4;
  PTR_DAT_06079e60 = (undefined *)plVar5;
  if (param_2 == (long *)0x0) goto LAB_0331b23c;
  lVar10 = *param_2;
  bVar2 = *(byte *)(*(long *)PTR_DAT_06079b58 + 0x130);
  if ((*(byte *)(lVar10 + 0x130) < bVar2) ||
     (*(long *)(*(long *)(lVar10 + 200) + (ulong)bVar2 * 8 + -8) != *(long *)PTR_DAT_06079b58)) {
    bVar2 = *(byte *)(*(long *)PTR_DAT_06079b38 + 0x130);
    if ((bVar2 <= *(byte *)(lVar10 + 0x130)) &&
       ((*(long *)(*(long *)(lVar10 + 200) + (ulong)bVar2 * 8 + -8) == *(long *)PTR_DAT_06079b38 &&
        (0 < (int)*(ulong *)(param_3 + 0x18))))) {
      uVar17 = 0;
      uVar11 = *(ulong *)(param_3 + 0x18) & 0xffffffff;
      do {
        if (uVar11 <= uVar17) goto LAB_0331b238;
        plVar13 = *(long **)(param_3 + 0x20 + uVar17 * 8);
        if (plVar13 != (long *)0x0) {
          lVar10 = *plVar13;
          bVar2 = *(byte *)(lVar10 + 0x130);
          bVar3 = *(byte *)(*plVar14 + 0x130);
          if ((bVar2 < bVar3) ||
             (*(long *)(*(long *)(lVar10 + 200) + (ulong)bVar3 * 8 + -8) != *plVar14)) {
            bVar3 = *(byte *)(*(long *)PTR_DAT_06072130 + 0x130);
            if ((bVar2 < bVar3) ||
               (*(long *)(*(long *)(lVar10 + 200) + (ulong)bVar3 * 8 + -8) !=
                *(long *)PTR_DAT_06072130)) {
              bVar3 = *(byte *)(*plVar4 + 0x130);
              if ((bVar2 < bVar3) ||
                 (*(long *)(*(long *)(lVar10 + 200) + (ulong)bVar3 * 8 + -8) != *plVar4)) {
                bVar3 = *(byte *)(*(long *)PTR_DAT_06071b18 + 0x130);
                if ((bVar2 < bVar3) ||
                   (*(long *)(*(long *)(lVar10 + 200) + (ulong)bVar3 * 8 + -8) !=
                    *(long *)PTR_DAT_06071b18)) {
                  bVar3 = *(byte *)(*(long *)PTR_DAT_06071f08 + 0x130);
                  if ((bVar2 < bVar3) ||
                     (*(long *)(*(long *)(lVar10 + 200) + (ulong)bVar3 * 8 + -8) !=
                      *(long *)PTR_DAT_06071f08)) {
                    bVar3 = *(byte *)(*(long *)PTR_DAT_06072028 + 0x130);
                    if ((bVar2 < bVar3) ||
                       (*(long *)(*(long *)(lVar10 + 200) + (ulong)bVar3 * 8 + -8) !=
                        *(long *)PTR_DAT_06072028)) {
                      bVar3 = *(byte *)(*(long *)PTR_DAT_06071f90 + 0x130);
                      if ((bVar2 < bVar3) ||
                         (*(long *)(*(long *)(lVar10 + 200) + (ulong)bVar3 * 8 + -8) !=
                          *(long *)PTR_DAT_06071f90)) {
                        bVar3 = *(byte *)(*(long *)PTR_DAT_06071c58 + 0x130);
                        if ((bVar2 < bVar3) ||
                           (*(long *)(*(long *)(lVar10 + 200) + (ulong)bVar3 * 8 + -8) !=
                            *(long *)PTR_DAT_06071c58)) {
                          bVar3 = *(byte *)(*(long *)PTR_DAT_06071c88 + 0x130);
                          if ((bVar2 < bVar3) ||
                             (*(long *)(*(long *)(lVar10 + 200) + (ulong)bVar3 * 8 + -8) !=
                              *(long *)PTR_DAT_06071c88)) {
                            bVar3 = *(byte *)(*(long *)PTR_DAT_060716d0 + 0x130);
                            if ((bVar2 < bVar3) ||
                               (*(long *)(*(long *)(lVar10 + 200) + (ulong)bVar3 * 8 + -8) !=
                                *(long *)PTR_DAT_060716d0)) {
                              bVar3 = *(byte *)(*(long *)PTR_DAT_060715b8 + 0x130);
                              if ((bVar2 < bVar3) ||
                                 (*(long *)(*(long *)(lVar10 + 200) + (ulong)bVar3 * 8 + -8) !=
                                  *(long *)PTR_DAT_060715b8)) {
                                bVar3 = *(byte *)(*(long *)PTR_DAT_06071858 + 0x130);
                                if ((bVar2 < bVar3) ||
                                   (*(long *)(*(long *)(lVar10 + 200) + (ulong)bVar3 * 8 + -8) !=
                                    *(long *)PTR_DAT_06071858)) {
                                  bVar3 = *(byte *)(*(long *)PTR_DAT_060875f0 + 0x130);
                                  if ((bVar2 < bVar3) ||
                                     (*(long *)(*(long *)(lVar10 + 200) + (ulong)bVar3 * 8 + -8) !=
                                      *(long *)PTR_DAT_060875f0)) {
                                    bVar3 = *(byte *)(*(long *)PTR_DAT_060875e8 + 0x130);
                                    if ((bVar2 < bVar3) ||
                                       (*(long *)(*(long *)(lVar10 + 200) + (ulong)bVar3 * 8 + -8)
                                        != *(long *)PTR_DAT_060875e8)) goto LAB_0331ad08;
                                    lVar10 = plVar13[2];
                                    lVar6 = thunk_FUN_0287a350();
                                    _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_States_SecretParkCoverHolderState_SecretParkCoverHolderState___ctor_2cef0fc
                                              (lVar6,param_2,(int)lVar10,plVar13,0);
                                  }
                                  else {
                                    lVar10 = plVar13[2];
                                    lVar6 = thunk_FUN_0287a350();
                                    _Project_Scenes_Gameplay_Mechanics_Holders_StandardHolder_States_SecretParkCoveredHolderState_SecretParkCoveredHolderState___ctor_2ce8f84
                                              (lVar6,param_2,(int)lVar10,plVar13,0);
                                  }
                                }
                                else {
                                  lVar10 = plVar13[2];
                                  lVar6 = thunk_FUN_0287a350();
                                  _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder___ctor_28d242c
                                            (lVar6,param_2,(int)lVar10,plVar13,0);
                                }
                              }
                              else {
                                lVar6 = thunk_FUN_0287a350();
                                _Project_Scripts_Gameplay_States_TunnelUnlockerHolder_TunnelUnlockerHolder___ctor_28cc104
                                          (lVar6,param_2,plVar13,0);
                              }
                            }
                            else {
                              lVar6 = thunk_FUN_0287a350();
                              _Project_Scripts_Gameplay_States_TunnelLockedHolder_TunnelLockedHolder___ctor_28cdea0
                                        (lVar6,param_2,plVar13,0);
                            }
                          }
                          else {
                            lVar6 = thunk_FUN_0287a350();
                            _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder___ctor_28de2ac
                                      (lVar6,param_2,plVar13,0);
                          }
                        }
                        else {
                          lVar6 = thunk_FUN_0287a350();
                          _Project_Scripts_Gameplay_States_LinkedUnlockerHolder_LinkedUnlockerHolder___ctor_28dcc1c
                                    (lVar6,param_2,plVar13,0);
                        }
                      }
                      else {
                        lVar6 = thunk_FUN_0287a350();
                        _Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolder___ctor_28e6078
                                  (lVar6,param_2,plVar13,0);
                      }
                    }
                    else {
                      lVar6 = thunk_FUN_0287a350();
                      _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolder___ctor_28e8b1c
                                (lVar6,param_2,plVar13,0);
                    }
                  }
                  else {
                    lVar6 = thunk_FUN_0287a350();
                    _Project_Scripts_Gameplay_States_CoveredLockedHolder_CoveredLockedHolder___ctor_28e4330
                              (lVar6,param_2,plVar13,0);
                  }
                }
                else {
                  lVar6 = thunk_FUN_0287a350();
                  _Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolder___ctor_28d6914
                            (lVar6,param_2,plVar13,0);
                }
              }
              else {
                lVar6 = thunk_FUN_0287a350();
                _Project_Scripts_Gameplay_States_CustomColoredHolder_CustomColoredHolder___ctor_28e3a3c
                          (lVar6,param_2,plVar13,0);
              }
            }
            else {
              lVar6 = thunk_FUN_0287a350();
              _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolder___ctor_28eda14
                        (lVar6,param_2,plVar13,0);
            }
          }
          else {
            lVar6 = thunk_FUN_0287a350();
            _Project_Scripts_Gameplay_States_LockedHolder_LockedHolder___ctor_28db100
                      (lVar6,param_2,plVar13,0);
          }
          if (lVar6 != 0) {
            _Project_Scripts_Gameplay_States_StatesHelper__SetState_object__321b40c
                      (param_1,param_2,lVar6,*(undefined8 *)(*(long *)(param_4 + 0x38) + 0x18));
          }
        }
LAB_0331ad08:
        uVar11 = (ulong)*(uint *)(param_3 + 0x18);
        uVar17 = uVar17 + 1;
      } while ((long)uVar17 < (long)(int)*(uint *)(param_3 + 0x18));
      goto LAB_0331b154;
    }
  }
  else if (0 < (int)*(ulong *)(param_3 + 0x18)) {
    uVar17 = 0;
    uVar11 = *(ulong *)(param_3 + 0x18) & 0xffffffff;
    do {
      if (uVar11 <= uVar17) {
LAB_0331b238:
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      plVar14 = *(long **)(param_3 + 0x20 + uVar17 * 8);
      if (plVar14 != (long *)0x0) {
        lVar10 = *plVar14;
        bVar2 = *(byte *)(lVar10 + 0x130);
        bVar3 = *(byte *)(*plVar5 + 0x130);
        if ((bVar2 < bVar3) ||
           (*(long *)(*(long *)(lVar10 + 200) + (ulong)bVar3 * 8 + -8) != *plVar5)) {
          bVar3 = *(byte *)(*plVar13 + 0x130);
          if ((bVar2 < bVar3) ||
             (*(long *)(*(long *)(lVar10 + 200) + (ulong)bVar3 * 8 + -8) != *plVar13)) {
            bVar3 = *(byte *)(*plVar16 + 0x130);
            if ((bVar2 < bVar3) ||
               (*(long *)(*(long *)(lVar10 + 200) + (ulong)bVar3 * 8 + -8) != *plVar16)) {
              bVar3 = *(byte *)(*(long *)PTR_DAT_06071848 + 0x130);
              if ((bVar2 < bVar3) ||
                 (*(long *)(*(long *)(lVar10 + 200) + (ulong)bVar3 * 8 + -8) !=
                  *(long *)PTR_DAT_06071848)) {
                bVar3 = *(byte *)(*(long *)PTR_DAT_06071728 + 0x130);
                if ((bVar2 < bVar3) ||
                   (*(long *)(*(long *)(lVar10 + 200) + (ulong)bVar3 * 8 + -8) !=
                    *(long *)PTR_DAT_06071728)) {
                  bVar3 = *(byte *)(*(long *)PTR_DAT_060717d8 + 0x130);
                  if ((bVar2 < bVar3) ||
                     (*(long *)(*(long *)(lVar10 + 200) + (ulong)bVar3 * 8 + -8) !=
                      *(long *)PTR_DAT_060717d8)) {
                    bVar3 = *(byte *)(*(long *)PTR_DAT_06072270 + 0x130);
                    if ((bVar2 < bVar3) ||
                       (*(long *)(*(long *)(lVar10 + 200) + (ulong)bVar3 * 8 + -8) !=
                        *(long *)PTR_DAT_06072270)) {
                      bVar3 = *(byte *)(*(long *)PTR_DAT_06087570 + 0x130);
                      if ((bVar2 < bVar3) ||
                         (*(long *)(*(long *)(lVar10 + 200) + (ulong)bVar3 * 8 + -8) !=
                          *(long *)PTR_DAT_06087570)) {
                        bVar3 = *(byte *)(*(long *)PTR_DAT_06087578 + 0x130);
                        if ((bVar2 < bVar3) ||
                           (*(long *)(*(long *)(lVar10 + 200) + (ulong)bVar3 * 8 + -8) !=
                            *(long *)PTR_DAT_06087578)) {
                          bVar3 = *(byte *)(*(long *)PTR_DAT_060720b8 + 0x130);
                          if ((bVar2 < bVar3) ||
                             (*(long *)(*(long *)(lVar10 + 200) + (ulong)bVar3 * 8 + -8) !=
                              *(long *)PTR_DAT_060720b8)) {
                            bVar3 = *(byte *)(*(long *)PTR_DAT_06087580 + 0x130);
                            if ((bVar2 < bVar3) ||
                               (*(long *)(*(long *)(lVar10 + 200) + (ulong)bVar3 * 8 + -8) !=
                                *(long *)PTR_DAT_06087580)) {
                              bVar3 = *(byte *)(*(long *)PTR_DAT_06072318 + 0x130);
                              if ((bVar2 < bVar3) ||
                                 (*(long *)(*(long *)(lVar10 + 200) + (ulong)bVar3 * 8 + -8) !=
                                  *(long *)PTR_DAT_06072318)) {
                                bVar3 = *(byte *)(*(long *)PTR_DAT_06087588 + 0x130);
                                if ((bVar2 < bVar3) ||
                                   (*(long *)(*(long *)(lVar10 + 200) + (ulong)bVar3 * 8 + -8) !=
                                    *(long *)PTR_DAT_06087588)) goto LAB_0331b144;
                                lVar10 = plVar14[2];
                                lVar6 = thunk_FUN_0287a350();
                                plVar16 = (long *)PTR_DAT_06071e98;
                                _Project_Scripts_Gameplay_States_RollingParkCoveredUnit_RollingParkCoveredUnit___ctor_28d662c
                                          (lVar6,param_2,(int)lVar10,plVar14,0);
                              }
                              else {
                                lVar6 = thunk_FUN_0287a350();
                                _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit___ctor_28f3e00
                                          (lVar6,param_2,plVar14,0);
                              }
                            }
                            else {
                              lVar6 = thunk_FUN_0287a350();
                              _Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnit___ctor_28d9608
                                        (lVar6,param_2,plVar14,0);
                            }
                          }
                          else {
                            lVar6 = thunk_FUN_0287a350();
                            _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit___ctor_28eb698
                                      (lVar6,param_2,plVar14,0);
                          }
                        }
                        else {
                          lVar6 = thunk_FUN_0287a350();
                          _Project_Scripts_Gameplay_States_ColoredStone_ColoredStone___ctor_28ef554
                                    (lVar6,param_2,plVar14,0);
                        }
                      }
                      else {
                        lVar6 = thunk_FUN_0287a350();
                        _Project_Scripts_Gameplay_States_ColoredHammer_ColoredHammer___ctor_28f15bc
                                  (lVar6,param_2,plVar14,0);
                      }
                    }
                    else {
                      lVar6 = thunk_FUN_0287a350();
                      _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits___ctor_28f24c4
                                (lVar6,param_2,plVar14,0);
                    }
                  }
                  else {
                    lVar6 = thunk_FUN_0287a350();
                    _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit___ctor_28d0750
                              (lVar6,param_2,plVar14,0);
                  }
                }
                else {
                  lVar6 = thunk_FUN_0287a350();
                  _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnit___ctor_28cf50c
                            (lVar6,param_2,plVar14,0);
                }
              }
              else {
                lVar6 = thunk_FUN_0287a350();
                _Project_Scripts_Gameplay_States_ScrewedUnit_ScrewedUnit___ctor_28d1bdc
                          (lVar6,param_2,plVar14,0);
              }
            }
            else {
              lVar6 = thunk_FUN_0287a350();
              _Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnit___ctor_28e2928
                        (lVar6,param_2,plVar14,0);
            }
          }
          else {
            lVar6 = thunk_FUN_0287a350();
            _Project_Scripts_Gameplay_States_KeyHolderUnit_KeyHolderUnit___ctor_28e181c
                      (lVar6,param_2,plVar14,0);
          }
        }
        else {
          lVar6 = thunk_FUN_0287a350();
          _Project_Scripts_Gameplay_States_HiddenUnit_HiddenUnit___ctor_28e1e98
                    (lVar6,param_2,plVar14,0);
        }
        if (lVar6 != 0) {
          _Project_Scripts_Gameplay_States_StatesHelper__SetState_object__321b40c
                    (param_1,param_2,lVar6,*(undefined8 *)(*(long *)(param_4 + 0x38) + 0x18));
        }
      }
LAB_0331b144:
      uVar11 = (ulong)*(uint *)(param_3 + 0x18);
      uVar17 = uVar17 + 1;
    } while ((long)uVar17 < (long)(int)*(uint *)(param_3 + 0x18));
LAB_0331b154:
    if (param_2 == (long *)0x0) goto LAB_0331b23c;
  }
  lVar10 = *(long *)(*(long *)(param_4 + 0x38) + 8);
  if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = FUN_028afd50(lVar10);
  }
  lVar6 = *param_2;
  uVar17 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar17 != 0) {
    piVar12 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar12 + -2) == lVar10) {
        puVar7 = (undefined8 *)(lVar6 + (long)*piVar12 * 0x10 + 0x138);
        goto LAB_0331b1bc;
      }
      uVar17 = uVar17 - 1;
      piVar12 = piVar12 + 4;
    } while (uVar17 != 0);
  }
  puVar7 = (undefined8 *)FUN_028afe54(param_2,lVar10,0);
LAB_0331b1bc:
  lVar10 = (*(code *)*puVar7)(param_2,puVar7[1]);
  lVar6 = *(long *)(*(long *)(param_4 + 0x38) + 0x38);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_028afd50(lVar6);
  }
  lVar6 = thunk_FUN_0287a350(lVar6);
  System_Comparison_object____ctor_459da58
            (lVar6,param_1,*(undefined8 *)(*(long *)(param_4 + 0x38) + 0x30),
             *(undefined8 *)(*(long *)(param_4 + 0x38) + 0x40));
  if (lVar10 != 0) {
    lVar9 = *(long *)(*(long *)(param_4 + 0x38) + 0x48);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentNullException_4ec48fc(0x22);
    }
    iVar1 = *(int *)(lVar10 + 0x18);
    if (1 < iVar1) {
      uVar15 = *(undefined8 *)(lVar10 + 0x10);
      lVar8 = *(long *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x1c8);
      if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
        lVar8 = FUN_028afd50();
      }
      if (*(int *)(lVar8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      System_Collections_Generic_ArraySortHelper_object___Sort_3b8083c
                (uVar15,0,iVar1,lVar6,
                 *(undefined8 *)(*(long *)(*(long *)(lVar9 + 0x20) + 0xc0) + 0x1c0));
    }
    *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
    return;
  }
LAB_0331b23c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

