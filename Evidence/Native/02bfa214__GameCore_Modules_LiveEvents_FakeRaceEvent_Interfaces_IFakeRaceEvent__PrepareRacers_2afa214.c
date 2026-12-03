/* IL2CPP: _GameCore.Modules.LiveEvents.FakeRaceEvent.Interfaces.IFakeRaceEvent$$PrepareRacers
void _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__PrepareRacers (_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.FakeRaceEvent.Interfaces.IFakeRaceEvent$$PrepareRacers
   void _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__PrepareRacers
   (_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__PrepareRacers_2afa214
               (long *param_1)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  long lVar15;
  long *plVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 *puVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined4 uVar25;
  long lVar26;
  long lVar27;
  ulong uVar28;
  long lVar29;
  int *piVar30;
  int iVar31;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  puVar3 = PTR_DAT_0607db00;
  if ((bRam000000000646e923 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076ae0);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607da30);
    FUN_028c25b8(PTR_DAT_0607db08);
    FUN_028c25b8(PTR_DAT_0607c040);
    FUN_028c25b8(PTR_DAT_06075638);
    FUN_028c25b8(PTR_DAT_0607db10);
    FUN_028c25b8(PTR_DAT_06073240);
    FUN_028c25b8(PTR_DAT_0606f758);
    FUN_028c25b8(PTR_DAT_0607db18);
    FUN_028c25b8(PTR_DAT_0606ded8);
    FUN_028c25b8(PTR_DAT_06074708);
    FUN_028c25b8(PTR_DAT_06076ba8);
    FUN_028c25b8(PTR_DAT_0607db00);
    FUN_028c25b8(PTR_DAT_0607db20);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646e923 = 1;
  }
  uStack_64 = 0;
  lVar12 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                     (*(undefined8 *)puVar3);
  uVar13 = _Project_Scripts_Data_LocalData__get_Nickname_2c9e4e4(0);
  lVar26 = *param_1;
  uVar28 = (ulong)*(ushort *)(lVar26 + 0x12e);
  if (uVar28 != 0) {
    piVar30 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
    do {
      if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_06075638) {
        puVar14 = (undefined8 *)(lVar26 + (long)*piVar30 * 0x10 + 0x138);
        goto LAB_02bfa384;
      }
      uVar28 = uVar28 - 1;
      piVar30 = piVar30 + 4;
    } while (uVar28 != 0);
  }
  puVar14 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06075638,0);
LAB_02bfa384:
  iVar7 = (*(code *)*puVar14)(param_1,puVar14[1]);
  if (lVar12 != 0) {
    lVar12 = _GameCore_Scripts_Utilities_RandomBotNamesData__GetNicknames_2d02d60
                       (lVar12,uVar13,iVar7 + -1,0);
    lVar26 = *param_1;
    uVar28 = (ulong)*(ushort *)(lVar26 + 0x12e);
    if (uVar28 != 0) {
      piVar30 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
      do {
        if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_06075638) {
          puVar14 = (undefined8 *)(lVar26 + (long)(*piVar30 + 4) * 0x10 + 0x138);
          goto LAB_02bfa404;
        }
        uVar28 = uVar28 - 1;
        piVar30 = piVar30 + 4;
      } while (uVar28 != 0);
    }
    puVar14 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06075638,4);
LAB_02bfa404:
    lVar26 = (*(code *)*puVar14)(param_1,puVar14[1]);
    puVar3 = PTR_DAT_06072460;
    if (lVar26 != 0) {
      lVar15 = _GameCore_Modules_FakeRace_RacerGroups_RacerGroup__GetRanks_2b8d4a0(lVar26,0);
      puVar4 = PTR_DAT_0607c040;
      uStack_68 = 0;
      if (**(long **)(*(long *)puVar3 + 0xb8) != 0) {
        plVar16 = (long *)_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_object__3186dd8
                                    (**(long **)(*(long *)puVar3 + 0xb8),
                                     *(undefined8 *)PTR_DAT_06074708);
        lVar27 = *param_1;
        uVar28 = (ulong)*(ushort *)(lVar27 + 0x12e);
        if (uVar28 != 0) {
          piVar30 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
          do {
            if (*(long *)(piVar30 + -2) == *(long *)puVar4) {
              puVar14 = (undefined8 *)(lVar27 + (long)*piVar30 * 0x10 + 0x138);
              goto LAB_02bfa4ac;
            }
            uVar28 = uVar28 - 1;
            piVar30 = piVar30 + 4;
          } while (uVar28 != 0);
        }
        puVar14 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar4,0);
LAB_02bfa4ac:
        lVar27 = (*(code *)*puVar14)(param_1,puVar14[1]);
        if (lVar27 != 0) {
          *(undefined8 *)(lVar27 + 0x30) = *(undefined8 *)(lVar26 + 0x18);
          thunk_FUN_028d9024();
          iVar7 = _GameCore_Modules_FakeRace_FakeRacer__GetMainRacerSequencePosition_2b8c4fc(0);
          lVar26 = _Project_Scripts_Data_LocalData__get_AvatarsData_2c9ec34(0);
          puVar5 = PTR_DAT_0607da30;
          puVar4 = PTR_DAT_06073240;
          puVar3 = PTR_DAT_0606ded8;
          if (lVar26 != 0) {
            uVar13 = _Project_Scripts_Data_AvatarsData__AvailableAvatars_2c983e8(lVar26,0);
            uVar17 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
            System_Collections_Generic_List_object____ctor_35b30e4
                      (uVar17,uVar13,*(undefined8 *)puVar4);
            if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar13 = _GameCore_Modules_LiveEvents_FakeRaceEvent_FakeRacerBadgeSelector__GetCandidates_2af7e2c
                               (&uStack_64);
            lVar26 = *param_1;
            uVar28 = (ulong)*(ushort *)(lVar26 + 0x12e);
            if (uVar28 != 0) {
              piVar30 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
              do {
                if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_0607c040) {
                  puVar14 = (undefined8 *)(lVar26 + (long)*piVar30 * 0x10 + 0x138);
                  goto LAB_02bfa590;
                }
                uVar28 = uVar28 - 1;
                piVar30 = piVar30 + 4;
              } while (uVar28 != 0);
            }
            puVar14 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_0607c040,0);
LAB_02bfa590:
            lVar26 = (*(code *)*puVar14)(param_1,puVar14[1]);
            if (lVar26 != 0) {
              lVar27 = *(long *)(lVar26 + 0x28);
              uVar18 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607db08);
              _GameCore_Modules_FakeRace_FakeRacer___ctor_2b8c280(uVar18,iVar7,0);
              lVar26 = *param_1;
              uVar28 = (ulong)*(ushort *)(lVar26 + 0x12e);
              if (uVar28 != 0) {
                piVar30 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_06075638) {
                    puVar14 = (undefined8 *)(lVar26 + (long)(*piVar30 + 0xf) * 0x10 + 0x138);
                    goto LAB_02bfa61c;
                  }
                  uVar28 = uVar28 - 1;
                  piVar30 = piVar30 + 4;
                } while (uVar28 != 0);
              }
              puVar14 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06075638,0xf);
LAB_02bfa61c:
              (*(code *)*puVar14)(param_1,uVar18,puVar14[1]);
              if (lVar27 != 0) {
                lVar26 = *(long *)(lVar27 + 0x10);
                lVar29 = *(long *)PTR_DAT_0607db10;
                *(int *)(lVar27 + 0x1c) = *(int *)(lVar27 + 0x1c) + 1;
                if (lVar26 != 0) {
                  uVar1 = *(uint *)(lVar27 + 0x18);
                  if (uVar1 < *(uint *)(lVar26 + 0x18)) {
                    *(uint *)(lVar27 + 0x18) = uVar1 + 1;
                    puVar14 = (undefined8 *)(lVar26 + (long)(int)uVar1 * 8 + 0x20);
                    *puVar14 = uVar18;
                    thunk_FUN_028d9024(puVar14,uVar18);
                  }
                  else {
                    System_Collections_Generic_List_object___AddWithResize_35b37f0
                              (lVar27,uVar18,
                               *(undefined8 *)(*(long *)(*(long *)(lVar29 + 0x20) + 0xc0) + 0x70));
                  }
                  uVar6 = uStack_64;
                  iVar2 = iVar7 + -10;
                  if (iVar2 < 2) {
                    iVar2 = 1;
                  }
                  iVar31 = 0;
                  puVar14 = (undefined8 *)PTR_DAT_0607db18;
                  do {
                    lVar26 = *param_1;
                    uVar28 = (ulong)*(ushort *)(lVar26 + 0x12e);
                    if (uVar28 != 0) {
                      piVar30 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_06075638) {
                          puVar19 = (undefined8 *)(lVar26 + (long)*piVar30 * 0x10 + 0x138);
                          goto LAB_02bfa714;
                        }
                        uVar28 = uVar28 - 1;
                        piVar30 = piVar30 + 4;
                      } while (uVar28 != 0);
                    }
                    puVar19 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06075638,0);
LAB_02bfa714:
                    iVar8 = (*(code *)*puVar19)(param_1,puVar19[1]);
                    if (iVar8 + -1 <= iVar31) {
                      lVar12 = *param_1;
                      uVar28 = (ulong)*(ushort *)(lVar12 + 0x12e);
                      if (uVar28 == 0) goto LAB_02bfaa4c;
                      piVar30 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                      goto LAB_02bfaa34;
                    }
                    iVar8 = UnityEngine_Random__Range_58631a8(iVar2,iVar7 + 10,0);
                    lVar26 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                                       (*(undefined8 *)PTR_DAT_0607db20);
                    if (((lVar15 == 0) ||
                        (uVar9 = System_Collections_Generic_List_Int32Enum___get_Item_358dc98
                                           (lVar15,iVar31,*puVar14), lVar26 == 0)) ||
                       (uVar18 = _GameCore_Modules_FakeRace_GameplayStats__GetLevelCompleteDuration_2b8cc00
                                           (lVar26,iVar8,uVar9,0), plVar16 == (long *)0x0)) break;
                    iVar10 = (**(code **)(*plVar16 + 0x198))
                                       (plVar16,*(undefined8 *)(*plVar16 + 0x1a0));
                    if (iVar10 == 2) {
                      uVar9 = _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent___PrepareRacers_g__TryToGetFakePass_54_0_2afab88
                                        (&uStack_68);
                    }
                    else {
                      uVar9 = 0;
                    }
                    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
                      FUN_028c272c();
                    }
                    uVar20 = _GameCore_Scripts_Utilities_Extensions_Extensions__GetRandomElement_object__314d864
                                       (uVar17,*(undefined8 *)PTR_DAT_06076ae0);
                    uStack_88 = *(undefined8 *)PTR_DAT_06076ba8;
                    uStack_80 = 0xffffffffffffffff;
                    uStack_78 = uVar9;
                    uVar21 = System_Enum__ToString_4ee9418(&uStack_88,0);
                    uVar11 = System_Collections_Generic_List_Int32Enum___get_Item_358dc98
                                       (lVar15,iVar31,*puVar14);
                    if (*(int *)(*(long *)PTR_DAT_0607da30 + 0xe0) == 0) {
                      FUN_028c272c(*(long *)PTR_DAT_0607da30);
                    }
                    uVar22 = _GameCore_Modules_LiveEvents_FakeRaceEvent_FakeRacerBadgeSelector__SelectBadge_2af8b20
                                       (uVar13,uVar6,iVar8 + 1,uVar11,uVar9);
                    lVar26 = *param_1;
                    uVar28 = (ulong)*(ushort *)(lVar26 + 0x12e);
                    if (uVar28 != 0) {
                      piVar30 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_0607c040) {
                          puVar19 = (undefined8 *)(lVar26 + (long)*piVar30 * 0x10 + 0x138);
                          goto LAB_02bfa8ac;
                        }
                        uVar28 = uVar28 - 1;
                        piVar30 = piVar30 + 4;
                      } while (uVar28 != 0);
                    }
                    puVar19 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_0607c040,0);
LAB_02bfa8ac:
                    lVar26 = (*(code *)*puVar19)(param_1,puVar19[1]);
                    if ((lVar26 == 0) || (lVar12 == 0)) break;
                    lVar26 = *(long *)(lVar26 + 0x28);
                    uVar23 = System_Collections_Generic_List_object___get_Item_35b3520
                                       (lVar12,iVar31,*(undefined8 *)PTR_DAT_0606f758);
                    uVar11 = System_Collections_Generic_List_Int32Enum___get_Item_358dc98
                                       (lVar15,iVar31,*puVar14);
                    iVar10 = System_Collections_Generic_List_Int32Enum___get_Item_358dc98
                                       (lVar15,iVar31,*puVar14);
                    if (iVar10 == 4) {
                      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
                        FUN_028c272c();
                      }
                      uVar28 = _GameCore_Scripts_Utilities_Extensions_Extensions__ChancePercent_2d0d328
                                         (0x32,0);
                      uVar25 = 100;
                      if ((uVar28 & 1) == 0) {
                        uVar25 = 0;
                      }
                    }
                    else {
                      uVar25 = 0;
                    }
                    uVar24 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607db08);
                    _GameCore_Modules_FakeRace_FakeRacer___ctor_2b8c390
                              (uVar18,uVar24,uVar23,uVar20,uVar21,uVar11,iVar8,uVar9,0,uVar25,uVar22
                               ,0);
                    if (lVar26 == 0) break;
                    lVar27 = *(long *)(lVar26 + 0x10);
                    lVar29 = *(long *)PTR_DAT_0607db10;
                    *(int *)(lVar26 + 0x1c) = *(int *)(lVar26 + 0x1c) + 1;
                    puVar14 = (undefined8 *)PTR_DAT_0607db18;
                    if (lVar27 == 0) break;
                    uVar1 = *(uint *)(lVar26 + 0x18);
                    if (uVar1 < *(uint *)(lVar27 + 0x18)) {
                      *(uint *)(lVar26 + 0x18) = uVar1 + 1;
                      puVar19 = (undefined8 *)(lVar27 + (long)(int)uVar1 * 8 + 0x20);
                      *puVar19 = uVar24;
                      thunk_FUN_028d9024(puVar19,uVar24);
                    }
                    else {
                      System_Collections_Generic_List_object___AddWithResize_35b37f0
                                (lVar26,uVar24,
                                 *(undefined8 *)(*(long *)(*(long *)(lVar29 + 0x20) + 0xc0) + 0x70))
                      ;
                    }
                    iVar31 = iVar31 + 1;
                  } while( true );
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar30 = piVar30 + 4;
    if (uVar28 == 0) break;
LAB_02bfaa34:
    if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_06075638) {
      puVar14 = (undefined8 *)(lVar12 + (long)(*piVar30 + 0x25) * 0x10 + 0x138);
      goto LAB_02bfaa6c;
    }
  }
LAB_02bfaa4c:
  puVar14 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06075638,0x25);
LAB_02bfaa6c:
  (*(code *)*puVar14)(param_1,0,0,0,0,puVar14[1]);
  lVar12 = *param_1;
  uVar28 = (ulong)*(ushort *)(lVar12 + 0x12e);
  if (uVar28 != 0) {
    piVar30 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
    do {
      if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_06075638) {
        puVar14 = (undefined8 *)(lVar12 + (long)(*piVar30 + 0x11) * 0x10 + 0x138);
        goto LAB_02bfaae0;
      }
      uVar28 = uVar28 - 1;
      piVar30 = piVar30 + 4;
    } while (uVar28 != 0);
  }
  puVar14 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06075638,0x11);
LAB_02bfaae0:
  uVar13 = (*(code *)*puVar14)(param_1,puVar14[1]);
  lVar12 = *param_1;
  uVar28 = (ulong)*(ushort *)(lVar12 + 0x12e);
  if (uVar28 != 0) {
    piVar30 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
    do {
      if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_06075638) {
        puVar14 = (undefined8 *)(lVar12 + (long)(*piVar30 + 0x13) * 0x10 + 0x138);
        goto LAB_02bfab48;
      }
      uVar28 = uVar28 - 1;
      piVar30 = piVar30 + 4;
    } while (uVar28 != 0);
  }
  puVar14 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_06075638,0x13);
LAB_02bfab48:
  (*(code *)*puVar14)(param_1,uVar13,puVar14[1]);
  _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__SetMainRacerRank_2afac0c
            (param_1);
  return;
}

