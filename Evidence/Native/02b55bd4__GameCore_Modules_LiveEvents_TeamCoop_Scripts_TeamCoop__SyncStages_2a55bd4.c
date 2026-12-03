/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$SyncStages
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__SyncStages (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02f6dbcc) */
/* WARNING: Removing unreachable block (ram,0x02f6dbd4) */
/* WARNING: Removing unreachable block (ram,0x02f6dc34) */
/* WARNING: Removing unreachable block (ram,0x02f6dc3c) */
/* WARNING: Removing unreachable block (ram,0x02f6dc48) */
/* WARNING: Removing unreachable block (ram,0x02f6dc50) */
/* WARNING: Removing unreachable block (ram,0x02f6dc68) */
/* WARNING: Removing unreachable block (ram,0x02f6dc70) */
/* WARNING: Removing unreachable block (ram,0x02f6dc98) */
/* WARNING: Removing unreachable block (ram,0x02f6dc7c) */
/* WARNING: Removing unreachable block (ram,0x02f6dc88) */
/* WARNING: Removing unreachable block (ram,0x02f6dca8) */
/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$SyncStages
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__SyncStages
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__SyncStages_2a55bd4(long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  byte bVar7;
  undefined4 uVar8;
  long lVar9;
  undefined8 uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 *puVar16;
  uint uVar17;
  int *piVar18;
  undefined8 uVar19;
  long *plVar20;
  byte bVar21;
  long lVar22;
  long lVar23;
  undefined1 auVar24 [16];
  undefined4 uStack_68;
  uint uStack_64;
  
                    /* try { // try from 02b55bd4 to 02c55be3 has its CatchHandler @ 02b55be4 */
                    /* catch() { ... } // from try @ 02b55b10 with catch @ 02b55be4
                       catch() { ... } // from try @ 02b55bd4 with catch @ 02b55be4 */
                    /* try { // try from 02b55be8 to 02c55beb has its CatchHandler @ 02b55bf4 */
                    /* try { // try from 02b55bec to 02c55bf7 has its CatchHandler @ 02b557dc */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02b55be8 with catch @ 02b55bf4
                        */
  if ((bRam000000000646e3dc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607aed0);
    FUN_028c25b8(PTR_DAT_06074a48);
    FUN_028c25b8(PTR_DAT_0606e950);
    FUN_028c25b8(PTR_DAT_06071ca8);
    FUN_028c25b8(PTR_DAT_06071d30);
    FUN_028c25b8(PTR_DAT_0607af90);
                    /* try { // try from 02b55c50 to 02c55ce3 has its CatchHandler @ 02b55c50
                       catch() { ... } // from try @ 02b55c50 with catch @ 02b55c50
                       catch() { ... } // from try @ 02b55f34 with catch @ 02b55c50
                       catch() { ... } // from try @ 02b5601c with catch @ 02b55c50
                       catch() { ... } // from try @ 02b56074 with catch @ 02b55c50
                       catch() { ... } // from try @ 02b56158 with catch @ 02b55c50 */
    FUN_028c25b8(PTR_DAT_0607af98);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06072460);
    FUN_028c25b8(PTR_DAT_0607af78);
    FUN_028c25b8(PTR_DAT_0607a4c8);
    FUN_028c25b8(PTR_DAT_0607afa8);
    FUN_028c25b8(PTR_DAT_0607afb0);
    FUN_028c25b8(PTR_DAT_0607afb8);
    FUN_028c25b8(PTR_DAT_0607afc0);
    FUN_028c25b8(PTR_DAT_0607af50);
    bRam000000000646e3dc = 1;
  }
  _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__ApplyUnsyncedClaims_2a55670(param_1);
  lVar9 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_Service_2a527f0();
  puVar5 = PTR_DAT_0607aed0;
  puVar4 = PTR_DAT_0606d8f8;
  if (lVar9 != 0) {
                    /* try { // try from 02b55ce4 to 02c55cf3 has its CatchHandler @ 02b5603c */
    lVar9 = _Project_Scripts_Backend_Services_TeamCoopEventService__get_Rewards_2cc3100(lVar9,0);
    uVar10 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                       (param_1,*(undefined8 *)puVar5);
                    /* try { // try from 02b55d04 to 02c55d07 has its CatchHandler @ 02b56038 */
    if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar4);
    }
                    /* try { // try from 02b55d1c to 02c55d4f has its CatchHandler @ 02b56044 */
    uVar11 = UnityEngine_Object__op_Implicit_586c418(uVar10,0);
    if ((uVar11 & 1) == 0) {
      return;
    }
    lVar12 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                       (param_1,*(undefined8 *)puVar5);
    if (lVar12 != 0) {
      lVar12 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Config__get_ActiveGroupRewards_2a50ed0
                         ();
      if (lVar12 == 0) {
        return;
      }
      if (*(long *)(lVar12 + 0x18) == 0) {
        return;
      }
      if (lVar9 != 0) {
        if (*(long *)(lVar9 + 0x18) == 0) {
          return;
        }
        lVar12 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_Service_2a527f0();
                    /* try { // try from 02b55d5c to 02c55d7b has its CatchHandler @ 02b56034 */
        if (((lVar12 != 0) && (*(long *)(lVar12 + 0x18) != 0)) && (*(long *)(param_1 + 0x20) != 0))
        {
          if (*(int *)(*(long *)(lVar12 + 0x18) + 0x14) ==
              *(int *)(*(long *)(param_1 + 0x20) + 0x88)) {
            lVar12 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                               (param_1,*(undefined8 *)puVar5);
                    /* try { // try from 02b55d90 to 02c55d93 has its CatchHandler @ 02b56024 */
                    /* try { // try from 02b55d94 to 02c55dab has its CatchHandler @ 02b5602c */
            if (((lVar12 != 0) &&
                (lVar12 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Config__get_ActiveGroupRewards_2a50ed0
                                    (), puVar6 = PTR_DAT_0607af78, puVar4 = PTR_DAT_0606e950,
                lVar12 != 0)) && (*(long *)(lVar12 + 0x18) != 0)) {
              uVar17 = *(uint *)(*(long *)(lVar12 + 0x18) + 0x18);
              if (uVar17 == *(uint *)(lVar9 + 0x18)) {
                    /* try { // try from 02b55db0 to 02c55dbb has its CatchHandler @ 02b56028 */
                if ((int)uVar17 < 1) {
                  return;
                }
                uVar11 = 0;
                lVar12 = 0;
                bVar21 = 0;
                do {
                    /* try { // try from 02b55dd0 to 02c55e9b has its CatchHandler @ 02b56040 */
                  if (uVar17 <= (uint)uVar11) {
                    /* WARNING: Subroutine does not return */
                    FUN_028c2854();
                  }
                  lVar23 = *(long *)(lVar9 + 0x20 + uVar11 * 8);
                  lVar13 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                                     (param_1,*(undefined8 *)puVar5);
                  if ((((lVar13 == 0) ||
                       (lVar13 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Config__get_ActiveGroupRewards_2a50ed0
                                           (), lVar13 == 0)) || (*(long *)(lVar13 + 0x18) == 0)) ||
                     (lVar13 = System_Collections_Generic_List_object___get_Item_35b3520
                                         (*(long *)(lVar13 + 0x18),uVar11 & 0xffffffff,
                                          *(undefined8 *)PTR_DAT_0607af98), lVar23 == 0))
                  goto LAB_02b560b4;
                  lVar22 = *(long *)(lVar23 + 0x18);
                  if (*(int *)(*(long *)puVar6 + 0xe0) == 0) {
                    FUN_028c272c();
                  }
                  uVar8 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__ClampToInt_2a566e8
                                    (lVar22 - lVar12);
                  if (lVar13 == 0) goto LAB_02b560b4;
                  *(undefined4 *)(lVar13 + 0x10) = uVar8;
                  if (*(char *)(lVar23 + 0x20) == '\0') {
                    cVar2 = *(char *)(lVar13 + 0x20);
LAB_02b55e9c:
                    if ((cVar2 != '\0') &&
                       (uVar14 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsInClaimedTeam_2a529cc
                                           (param_1), (uVar14 & 1) != 0)) {
                    /* try { // try from 02b55eac to 02c55f33 has its CatchHandler @ 02b56030 */
                      if ((*(long *)(param_1 + 0x20) == 0) ||
                         (lVar12 = *(long *)(*(long *)(param_1 + 0x20) + 0x78), lVar12 == 0))
                      goto LAB_02b560b4;
                      uVar14 = System_Collections_Generic_List_int___Contains_358b8b4
                                         (lVar12,*(undefined4 *)(lVar23 + 0x10),
                                          *(undefined8 *)PTR_DAT_06071ca8);
                      if ((uVar14 & 1) != 0) {
                        lVar12 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_Service_2a527f0
                                           ();
                        if (lVar12 == 0) goto LAB_02b560b4;
                        auVar24 = _Project_Scripts_Backend_Services_TeamCoopEventService__SetRewardClaimed_2cc3970
                                            (lVar12,*(undefined4 *)(lVar23 + 0x10),0);
                        Cysharp_Threading_Tasks_UniTaskExtensions__Forget_bool__329d098
                                  (auVar24._0_8_,auVar24._8_8_,*(undefined8 *)PTR_DAT_0607a4c8);
                      }
                    }
                  }
                  else {
                    uVar14 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_IsInClaimedTeam_2a529cc
                                       (param_1);
                    if ((uVar14 & 1) != 0) {
                      if ((*(long *)(param_1 + 0x20) == 0) ||
                         (lVar12 = *(long *)(*(long *)(param_1 + 0x20) + 0x78), lVar12 == 0))
                      goto LAB_02b560b4;
                      bVar7 = System_Collections_Generic_List_int___Remove_358cbc8
                                        (lVar12,*(undefined4 *)(lVar23 + 0x10),
                                         *(undefined8 *)PTR_DAT_06071d30);
                      bVar21 = bVar21 | bVar7;
                    }
                    cVar2 = *(char *)(lVar13 + 0x20);
                    if (*(char *)(lVar23 + 0x20) == '\0') goto LAB_02b55e9c;
                    bVar21 = bVar21 | cVar2 == '\0';
                    *(undefined1 *)(lVar13 + 0x20) = 1;
                  }
                  uVar17 = *(uint *)(lVar9 + 0x18);
                  lVar12 = *(long *)(lVar23 + 0x18);
                  uVar11 = uVar11 + 1;
                } while ((int)uVar11 < (int)uVar17);
                if ((bVar21 & 1) == 0) {
                  return;
                }
                lVar9 = **(long **)(*(long *)PTR_DAT_06072460 + 0xb8);
                if (lVar9 != 0) {
                  if ((bRam000000000646e86f & 1) == 0) {
                    FUN_028c25b8(PTR_DAT_06072c18,0);
                    FUN_028c25b8(PTR_DAT_06070ee8);
                    FUN_028c25b8(PTR_DAT_06071070);
                    FUN_028c25b8(PTR_DAT_06075d28);
                    bRam000000000646e86f = 1;
                  }
                  puVar5 = PTR_DAT_06071070;
                  puVar4 = PTR_DAT_06070ee8;
                  if (*(char *)(lVar9 + 0x60) == '\0') {
                    return;
                  }
                  uVar19 = *(undefined8 *)(lVar9 + 0x58);
                  uVar10 = _GameCore_Scripts_Utilities_Serialization_SerializationSettings__IgnoreDefaultAndNullValueHandling_2d076bc
                                     (0);
                  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
                    FUN_028c272c(*(long *)puVar4);
                  }
                  puVar6 = PTR_DAT_06075d28;
                  puVar4 = PTR_DAT_06072c18;
                  uVar10 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c2a8(uVar19,uVar10,0);
                  uVar10 = _GameCore_Scripts_Utilities_GZipConverter__Compress_2d01734(uVar10,0);
                  if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
                    FUN_028c272c(*(long *)puVar5);
                  }
                  _GameCore_Scripts_Utilities_LSPlayerPrefs__SetString_2d025d0
                            (*(undefined8 *)puVar6,uVar10,0);
                  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
                    FUN_028c272c();
                  }
                  puVar5 = PTR_DAT_0608d4e8;
                  puVar4 = PTR_DAT_0608d4d0;
                  if ((bRam00000000064701b2 & 1) == 0) {
                    FUN_028c25b8(PTR_DAT_0608d4d0);
                    FUN_028c25b8(PTR_DAT_0608d4e8);
                    bRam00000000064701b2 = 1;
                  }
                  ElephantSDK_ElephantLog__Log_2e6d43c
                            (*(undefined8 *)puVar4,*(undefined8 *)puVar5,0);
                  lVar9 = ElephantSDK_ElephantStorageManager__GetInstance_2e70654(0);
                  if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_028c284c();
                  }
                  if ((bRam000000000647094b & 1) == 0) {
                    FUN_028c25b8(PTR_DAT_06073130,0);
                    FUN_028c25b8(PTR_DAT_06070ee8);
                    FUN_028c25b8(PTR_DAT_06091b98);
                    FUN_028c25b8(PTR_DAT_06091c28);
                    FUN_028c25b8(PTR_DAT_06091c30);
                    FUN_028c25b8(PTR_DAT_06091c38);
                    bRam000000000647094b = 1;
                  }
                  puVar4 = PTR_DAT_06090d80;
                  lVar12 = *(long *)(lVar9 + 0x10);
                  if (lVar12 == 0) {
                    uVar10 = *(undefined8 *)PTR_DAT_06091c28;
                    uVar19 = *(undefined8 *)PTR_DAT_06091c30;
                    if ((bRam00000000064708bd & 1) == 0) {
                      FUN_028c25b8(PTR_DAT_0606d9b0);
                      FUN_028c25b8(PTR_DAT_06073130);
                      FUN_028c25b8(PTR_DAT_06090d80);
                      FUN_028c25b8(PTR_DAT_0606e120);
                      FUN_028c25b8(PTR_DAT_060751d0);
                      FUN_028c25b8(PTR_DAT_06090db8);
                      FUN_028c25b8(PTR_DAT_06089e38);
                      FUN_028c25b8(PTR_DAT_06089e30);
                      FUN_028c25b8(PTR_DAT_0606df20);
                      FUN_028c25b8(PTR_DAT_06080c80);
                      bRam00000000064708bd = 1;
                    }
                    puVar6 = PTR_DAT_0606df20;
                    puVar5 = PTR_DAT_0606d9b0;
                    if (*(char *)(*(long *)(*(long *)puVar4 + 0xb8) + 8) != '\0') {
                      uVar15 = System_String__Concat_4d381b0
                                         (*(undefined8 *)PTR_DAT_06089e30,uVar10,
                                          *(undefined8 *)PTR_DAT_06089e38,uVar19,0);
                      if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
                        FUN_028c272c(*(long *)puVar5);
                      }
                      UnityEngine_Debug__LogError_58356a8(uVar15,0);
                    }
                    ElephantSDK_ElephantLog__AddBreadcrumb_2e77280
                              (*(undefined8 *)puVar6,uVar10,uVar19);
                    return;
                  }
                  if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
                    FUN_028c272c();
                  }
                  uVar10 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c098(lVar12,0);
                  if (*(long *)(lVar9 + 0x18) != 0) {
                    uVar11 = System_String__op_Equality_4d37bc0
                                       (*(undefined8 *)(*(long *)(lVar9 + 0x18) + 0x18),uVar10,0);
                    puVar4 = PTR_DAT_06090d80;
                    if ((uVar11 & 1) != 0) {
                      uVar10 = *(undefined8 *)PTR_DAT_06091c28;
                      uVar19 = *(undefined8 *)PTR_DAT_06091c38;
                      if ((bRam00000000064708bc & 1) == 0) {
                        FUN_028c25b8(PTR_DAT_0606d9b0);
                        FUN_028c25b8(PTR_DAT_06090d80);
                        FUN_028c25b8(PTR_DAT_06089e38);
                        FUN_028c25b8(PTR_DAT_06089e30);
                        FUN_028c25b8(PTR_DAT_0606df30);
                        bRam00000000064708bc = 1;
                      }
                      puVar6 = PTR_DAT_0606df30;
                      puVar5 = PTR_DAT_0606d9b0;
                      if (*(char *)(*(long *)(*(long *)puVar4 + 0xb8) + 8) != '\0') {
                        uVar15 = System_String__Concat_4d381b0
                                           (*(undefined8 *)PTR_DAT_06089e30,uVar10,
                                            *(undefined8 *)PTR_DAT_06089e38,uVar19,0);
                        if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
                          FUN_028c272c(*(long *)puVar5);
                        }
                        UnityEngine_Debug__Log_5835098(uVar15,0);
                      }
                      uVar15 = *(undefined8 *)puVar6;
                      if ((bRam00000000064708be & 1) == 0) {
                        FUN_028c25b8(PTR_DAT_06073130);
                        FUN_028c25b8(PTR_DAT_060751d0);
                        FUN_028c25b8(PTR_DAT_0606e340);
                        FUN_028c25b8(PTR_DAT_06085d90);
                        bRam00000000064708be = 1;
                      }
                      uVar11 = ElephantSDK_ElephantLog__get_IsCrashlyticsReady_2e76fb4();
                      if ((uVar11 & 1) != 0) {
                        lVar9 = FUN_028c269c(*(undefined8 *)PTR_DAT_0606e340,5);
                        if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
                          FUN_028c284c();
                        }
                        if (*(int *)(lVar9 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
                          FUN_028c2854();
                        }
                        *(undefined8 *)(lVar9 + 0x20) = uVar15;
                        thunk_FUN_028d9024((undefined8 *)(lVar9 + 0x20),uVar15);
                        puVar4 = PTR_DAT_06085d90;
                        if (*(uint *)(lVar9 + 0x18) < 2) {
                    /* WARNING: Subroutine does not return */
                          FUN_028c2854();
                        }
                        *(undefined8 *)(lVar9 + 0x28) = *(undefined8 *)PTR_DAT_06085d90;
                        thunk_FUN_028d9024();
                        if (*(uint *)(lVar9 + 0x18) < 3) {
                    /* WARNING: Subroutine does not return */
                          FUN_028c2854();
                        }
                        *(undefined8 *)(lVar9 + 0x30) = uVar10;
                        thunk_FUN_028d9024((undefined8 *)(lVar9 + 0x30),uVar10);
                        if (*(uint *)(lVar9 + 0x18) < 4) {
                    /* WARNING: Subroutine does not return */
                          FUN_028c2854();
                        }
                        *(undefined8 *)(lVar9 + 0x38) = *(undefined8 *)puVar4;
                        thunk_FUN_028d9024();
                        if (*(uint *)(lVar9 + 0x18) < 5) {
                    /* WARNING: Subroutine does not return */
                          FUN_028c2854();
                        }
                        *(undefined8 *)(lVar9 + 0x40) = uVar19;
                        thunk_FUN_028d9024((undefined8 *)(lVar9 + 0x40),uVar19);
                        uVar10 = System_String__Concat_4d382b8(lVar9,0);
                        puVar4 = PTR_DAT_06073130;
                        lVar9 = *(long *)PTR_DAT_06073130;
                        if (*(int *)(lVar9 + 0xe0) == 0) {
                          FUN_028c272c();
                          lVar9 = *(long *)puVar4;
                        }
                        if ((**(long **)(lVar9 + 0xb8) != 0) &&
                           (plVar20 = *(long **)(**(long **)(lVar9 + 0xb8) + 0x178),
                           plVar20 != (long *)0x0)) {
                          lVar9 = *plVar20;
                          uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
                          if (uVar11 != 0) {
                            piVar18 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                            do {
                              if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_060751d0) {
                                puVar16 = (undefined8 *)
                                          (lVar9 + (long)(*piVar18 + 10) * 0x10 + 0x138);
                                goto LAB_02f77428;
                              }
                              uVar11 = uVar11 - 1;
                              piVar18 = piVar18 + 4;
                            } while (uVar11 != 0);
                          }
                          puVar16 = (undefined8 *)FUN_028afe54(plVar20,*(long *)PTR_DAT_060751d0,10)
                          ;
LAB_02f77428:
                          (*(code *)*puVar16)(plVar20,uVar10,puVar16[1]);
                        }
                      }
                      return;
                    }
                    lVar12 = *(long *)(lVar9 + 0x18);
                    if (lVar12 != 0) {
                      *(undefined8 *)(lVar12 + 0x18) = uVar10;
                      *(int *)(lVar12 + 0x10) = *(int *)(lVar12 + 0x10) + 1;
                      thunk_FUN_028d9024((undefined8 *)(lVar12 + 0x18),uVar10);
                      ElephantSDK_ElephantStorageManager__SaveLocalStorage_2e80a44(lVar9);
                      puVar4 = PTR_DAT_06073130;
                      lVar12 = *(long *)PTR_DAT_06073130;
                      if (*(int *)(lVar12 + 0xe0) == 0) {
                        FUN_028c272c();
                        lVar12 = *(long *)puVar4;
                      }
                      if (((**(long **)(lVar12 + 0xb8) != 0) &&
                          (lVar12 = *(long *)(**(long **)(lVar12 + 0xb8) + 0x118), lVar12 != 0)) &&
                         (lVar12 = *(long *)(lVar12 + 0xa0), lVar12 != 0)) {
                        if (*(char *)(lVar12 + 0x67) == '\0') {
                          return;
                        }
                        lVar12 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06091b98);
                        System_Object___ctor_4ef61b4(lVar12,0);
                        lVar13 = *(long *)(lVar9 + 0x18);
                        if ((lVar13 != 0) && (lVar12 != 0)) {
                          *(undefined4 *)(lVar12 + 0x10) = *(undefined4 *)(lVar13 + 0x10);
                          *(undefined8 *)(lVar12 + 0x18) = *(undefined8 *)(lVar13 + 0x18);
                          thunk_FUN_028d9024();
                          if ((bRam000000000647094c & 1) == 0) {
                            FUN_028c25b8(PTR_DAT_06073130);
                            bRam000000000647094c = 1;
                          }
                          puVar4 = PTR_DAT_06073130;
                          if (*(char *)(lVar9 + 0x39) == '\0') {
                            lVar13 = *(long *)PTR_DAT_06073130;
                            if (*(int *)(lVar13 + 0xe0) == 0) {
                              FUN_028c272c();
                              lVar13 = *(long *)puVar4;
                            }
                            lVar13 = **(long **)(lVar13 + 0xb8);
                            lVar9 = ElephantSDK_ElephantStorageManager__StorageUploadCoroutine_2e80bac
                                              (lVar9,lVar12);
                            if (lVar13 != 0) {
                              if (lVar9 == 0) {
                                thunk_FUN_0284d920(PTR_DAT_0608d558,0,0);
                                uVar19 = thunk_FUN_0287a350();
                                uVar10 = thunk_FUN_0284d920(PTR_DAT_060e01d8);
                                System_NullReferenceException___ctor_4eb53a4(uVar19,uVar10,0);
                              }
                              else {
                                if (pcRam0000000006480778 == (code *)0x0) {
                                  pcRam0000000006480778 = (code *)FUN_028c257c(&UNK_01290177);
                                }
                                uVar11 = (*pcRam0000000006480778)(lVar13);
                                if ((uVar11 & 1) != 0) {
                                  if (pcRam0000000006480788 == (code *)0x0) {
                                    pcRam0000000006480788 = (code *)FUN_028c257c(&UNK_0129c555);
                                  }
                    /* WARNING: Could not recover jumptable at 0x05969d18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                  (*pcRam0000000006480788)(lVar13,lVar9);
                                  return;
                                }
                                thunk_FUN_0284d920(PTR_DAT_060737f0);
                                uVar19 = thunk_FUN_0287a350();
                                uVar10 = thunk_FUN_0284d920(PTR_DAT_060e01c8);
                                System_ArgumentException___ctor_4e29fdc(uVar19,uVar10,0);
                              }
                              uVar10 = thunk_FUN_0284d920(PTR_DAT_060e01e0);
                    /* WARNING: Subroutine does not return */
                              FUN_028c271c(uVar19,uVar10);
                            }
LAB_02f80ba8:
                    /* WARNING: Subroutine does not return */
                            FUN_028c284c();
                          }
                          plVar20 = (long *)(lVar9 + 0x40);
                          if (*plVar20 != 0) {
                            if (lVar12 == 0) goto LAB_02f80ba8;
                            if (*(int *)(lVar12 + 0x10) <= *(int *)(*plVar20 + 0x10)) {
                              return;
                            }
                          }
                          *plVar20 = lVar12;
                          if (iRam0000000006698fc8 != 0) {
                            puVar1 = (ulong *)(((ulong)plVar20 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
                            do {
                              cVar2 = '\x01';
                              bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
                              if (bVar3) {
                                *puVar1 = *puVar1 | 1L << ((ulong)plVar20 >> 0xc & 0x3f);
                                cVar2 = ExclusiveMonitorsStatus();
                              }
                            } while (cVar2 != '\0');
                          }
                          return;
                        }
                      }
                    }
                  }
                    /* WARNING: Subroutine does not return */
                  FUN_028c284c();
                }
              }
              else {
                    /* try { // try from 02b55fdc to 02c55fe3 has its CatchHandler @ 02b56020 */
                uStack_64 = *(uint *)(lVar9 + 0x18);
                uVar10 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_64);
                    /* try { // try from 02b55ff4 to 02c55fff has its CatchHandler @ 02b5601c */
                uVar10 = System_String__Format_4d2f89c(*(undefined8 *)PTR_DAT_0607afb8,uVar10,0);
                    /* try { // try from 02b56014 to 02c56017 has its CatchHandler @ 02b56038 */
                    /* try { // try from 02b56018 to 02c5601b has its CatchHandler @ 02b56044 */
                    /* catch() { ... } // from try @ 02b55ff4 with catch @ 02b5601c
                       try { // try from 02b5601c to 02c5605b has its CatchHandler @ 02b55c50 */
                lVar9 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                                  (param_1,*(undefined8 *)puVar5);
                    /* catch() { ... } // from try @ 02b55fdc with catch @ 02b56020 */
                    /* catch() { ... } // from try @ 02b55d90 with catch @ 02b56024 */
                    /* catch() { ... } // from try @ 02b55db0 with catch @ 02b56028 */
                    /* catch() { ... } // from try @ 02b55d94 with catch @ 02b5602c */
                    /* catch() { ... } // from try @ 02b55eac with catch @ 02b56030 */
                if (((lVar9 != 0) &&
                    (lVar9 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Config__get_ActiveGroupRewards_2a50ed0
                                       (), lVar9 != 0)) && (*(long *)(lVar9 + 0x18) != 0)) {
                    /* catch() { ... } // from try @ 02b55d5c with catch @ 02b56034 */
                  uStack_68 = *(undefined4 *)(*(long *)(lVar9 + 0x18) + 0x18);
                    /* catch() { ... } // from try @ 02b55d04 with catch @ 02b56038
                       catch() { ... } // from try @ 02b56014 with catch @ 02b56038 */
                    /* catch() { ... } // from try @ 02b55ce4 with catch @ 02b5603c */
                    /* catch() { ... } // from try @ 02b55dd0 with catch @ 02b56040 */
                    /* catch() { ... } // from try @ 02b55d1c with catch @ 02b56044
                       catch() { ... } // from try @ 02b56018 with catch @ 02b56044 */
                  uVar19 = thunk_FUN_02879f80(*(undefined8 *)puVar4,&uStack_68);
                    /* try { // try from 02b5605c to 02c56073 has its CatchHandler @ 02b56150 */
                  uVar19 = System_String__Format_4d2f89c(*(undefined8 *)PTR_DAT_0607afc0,uVar19,0);
                  goto LAB_02b5606c;
                }
              }
            }
          }
          else {
            lVar9 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_Service_2a527f0();
            puVar4 = PTR_DAT_0606e950;
            if ((lVar9 != 0) && (*(long *)(lVar9 + 0x18) != 0)) {
              uStack_64 = *(uint *)(*(long *)(lVar9 + 0x18) + 0x14);
              uVar10 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_0606e950,&uStack_64);
              uVar10 = System_String__Format_4d2f89c(*(undefined8 *)PTR_DAT_0607afb0,uVar10,0);
              if (*(long *)(param_1 + 0x20) != 0) {
                uStack_68 = *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x88);
                uVar19 = thunk_FUN_02879f80(*(undefined8 *)puVar4,&uStack_68);
                uVar19 = System_String__Format_4d2f89c(*(undefined8 *)PTR_DAT_0607afa8,uVar19,0);
LAB_02b5606c:
                uVar10 = System_String__Concat_4d2ec84(uVar10,uVar19,0);
                    /* try { // try from 02b56074 to 02c5613f has its CatchHandler @ 02b55c50 */
                _GameCore_Scripts_Utilities_Debugger_Log__Error_2d188e8
                          (*(undefined8 *)PTR_DAT_0607af50,uVar10,0,0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_02b560b4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

