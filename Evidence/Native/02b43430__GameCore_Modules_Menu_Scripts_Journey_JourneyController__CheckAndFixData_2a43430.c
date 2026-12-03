/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyController$$CheckAndFixData
void _GameCore_Modules_Menu_Scripts_Journey_JourneyController__CheckAndFixData (_GameCore_Modules_Menu_Scripts_Journey_JourneyController_o* __this, _GameCore_Scripts_StageBasedCollections_Interfaces_IStageBasedConfig_Stage__o* originalConfig, System_Collections_Generic_List_string__o* alreadyUnlockedMilestones, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyController$$CheckAndFixData
   void _GameCore_Modules_Menu_Scripts_Journey_JourneyController__CheckAndFixData
   (_GameCore_Modules_Menu_Scripts_Journey_JourneyController_o* __this,
   _GameCore_Scripts_StageBasedCollections_Interfaces_IStageBasedConfig_Stage__o* originalConfig,
   System_Collections_Generic_List_string__o* alreadyUnlockedMilestones, const MethodInfo* method);
    */

void _GameCore_Modules_Menu_Scripts_Journey_JourneyController__CheckAndFixData_2a43430
               (long param_1,undefined8 param_2,undefined8 param_3)

{
  ushort uVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  bool bVar7;
  byte bVar8;
  byte bVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  long lVar14;
  long *plVar15;
  long lVar16;
  ulong uVar17;
  int *piVar18;
  undefined8 uVar19;
  long lVar20;
  long lVar21;
  undefined8 *puVar22;
  undefined8 uVar23;
  long lVar24;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [8];
  undefined8 uStack_88;
  undefined8 uStack_80;
  long *plStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_58;
  
  puVar3 = PTR_DAT_0607a980;
  if ((bRam000000000646e33a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a988);
    FUN_028c25b8(PTR_DAT_060728f8);
    FUN_028c25b8(PTR_DAT_0607a8e0);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_0607a990);
    FUN_028c25b8(PTR_DAT_0606d970);
    FUN_028c25b8(PTR_DAT_0606da30);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606d980);
    FUN_028c25b8(PTR_DAT_0606da38);
    FUN_028c25b8(PTR_DAT_0606da48);
    FUN_028c25b8(PTR_DAT_06076e88);
    FUN_028c25b8(PTR_DAT_060710f8);
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_0607a998);
    FUN_028c25b8(PTR_DAT_0607a980);
    FUN_028c25b8(PTR_DAT_0607a7a0);
    bRam000000000646e33a = 1;
  }
  lVar14 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Object___ctor_4ef61b4(lVar14,0);
  if (lVar14 == 0) goto LAB_02b43948;
  *(long *)(lVar14 + 0x18) = param_1;
  thunk_FUN_028d9024((long *)(lVar14 + 0x18),param_1);
  *(undefined8 *)(lVar14 + 0x20) = param_3;
  thunk_FUN_028d9024((undefined8 *)(lVar14 + 0x20),param_3);
  puVar4 = PTR_DAT_0607a7a0;
  puVar3 = PTR_DAT_060728f8;
  lVar16 = *(long *)(param_1 + 0x38);
  if (lVar16 == 0) goto LAB_02b43948;
  if (*(char *)(lVar16 + 0x10) != '\0') {
    if (*(long *)(lVar16 + 0x18) != 0) {
      lVar20 = *(long *)(*(long *)(lVar16 + 0x18) + 0x28);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b433d4 with catch @ 02b435a0
                        */
      lVar16 = *(long *)PTR_DAT_0607a7a0;
      if (*(int *)(lVar16 + 0xe0) == 0) {
        FUN_028c272c();
        lVar16 = *(long *)puVar4;
      }
                    /* try { // try from 02b435b8 to 02c435bb has its CatchHandler @ 02b435e4 */
      lVar21 = *(long *)(*(long *)(lVar16 + 0xb8) + 0x18);
                    /* try { // try from 02b435bc to 02c435f3 has its CatchHandler @ 02b4328c */
      if (lVar21 == 0) {
        if (*(int *)(lVar16 + 0xe0) == 0) {
          FUN_028c272c();
          lVar16 = *(long *)puVar4;
        }
        uVar23 = **(undefined8 **)(lVar16 + 0xb8);
                    /* catch() { ... } // from try @ 02b435b8 with catch @ 02b435e4 */
        lVar21 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06076e88);
                    /* try { // try from 02b435f4 to 02c435fb has its CatchHandler @ 02b43610 */
                    /* try { // try from 02b435fc to 02c43607 has its CatchHandler @ 02b4328c */
        System_Predicate_object____ctor_3873ed0(lVar21,uVar23,*(undefined8 *)PTR_DAT_0607a998,0);
                    /* try { // try from 02b43608 to 02c4360f has its CatchHandler @ 02b43610 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02b435f4 with catch @ 02b43610
                       catch(type#2 @ 00000000) { ... } // from try @ 02b43608 with catch @ 02b43610
                        */
        plVar15 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x18);
        *plVar15 = lVar21;
        thunk_FUN_028d9024(plVar15,lVar21);
      }
      puVar4 = PTR_DAT_06070ee8;
      if (lVar20 != 0) {
        iVar10 = System_Collections_Generic_List_object___FindLastIndex_35b41d4
                           (lVar20,lVar21,*(undefined8 *)PTR_DAT_0607a990);
        lVar16 = *(long *)(param_1 + 0x38);
        uVar23 = _GameCore_Scripts_Utilities_Serialization_SerializationSettings__IgnoreDefaultAndNullValueHandling_2d076bc
                           (0);
        if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar4);
        }
        uVar23 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c2a8(param_2,uVar23,0);
        if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar3);
        }
        if (cRam000000000646e36c == '\0') {
          FUN_028c25b8(PTR_DAT_060728f8);
          cRam000000000646e36c = '\x01';
        }
        puVar4 = PTR_DAT_0607a8e0;
        lVar20 = *(long *)puVar3;
        if (*(int *)(lVar20 + 0xe0) == 0) {
          FUN_028c272c();
          lVar20 = *(long *)puVar3;
        }
        uVar23 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165c74
                           (uVar23,**(undefined8 **)(lVar20 + 0xb8),*(undefined8 *)puVar4);
        if (lVar16 != 0) {
          puVar22 = (undefined8 *)(lVar16 + 0x18);
          *puVar22 = uVar23;
          thunk_FUN_028d9024(puVar22,uVar23);
          _GameCore_Modules_Menu_Scripts_Journey_JourneyController__AddGrandLeagueStage_2a43a60
                    (param_1);
          if (*(long *)(param_1 + 0x38) != 0) {
            puVar22 = (undefined8 *)(lVar14 + 0x10);
            *puVar22 = *(undefined8 *)(*(long *)(param_1 + 0x38) + 0x18);
            thunk_FUN_028d9024(puVar22);
            if ((*(long *)(param_1 + 0x38) != 0) &&
               (plVar15 = (long *)*puVar22, plVar15 != (long *)0x0)) {
              lVar16 = *plVar15;
              uVar13 = *(undefined4 *)(*(long *)(param_1 + 0x38) + 0x2c);
              uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
              if (uVar17 != 0) {
                piVar18 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_0607a988) {
                    puVar22 = (undefined8 *)(lVar16 + (long)(*piVar18 + 8) * 0x10 + 0x138);
                    goto LAB_02b43888;
                  }
                  uVar17 = uVar17 - 1;
                  piVar18 = piVar18 + 4;
                } while (uVar17 != 0);
              }
              puVar22 = (undefined8 *)FUN_028afe54(plVar15,*(long *)PTR_DAT_0607a988,8);
LAB_02b43888:
              iVar11 = (*(code *)*puVar22)(plVar15,uVar13,puVar22[1]);
              puVar3 = PTR_DAT_060710f8;
              if (*(long *)(param_1 + 0x38) != 0) {
                bVar8 = *(int *)(*(long *)(param_1 + 0x38) + 0x20) != iVar11;
                uStack_68 = 0;
                if ((bRam000000000646e340 & 1) == 0) {
                  FUN_028c25b8(PTR_DAT_0607a988);
                  FUN_028c25b8(PTR_DAT_0607a8e8);
                  FUN_028c25b8(PTR_DAT_060728f8);
                  FUN_028c25b8(PTR_DAT_0606def8);
                  FUN_028c25b8(PTR_DAT_06073170);
                  FUN_028c25b8(PTR_DAT_06077258);
                  FUN_028c25b8(PTR_DAT_0606d970);
                  FUN_028c25b8(PTR_DAT_06074188);
                  FUN_028c25b8(PTR_DAT_06074190);
                  FUN_028c25b8(PTR_DAT_06073898);
                  FUN_028c25b8(PTR_DAT_0606d978);
                  FUN_028c25b8(PTR_DAT_0606da48);
                  FUN_028c25b8(PTR_DAT_0606e3c0);
                  FUN_028c25b8(PTR_DAT_06076e88);
                  FUN_028c25b8(PTR_DAT_060713c8);
                  FUN_028c25b8(PTR_DAT_060710f8);
                  FUN_028c25b8(PTR_DAT_0607a9e0);
                  FUN_028c25b8(PTR_DAT_0607a9e8);
                  bRam000000000646e340 = 1;
                }
                plStack_78 = (long *)0x0;
                uStack_70 = 0;
                uStack_88 = 0;
                uStack_80 = 0;
                auStack_90[0] = 0;
                if ((**(long **)(*(long *)puVar3 + 0xb8) != 0) &&
                   (lVar16 = _GameCore_Scripts_Levels_LevelSystem__get_PlayedUniqueLevelIDs_2912dd8
                                       (**(long **)(*(long *)puVar3 + 0xb8),0), lVar16 != 0)) {
                  uVar13 = *(undefined4 *)(lVar16 + 0x18);
                  uStack_70 = CONCAT44(uStack_70._4_4_,uVar13);
                  plVar15 = *(long **)(lVar14 + 0x10);
                  if (plVar15 != (long *)0x0) {
                    lVar16 = *plVar15;
                    uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
                    if (uVar17 != 0) {
                      piVar18 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_0607a988) {
                          puVar22 = (undefined8 *)(lVar16 + (long)(*piVar18 + 8) * 0x10 + 0x138);
                          goto LAB_02b4404c;
                        }
                        uVar17 = uVar17 - 1;
                        piVar18 = piVar18 + 4;
                      } while (uVar17 != 0);
                    }
                    puVar22 = (undefined8 *)FUN_028afe54(plVar15,*(long *)PTR_DAT_0607a988,8);
LAB_02b4404c:
                    uVar12 = (*(code *)*puVar22)(plVar15,uVar13,puVar22[1]);
                    if ((*(long *)(lVar14 + 0x18) != 0) &&
                       (plVar15 = *(long **)(*(long *)(lVar14 + 0x18) + 0x38),
                       plVar15 != (long *)0x0)) {
                      *(undefined4 *)(plVar15 + 4) = uVar12;
                      *(undefined4 *)((long)plVar15 + 0x2c) = uVar13;
                      uStack_70._0_5_ = (uint5)(uint)uStack_70;
                      plStack_78 = plVar15;
                      thunk_FUN_028d9024(&plStack_78);
                      puVar6 = PTR_DAT_0607a8e8;
                      puVar4 = PTR_DAT_06074190;
                      puVar3 = PTR_DAT_0606d978;
                      lVar16 = *(long *)(lVar14 + 0x18);
                      if (lVar16 != 0) {
                        iVar11 = 0;
                        while( true ) {
                          if (((*(long *)(lVar16 + 0x38) == 0) ||
                              (lVar16 = *(long *)(*(long *)(lVar16 + 0x38) + 0x18), lVar16 == 0)) ||
                             (lVar16 = *(long *)(lVar16 + 0x28), lVar16 == 0)) goto LAB_02b4488c;
                          if (*(int *)(lVar16 + 0x18) <= iVar11) break;
                          lVar16 = System_Collections_Generic_List_object___get_Item_35b3520
                                             (lVar16,iVar11,*(undefined8 *)puVar4);
                          plVar15 = plStack_78;
                          if (iVar10 < iVar11) {
                            bVar9 = 0;
                          }
                          else {
                            uStack_98 = 0;
                            System_Nullable_int____ctor_37d569c
                                      (&uStack_98,uStack_70 & 0xffffffff,*(undefined8 *)puVar3);
                            uVar23 = uStack_98;
                            if (plVar15 == (long *)0x0) goto LAB_02b4488c;
                            lVar21 = *plVar15;
                            lVar20 = *(long *)puVar6;
                            uVar17 = (ulong)*(ushort *)(lVar21 + 0x12e);
                            if (uVar17 != 0) {
                              piVar18 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
                              do {
                                if (*(long *)(piVar18 + -2) == lVar20) {
                                  puVar22 = (undefined8 *)
                                            (lVar21 + (long)(*piVar18 + 8) * 0x10 + 0x138);
                                  goto LAB_02b44168;
                                }
                                uVar17 = uVar17 - 1;
                                piVar18 = piVar18 + 4;
                              } while (uVar17 != 0);
                            }
                            puVar22 = (undefined8 *)FUN_028afe54(plVar15,lVar20,8);
LAB_02b44168:
                            bVar9 = (*(code *)*puVar22)(plVar15,iVar11,uVar23,puVar22[1]);
                            bVar9 = bVar9 & 1;
                          }
                          if (lVar16 == 0) goto LAB_02b4488c;
                          *(byte *)(lVar16 + 0x29) = bVar9;
                          if ((bVar8 & 1) == 0) {
                            if (lVar16 == 0) goto LAB_02b4488c;
                            if ((*(char *)(lVar16 + 0x29) == '\0') &&
                               (uVar17 = _GameCore_Modules_Menu_Scripts_Journey_Configuration_Stage__get_IsMilestone_2a4cad4
                                                   (lVar16,0), (uVar17 & 1) != 0)) {
                              if ((*(long *)(lVar16 + 0x18) == 0) || (*(long *)(lVar14 + 0x18) == 0)
                                 ) goto LAB_02b4488c;
                              uVar19 = *(undefined8 *)(*(long *)(lVar16 + 0x18) + 0x10);
                              uVar23 = _GameCore_Modules_Menu_Scripts_Journey_JourneyController__get_CurrentMilestoneID_2a3f790
                                                 ();
                              bVar8 = System_String__op_Equality_4d37bc0(uVar19,uVar23,0);
                            }
                            else {
                              bVar8 = 0;
                            }
                          }
                          else {
                            if (lVar16 == 0) goto LAB_02b4488c;
                            bVar8 = 1;
                          }
                          if (*(char *)(lVar16 + 0x29) != '\0') {
                            uVar17 = _GameCore_Modules_Menu_Scripts_Journey_Configuration_Stage__TryGetAvatarID_2a4fa0c
                                               (lVar16,&uStack_80,0);
                            if ((uVar17 & 1) != 0) {
                              lVar20 = _Project_Scripts_Data_LocalData__get_AvatarsData_2c9ec34(0);
                              if (lVar20 == 0) goto LAB_02b4488c;
                              uVar17 = _Project_Scripts_Data_AvatarsData__IsClaimed_2c97d2c
                                                 (lVar20,uStack_80,0);
                              if ((uVar17 & 1) == 0) {
                                uStack_70._0_5_ = CONCAT14(1,(uint)uStack_70);
                                lVar16 = _Project_Scripts_Data_LocalData__get_AvatarsData_2c9ec34(0)
                                ;
                                if (lVar16 != 0) {
                                  _Project_Scripts_Data_AvatarsData__ClaimAvatar_2c97b68
                                            (lVar16,uStack_80,0,0,0,0);
                                  goto LAB_02b44328;
                                }
                                goto LAB_02b4488c;
                              }
                            }
                            uVar17 = _GameCore_Modules_Menu_Scripts_Journey_Configuration_Stage__get_IsMilestone_2a4cad4
                                               (lVar16,0);
                            if ((uVar17 & 1) != 0) {
                              if ((*(long *)(lVar16 + 0x18) == 0) || (*(long *)(lVar14 + 0x20) == 0)
                                 ) goto LAB_02b4488c;
                              uVar17 = System_Collections_Generic_List_object___Contains_35b3b80
                                                 (*(long *)(lVar14 + 0x20),
                                                  *(undefined8 *)(*(long *)(lVar16 + 0x18) + 0x10),
                                                  *(undefined8 *)PTR_DAT_06073170);
                              if ((uVar17 & 1) == 0) {
                                if ((*(long *)(lVar16 + 0x18) == 0) ||
                                   (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8) == 0))
                                goto LAB_02b4488c;
                                _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogJourneyUnlocked_2939928
                                          (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8),
                                           *(undefined8 *)(*(long *)(lVar16 + 0x18) + 0x10),0);
                                if ((*(long *)(lVar16 + 0x18) == 0) ||
                                   (lVar20 = *(long *)(lVar14 + 0x20), lVar20 == 0))
                                goto LAB_02b4488c;
                                uVar23 = *(undefined8 *)(*(long *)(lVar16 + 0x18) + 0x10);
                                lVar16 = *(long *)(lVar20 + 0x10);
                                lVar21 = *(long *)PTR_DAT_0606def8;
                                *(int *)(lVar20 + 0x1c) = *(int *)(lVar20 + 0x1c) + 1;
                                if (lVar16 == 0) goto LAB_02b4488c;
                                uVar2 = *(uint *)(lVar20 + 0x18);
                                if (uVar2 < *(uint *)(lVar16 + 0x18)) {
                                  *(uint *)(lVar20 + 0x18) = uVar2 + 1;
                                  puVar22 = (undefined8 *)(lVar16 + (long)(int)uVar2 * 8 + 0x20);
                                  *puVar22 = uVar23;
                                  thunk_FUN_028d9024(puVar22);
                                }
                                else {
                                  System_Collections_Generic_List_object___AddWithResize_35b37f0
                                            (lVar20,uVar23,
                                             *(undefined8 *)
                                              (*(long *)(*(long *)(lVar21 + 0x20) + 0xc0) + 0x70));
                                }
                              }
                            }
                          }
LAB_02b44328:
                          lVar16 = *(long *)(lVar14 + 0x18);
                          iVar11 = iVar11 + 1;
                          if (lVar16 == 0) goto LAB_02b4488c;
                        }
                        lVar16 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607a9e8);
                        System_Object___ctor_4ef61b4(lVar16,0);
                        if (lVar16 != 0) {
                          *(long *)(lVar16 + 0x18) = lVar14;
                          thunk_FUN_028d9024((long *)(lVar16 + 0x18),lVar14);
                          *(undefined4 *)(lVar16 + 0x10) = 0;
                          puVar5 = PTR_DAT_060710f8;
                          lVar20 = *(long *)(lVar14 + 0x18);
                          if (lVar20 != 0) {
                            iVar10 = 0;
                            goto LAB_02b44388;
                          }
                        }
                      }
                    }
                  }
                }
                goto LAB_02b4488c;
              }
            }
          }
        }
      }
    }
    goto LAB_02b43948;
  }
  _GameCore_Modules_Menu_Scripts_Journey_JourneyController__AddGrandLeagueStage_2a43a60(param_1);
  if (*(long *)(param_1 + 0x38) == 0) goto LAB_02b43948;
  *(undefined8 *)(lVar14 + 0x10) = *(undefined8 *)(*(long *)(param_1 + 0x38) + 0x18);
  thunk_FUN_028d9024();
  lVar16 = *(long *)puVar3;
  lVar20 = *(long *)(param_1 + 0x38);
  if (*(int *)(lVar16 + 0xe0) == 0) {
    FUN_028c272c();
    lVar16 = *(long *)puVar3;
  }
  if (*(char *)(*(long *)(lVar16 + 0xb8) + 8) == '\0') {
    if (((**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8) == 0) ||
        (lVar16 = _GameCore_Scripts_Levels_LevelSystem__get_PlayedUniqueLevelIDs_2912dd8
                            (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8),0), lVar16 == 0)) ||
       (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8) == 0)) goto LAB_02b43948;
    iVar10 = *(int *)(lVar16 + 0x18);
    iVar11 = _GameCore_Scripts_GameManager__get_MaxNextLevelWithoutMenu_2cfef94
                       (**(long **)(*(long *)PTR_DAT_06070f10 + 0xb8),0);
    if (iVar10 <= iVar11) goto LAB_02b4382c;
    if ((*(long *)(param_1 + 0x38) == 0) ||
       (lVar16 = *(long *)(*(long *)(param_1 + 0x38) + 0x18), lVar16 == 0)) goto LAB_02b43948;
    lVar16 = _GameCore_Modules_Menu_Scripts_Journey_Configuration_Config__GetOldUserRewards_2a4f67c
                       (lVar16,0);
    bVar7 = lVar16 != 0;
  }
  else {
LAB_02b4382c:
    bVar7 = false;
  }
  System_Nullable_bool____ctor_37d1534
            (&stack0xffffffffffffffbc,bVar7,*(undefined8 *)PTR_DAT_0606d980);
  if (lVar20 != 0) {
    *(undefined2 *)(lVar20 + 0x38) = 0;
    if (*(long *)(param_1 + 0x38) != 0) {
      uVar1 = *(ushort *)(*(long *)(param_1 + 0x38) + 0x38);
      if ((uVar1 < 0x100) || ((uVar1 & 0xff) == 0)) {
        if ((**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8) == 0) ||
           (lVar16 = _GameCore_Scripts_Levels_LevelSystem__get_PlayedUniqueLevelIDs_2912dd8
                               (**(long **)(*(long *)PTR_DAT_060710f8 + 0xb8),0), lVar16 == 0))
        goto LAB_02b43948;
        uStack_58 = 0;
        System_Nullable_int____ctor_37d569c
                  (&uStack_58,*(int *)(lVar16 + 0x18) + -1,*(undefined8 *)PTR_DAT_0606d978);
        uVar23 = uStack_58;
      }
      else {
        uVar23 = 0;
      }
      _GameCore_Modules_Menu_Scripts_Journey_JourneyController___c__DisplayClass36_0___CheckAndFixData_g__ModifyData_0_2a43e9c
                (lVar14,1,0,uVar23);
      return;
    }
  }
LAB_02b43948:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
LAB_02b44388:
  if (((*(long *)(lVar20 + 0x38) == 0) ||
      (lVar20 = *(long *)(*(long *)(lVar20 + 0x38) + 0x18), lVar20 == 0)) ||
     (lVar20 = *(long *)(lVar20 + 0x28), lVar20 == 0)) goto LAB_02b4488c;
  if (*(int *)(lVar20 + 0x18) <= iVar10) {
    if ((bVar8 & 1) == 0) {
      _GameCore_Modules_Menu_Scripts_Journey_JourneyController___c__DisplayClass36_0___CheckAndFixData_g__AbsorbUnreachableCompletedStages_2_2a44b88
                (lVar14,&plStack_78);
      goto LAB_02b44538;
    }
    if ((char)uStack_68 == '\0') {
      lVar16 = **(long **)(*(long *)puVar5 + 0xb8);
      if ((lVar16 == 0) ||
         (lVar16 = _GameCore_Scripts_Levels_LevelSystem__get_PlayedUniqueLevelIDs_2912dd8(lVar16,0),
         lVar16 == 0)) goto LAB_02b4488c;
      System_Nullable_int____ctor_37d569c
                (&uStack_68,*(undefined4 *)(lVar16 + 0x18),*(undefined8 *)puVar3);
    }
    uVar13 = System_Nullable_int___get_Value_37d56b4(&uStack_68,*(undefined8 *)PTR_DAT_0606e3c0);
    plVar15 = *(long **)(lVar14 + 0x10);
    if (plVar15 != (long *)0x0) {
      lVar16 = *plVar15;
      uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar17 == 0) goto LAB_02b4451c;
      piVar18 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      goto LAB_02b44504;
    }
    goto LAB_02b4488c;
  }
  lVar20 = System_Collections_Generic_List_object___get_Item_35b3520
                     (lVar20,iVar10,*(undefined8 *)puVar4);
  if (lVar20 == 0) goto LAB_02b4488c;
  uVar17 = _GameCore_Modules_Menu_Scripts_Journey_Configuration_Stage__get_IsMilestone_2a4cad4
                     (lVar20,0);
  if ((uVar17 & 1) != 0) {
    if (((*(long *)(lVar14 + 0x18) == 0) ||
        (lVar21 = *(long *)(*(long *)(lVar14 + 0x18) + 0x38), lVar21 == 0)) ||
       (lVar21 = *(long *)(lVar21 + 0x18), lVar21 == 0)) goto LAB_02b4488c;
    lVar24 = *(long *)(lVar20 + 0x18);
    lVar20 = *(long *)(lVar21 + 0x28);
    uVar23 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06076e88);
    System_Predicate_object____ctor_3873ed0(uVar23,lVar16,*(undefined8 *)PTR_DAT_0607a9e0,0);
    if (lVar20 == 0) goto LAB_02b4488c;
    lVar20 = System_Collections_Generic_List_object___Find_35b3e58
                       (lVar20,uVar23,*(undefined8 *)PTR_DAT_06077258);
    if (lVar20 == 0) {
      if (*(int *)(*(long *)PTR_DAT_060728f8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      iVar10 = _GameCore_Modules_Menu_Scripts_Journey_JourneyController__get_MaxVisibleLevelIndex_2a42b50
                         ();
    }
    else {
      if (lVar20 == 0) goto LAB_02b4488c;
      iVar10 = *(int *)(lVar20 + 0x2c) + -1;
    }
    if (lVar24 == 0) goto LAB_02b4488c;
    *(int *)(lVar24 + 0x18) = iVar10;
  }
  iVar10 = *(int *)(lVar16 + 0x10) + 1;
  *(int *)(lVar16 + 0x10) = iVar10;
  lVar20 = *(long *)(lVar14 + 0x18);
  if (lVar20 == 0) goto LAB_02b4488c;
  goto LAB_02b44388;
  while( true ) {
    uVar17 = uVar17 - 1;
    piVar18 = piVar18 + 4;
    if (uVar17 == 0) break;
LAB_02b44504:
    if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_0607a988) {
      puVar22 = (undefined8 *)(lVar16 + (long)(*piVar18 + 8) * 0x10 + 0x138);
      goto LAB_02b4459c;
    }
  }
LAB_02b4451c:
  puVar22 = (undefined8 *)FUN_028afe54(plVar15,*(long *)PTR_DAT_0607a988,8);
LAB_02b4459c:
  uVar12 = (*(code *)*puVar22)(plVar15,uVar13,puVar22[1]);
  if (*(long *)(lVar14 + 0x18) != 0) {
    lVar16 = *(long *)(*(long *)(lVar14 + 0x18) + 0x38);
    uStack_98 = 0;
    System_Nullable_int____ctor_37d569c(&uStack_98,uVar13,*(undefined8 *)puVar3);
    if (lVar16 != 0) {
      *(undefined8 *)(lVar16 + 0x10) = uStack_98;
      if (*(long *)(lVar14 + 0x18) != 0) {
        lVar16 = *(long *)(*(long *)(lVar14 + 0x18) + 0x38);
        uStack_a0 = 0;
        System_Nullable_int____ctor_37d569c(&uStack_a0,uVar12,*(undefined8 *)puVar3);
        if (lVar16 != 0) {
          *(undefined8 *)(lVar16 + 0x24) = uStack_a0;
          lVar16 = *(long *)(lVar14 + 0x18);
          if (lVar16 != 0) {
            iVar10 = 0;
            do {
              if (((*(long *)(lVar16 + 0x38) == 0) ||
                  (lVar16 = *(long *)(*(long *)(lVar16 + 0x38) + 0x18), lVar16 == 0)) ||
                 (lVar16 = *(long *)(lVar16 + 0x28), lVar16 == 0)) break;
              if (*(int *)(lVar16 + 0x18) <= iVar10) goto LAB_02b44538;
              lVar16 = System_Collections_Generic_List_object___get_Item_35b3520
                                 (lVar16,iVar10,*(undefined8 *)puVar4);
              plVar15 = plStack_78;
              uStack_98 = 0;
              System_Nullable_int____ctor_37d569c(&uStack_98,uVar13,*(undefined8 *)puVar3);
              uVar23 = uStack_98;
              if (plVar15 == (long *)0x0) break;
              lVar21 = *plVar15;
              lVar20 = *(long *)puVar6;
              uVar17 = (ulong)*(ushort *)(lVar21 + 0x12e);
              if (uVar17 != 0) {
                piVar18 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar18 + -2) == lVar20) {
                    puVar22 = (undefined8 *)(lVar21 + (long)(*piVar18 + 8) * 0x10 + 0x138);
                    goto LAB_02b446bc;
                  }
                  uVar17 = uVar17 - 1;
                  piVar18 = piVar18 + 4;
                } while (uVar17 != 0);
              }
              puVar22 = (undefined8 *)FUN_028afe54(plVar15,lVar20,8);
LAB_02b446bc:
              bVar8 = (*(code *)*puVar22)(plVar15,iVar10,uVar23,puVar22[1]);
              if (lVar16 == 0) break;
              *(byte *)(lVar16 + 0x29) = bVar8 & 1;
              if ((bVar8 & 1) != 0) {
                uVar17 = _GameCore_Modules_Menu_Scripts_Journey_Configuration_Stage__get_IsMilestone_2a4cad4
                                   (lVar16,0);
                if ((uVar17 & 1) == 0) {
                  if (*(char *)(lVar16 + 0x28) != '\0') {
                    lVar20 = **(long **)(*(long *)puVar5 + 0xb8);
                    if (lVar20 == 0) break;
                    uVar17 = _GameCore_Scripts_Levels_LevelSystem__get_IsGrandModeActive_2912a10
                                       (lVar20,0);
                    if ((uVar17 & 1) != 0) {
                      lVar20 = *(long *)(lVar14 + 0x18);
                      if (((lVar20 != 0) && (*(long *)(lVar20 + 0x30) != 0)) &&
                         (lVar21 = _GameCore_Modules_Menu_Scripts_Journey_JourneyMilestonesCatalog__GetGrandLeague_2a42820
                                             (), lVar21 != 0)) {
                        uVar23 = *(undefined8 *)(lVar21 + 0x10);
                        goto LAB_02b4474c;
                      }
                      break;
                    }
                  }
                  uVar17 = _GameCore_Modules_Menu_Scripts_Journey_Configuration_Stage__TryGetAvatarID_2a4fa0c
                                     (lVar16,&uStack_88,0);
                  if ((uVar17 & 1) != 0) {
                    lVar20 = _Project_Scripts_Data_LocalData__get_AvatarsData_2c9ec34(0);
                    if (lVar20 == 0) break;
                    uVar17 = _Project_Scripts_Data_AvatarsData__IsClaimed_2c97d2c
                                       (lVar20,uStack_88,0);
                    if ((uVar17 & 1) == 0) {
                      uStack_70._0_5_ = CONCAT14(1,(uint)uStack_70);
                      lVar20 = _Project_Scripts_Data_LocalData__get_AvatarsData_2c9ec34(0);
                      if (lVar20 == 0) break;
                      _Project_Scripts_Data_AvatarsData__ClaimAvatar_2c97b68
                                (lVar20,uStack_88,0,0,0,0);
                    }
                  }
                }
                else {
                  if ((*(long *)(lVar16 + 0x18) == 0) ||
                     (lVar20 = *(long *)(lVar14 + 0x18), lVar20 == 0)) break;
                  uVar23 = *(undefined8 *)(*(long *)(lVar16 + 0x18) + 0x10);
LAB_02b4474c:
                  _GameCore_Modules_Menu_Scripts_Journey_JourneyController__set_CurrentMilestoneID_2a429a4
                            (lVar20,uVar23);
                }
                uVar17 = _GameCore_Modules_Menu_Scripts_Journey_Configuration_Stage__get_IsMilestone_2a4cad4
                                   (lVar16,0);
                if ((uVar17 & 1) != 0) {
                  if ((*(long *)(lVar16 + 0x18) == 0) || (*(long *)(lVar14 + 0x20) == 0)) break;
                  uVar17 = System_Collections_Generic_List_object___Contains_35b3b80
                                     (*(long *)(lVar14 + 0x20),
                                      *(undefined8 *)(*(long *)(lVar16 + 0x18) + 0x10),
                                      *(undefined8 *)PTR_DAT_06073170);
                  if ((uVar17 & 1) == 0) {
                    if ((*(long *)(lVar16 + 0x18) == 0) ||
                       (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8) == 0)) break;
                    _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogJourneyUnlocked_2939928
                              (**(long **)(*(long *)PTR_DAT_060713c8 + 0xb8),
                               *(undefined8 *)(*(long *)(lVar16 + 0x18) + 0x10),0);
                    if ((*(long *)(lVar16 + 0x18) == 0) ||
                       (lVar20 = *(long *)(lVar14 + 0x20), lVar20 == 0)) break;
                    uVar23 = *(undefined8 *)(*(long *)(lVar16 + 0x18) + 0x10);
                    lVar16 = *(long *)(lVar20 + 0x10);
                    lVar21 = *(long *)PTR_DAT_0606def8;
                    *(int *)(lVar20 + 0x1c) = *(int *)(lVar20 + 0x1c) + 1;
                    if (lVar16 == 0) break;
                    uVar2 = *(uint *)(lVar20 + 0x18);
                    if (uVar2 < *(uint *)(lVar16 + 0x18)) {
                      *(uint *)(lVar20 + 0x18) = uVar2 + 1;
                      puVar22 = (undefined8 *)(lVar16 + (long)(int)uVar2 * 8 + 0x20);
                      *puVar22 = uVar23;
                      thunk_FUN_028d9024(puVar22);
                    }
                    else {
                      System_Collections_Generic_List_object___AddWithResize_35b37f0
                                (lVar20,uVar23,
                                 *(undefined8 *)(*(long *)(*(long *)(lVar21 + 0x20) + 0xc0) + 0x70))
                      ;
                    }
                  }
                }
              }
              lVar16 = *(long *)(lVar14 + 0x18);
              iVar10 = iVar10 + 1;
            } while (lVar16 != 0);
          }
        }
      }
    }
  }
LAB_02b4488c:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
LAB_02b44538:
  if ((uStack_70 & 0x100000000) != 0) {
    lVar14 = _Project_Scripts_Data_LocalData__get_AvatarsData_2c9ec34(0);
    if (lVar14 == 0) goto LAB_02b4488c;
    auStack_90[0] = _Project_Scripts_Data_AvatarsData__Save_2c977dc(lVar14,1,1,0);
    Cysharp_Threading_Tasks_UniTaskVoid__Forget_55a1578(auStack_90,0);
  }
  return;
}

