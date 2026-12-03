/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$Awake
void _GameCore_Scripts_Ads_Managers_AdManager__Awake (_GameCore_Scripts_Ads_Managers_AdManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x050e9524) */
/* WARNING: Removing unreachable block (ram,0x050e9528) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Ads.Managers.AdManager$$Awake
   void _GameCore_Scripts_Ads_Managers_AdManager__Awake (_GameCore_Scripts_Ads_Managers_AdManager_o*
   __this, const MethodInfo* method); */

void _GameCore_Scripts_Ads_Managers_AdManager__Awake_298d64c(undefined8 param_1)

{
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  undefined8 extraout_x1;
  undefined8 uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  
  puVar4 = PTR_DAT_06076678;
  puVar3 = PTR_DAT_06073c78;
  puVar2 = PTR_DAT_0606d8f8;
  if ((bRam000000000646dced & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06076678);
    FUN_028c25b8(PTR_DAT_06073c78);
    bRam000000000646dced = 1;
  }
  _GameCore_Scripts_Utilities_Singleton_object___Awake_39a6834(param_1,*(undefined8 *)puVar4);
  uVar10 = **(undefined8 **)(*(long *)puVar3 + 0xb8);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = UnityEngine_Object__op_Equality_58695f4(uVar10,param_1,0);
  if ((uVar5 & 1) == 0) {
    return;
  }
  if ((bRam000000000646dd01 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_06076680);
    FUN_028c25b8(PTR_DAT_06075888);
    bRam000000000646dd01 = 1;
  }
  uVar5 = _GameCore_Scripts_Utilities_LevelEditorQuickPlay__get_IsActive_2d02234(0);
  if ((uVar5 & 1) != 0) {
    return;
  }
  uVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e0d8);
  System_Action___ctor_4e298ac(uVar10,param_1,*(undefined8 *)PTR_DAT_06076680,0);
  if (*(int *)(*(long *)PTR_DAT_06075888 + 0xe0) == 0) {
    FUN_028c272c();
  }
  RollicGames_Advertisements_RLAdvertisementManager__add_OnRollicAdsSdkInitializedEvent_4fe654c
            (uVar10,0);
  lVar6 = RollicGames_Advertisements_RLAdvertisementManager__get_Instance_4fe8e88(0);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam0000000006479bc9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060b2608,0,0);
    FUN_028c25b8(PTR_DAT_06072c18);
    FUN_028c25b8(PTR_DAT_060b2610);
    FUN_028c25b8(PTR_DAT_060b2618);
    FUN_028c25b8(PTR_DAT_060b2620);
    FUN_028c25b8(PTR_DAT_060b2628);
    FUN_028c25b8(PTR_DAT_0606e300);
    bRam0000000006479bc9 = 1;
  }
  uVar10 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060b2608);
  ElephantSDK_AdInitConfig___ctor_4ffce78(uVar10,0);
  if (lVar6 != 0) {
    plVar9 = (long *)(lVar6 + 0x220);
    *(undefined8 *)(lVar6 + 0x220) = uVar10;
    thunk_FUN_028d9024(plVar9,uVar10);
    lVar7 = ElephantSDK_Params__New_2dd9498(0);
    if ((*(long *)(lVar6 + 0x220) != 0) && (lVar7 != 0)) {
      ElephantSDK_Params__Set_2dd94e8
                (lVar7,*(undefined8 *)PTR_DAT_060b2628,
                 *(undefined1 *)(*(long *)(lVar6 + 0x220) + 0x10),0);
      if (*plVar9 != 0) {
        ElephantSDK_Params__Set_2dd94e8
                  (lVar7,*(undefined8 *)PTR_DAT_060b2618,*(undefined1 *)(*plVar9 + 0x11),0);
        puVar4 = PTR_DAT_060b2620;
        puVar3 = PTR_DAT_06072c18;
        puVar2 = PTR_DAT_0606e300;
        if (*plVar9 != 0) {
          ElephantSDK_Params__Set_2dd94e8
                    (lVar7,*(undefined8 *)PTR_DAT_060b2610,*(undefined1 *)(*plVar9 + 0x12),0);
          if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
            FUN_028c272c();
          }
          ElephantSDK_Elephant__Event_2dd961c
                    (*(undefined8 *)puVar4,0xffffffff,lVar7,*(undefined8 *)puVar2,0);
          puVar2 = PTR_DAT_060b2630;
          if ((bRam0000000006479bca & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06073130,extraout_x1,0);
            FUN_028c25b8(PTR_DAT_0606e800);
            FUN_028c25b8(PTR_DAT_060876d8);
            FUN_028c25b8(PTR_DAT_0606e810);
            FUN_028c25b8(PTR_DAT_060b2630);
            FUN_028c25b8(PTR_DAT_060b2638);
            FUN_028c25b8(PTR_DAT_060b2640);
            FUN_028c25b8(PTR_DAT_060b2648);
            FUN_028c25b8(PTR_DAT_060b2650);
            FUN_028c25b8(PTR_DAT_060b2658);
            FUN_028c25b8(PTR_DAT_060b2660);
            FUN_028c25b8(PTR_DAT_060b2668);
            FUN_028c25b8(PTR_DAT_060b2670);
            bRam0000000006479bca = 1;
          }
          puVar3 = PTR_DAT_06073130;
          lVar7 = *(long *)puVar2;
          if (*(int *)(lVar7 + 0xe0) == 0) {
            FUN_028c272c();
            lVar7 = *(long *)puVar2;
          }
          *(undefined8 *)(lVar6 + 0x40) = **(undefined8 **)(lVar7 + 0xb8);
          thunk_FUN_028d9024();
          lVar7 = *(long *)puVar3;
          if (*(int *)(lVar7 + 0xe0) == 0) {
            FUN_028c272c();
            lVar7 = *(long *)puVar3;
          }
          if (((**(long **)(lVar7 + 0xb8) != 0) &&
              (lVar7 = *(long *)(**(long **)(lVar7 + 0xb8) + 0x118), lVar7 != 0)) &&
             (lVar7 = *(long *)(lVar7 + 0x98), lVar7 != 0)) {
            *(undefined1 *)(lVar6 + 0x99) = *(undefined1 *)(lVar7 + 0x50);
            *(undefined1 *)(lVar6 + 0x9a) = *(undefined1 *)(lVar7 + 0x51);
            *(undefined1 *)(lVar6 + 0x9b) = *(undefined1 *)(lVar7 + 0x52);
            *(undefined1 *)(lVar6 + 0x9c) = *(undefined1 *)(lVar7 + 0x53);
            RollicGames_Advertisements_RLAdvertisementManager__ValidateBidFloorTestIds_4fe9c88
                      (lVar6);
            lVar8 = ElephantSDK_RemoteConfig__GetInstance_2e6fafc(0);
            if (lVar8 != 0) {
              uVar10 = ElephantSDK_RemoteConfig__Get_2e78b24
                                 (lVar8,*(undefined8 *)PTR_DAT_060b2648,
                                  *(undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x20),0);
              puVar14 = (undefined8 *)(lVar6 + 0x88);
              *puVar14 = uVar10;
              thunk_FUN_028d9024(puVar14,uVar10);
              lVar8 = ElephantSDK_RemoteConfig__GetInstance_2e6fafc(0);
              if (lVar8 != 0) {
                uVar10 = ElephantSDK_RemoteConfig__Get_2e78b24
                                   (lVar8,*(undefined8 *)PTR_DAT_060b2660,
                                    *(undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x28),0);
                puVar12 = (undefined8 *)(lVar6 + 0x48);
                *puVar12 = uVar10;
                thunk_FUN_028d9024(puVar12,uVar10);
                lVar8 = ElephantSDK_RemoteConfig__GetInstance_2e6fafc(0);
                if (lVar8 != 0) {
                  uVar10 = ElephantSDK_RemoteConfig__Get_2e78b24
                                     (lVar8,*(undefined8 *)PTR_DAT_060b2650,
                                      *(undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x30),0);
                  puVar11 = (undefined8 *)(lVar6 + 0x68);
                  *puVar11 = uVar10;
                  thunk_FUN_028d9024(puVar11,uVar10);
                  lVar8 = *(long *)puVar2;
                  cVar1 = *(char *)(lVar6 + 0x9c);
                  if (*(int *)(lVar8 + 0xe0) == 0) {
                    FUN_028c272c();
                    lVar8 = *(long *)puVar2;
                  }
                  if (cVar1 == '\0') {
                    *(undefined8 *)(lVar6 + 0x50) = *(undefined8 *)(*(long *)(lVar8 + 0xb8) + 0xa0);
                    thunk_FUN_028d9024();
                    *(undefined8 *)(lVar6 + 0x58) =
                         *(undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xa8);
                    thunk_FUN_028d9024();
                    *(undefined8 *)(lVar6 + 0x60) =
                         *(undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xb0);
                    thunk_FUN_028d9024();
                    *(undefined8 *)(lVar6 + 0x70) =
                         *(undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xd0);
                    thunk_FUN_028d9024();
                    *(undefined8 *)(lVar6 + 0x78) =
                         *(undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xd8);
                    thunk_FUN_028d9024();
                    uVar10 = *(undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0xe0);
                  }
                  else {
                    *(undefined8 *)(lVar6 + 0x50) = *(undefined8 *)(*(long *)(lVar8 + 0xb8) + 0x100)
                    ;
                    thunk_FUN_028d9024();
                    *(undefined8 *)(lVar6 + 0x58) =
                         *(undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x108);
                    thunk_FUN_028d9024();
                    *(undefined8 *)(lVar6 + 0x60) =
                         *(undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x110);
                    thunk_FUN_028d9024();
                    *(undefined8 *)(lVar6 + 0x70) =
                         *(undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x130);
                    thunk_FUN_028d9024();
                    *(undefined8 *)(lVar6 + 0x78) =
                         *(undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x138);
                    thunk_FUN_028d9024();
                    uVar10 = *(undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x140);
                  }
                  *(undefined8 *)(lVar6 + 0x80) = uVar10;
                  thunk_FUN_028d9024();
                  lVar8 = *(long *)puVar2;
                  if (*(int *)(lVar8 + 0xe0) == 0) {
                    FUN_028c272c();
                    lVar8 = *(long *)puVar2;
                  }
                  *(undefined8 *)(lVar6 + 200) = *(undefined8 *)(*(long *)(lVar8 + 0xb8) + 0x68);
                  thunk_FUN_028d9024();
                  *(undefined8 *)(lVar6 + 0xd0) =
                       *(undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x70);
                  thunk_FUN_028d9024();
                  *(undefined8 *)(lVar6 + 0xd8) =
                       *(undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x78);
                  thunk_FUN_028d9024();
                  *(undefined8 *)(lVar6 + 0xe0) =
                       *(undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x80);
                  thunk_FUN_028d9024((undefined8 *)(lVar6 + 0xe0));
                  uVar5 = System_String__IsNullOrEmpty_4d38190(*(undefined8 *)(lVar6 + 0x88),0);
                  if ((uVar5 & 1) != 0) {
                    lVar8 = *(long *)puVar2;
                    if (*(int *)(lVar8 + 0xe0) == 0) {
                      FUN_028c272c();
                      lVar8 = *(long *)puVar2;
                    }
                    *puVar14 = *(undefined8 *)(*(long *)(lVar8 + 0xb8) + 0x20);
                    thunk_FUN_028d9024(puVar14);
                  }
                  uVar5 = System_String__IsNullOrEmpty_4d38190(*puVar12,0);
                  if ((uVar5 & 1) != 0) {
                    lVar8 = *(long *)puVar2;
                    if (*(int *)(lVar8 + 0xe0) == 0) {
                      FUN_028c272c();
                      lVar8 = *(long *)puVar2;
                    }
                    *puVar12 = *(undefined8 *)(*(long *)(lVar8 + 0xb8) + 0x28);
                    thunk_FUN_028d9024(puVar12);
                  }
                  puVar4 = PTR_DAT_060b2658;
                  puVar3 = PTR_DAT_060b2640;
                  uVar5 = System_String__IsNullOrEmpty_4d38190(*puVar11,0);
                  if ((uVar5 & 1) != 0) {
                    lVar8 = *(long *)puVar2;
                    if (*(int *)(lVar8 + 0xe0) == 0) {
                      FUN_028c272c();
                      lVar8 = *(long *)puVar2;
                    }
                    *puVar11 = *(undefined8 *)(*(long *)(lVar8 + 0xb8) + 0x30);
                    thunk_FUN_028d9024(puVar11);
                  }
                  RollicGames_Advertisements_RLAdvertisementManager__InitializePostBidFlow_4fea064
                            (lVar6,lVar7);
                  uVar10 = ElephantSDK_AdConfig__GetList_2e762e4
                                     (lVar7,*(undefined8 *)puVar4,*(undefined8 *)(lVar6 + 0x100),0);
                  lVar7 = *(long *)puVar3;
                  if (*(int *)(lVar7 + 0xe0) == 0) {
                    FUN_028c272c(lVar7);
                    lVar7 = *(long *)puVar3;
                  }
                  puVar4 = PTR_DAT_060876d8;
                  puVar2 = PTR_DAT_0606e800;
                  lVar8 = *(long *)(*(long *)(lVar7 + 0xb8) + 8);
                  if (lVar8 == 0) {
                    if (*(int *)(lVar7 + 0xe0) == 0) {
                      FUN_028c272c(lVar7);
                      lVar7 = *(long *)puVar3;
                    }
                    uVar13 = **(undefined8 **)(lVar7 + 0xb8);
                    lVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e810);
                    System_Func_object__int____ctor_4a60db4
                              (lVar8,uVar13,*(undefined8 *)PTR_DAT_060b2638,0);
                    plVar9 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 8);
                    *plVar9 = lVar8;
                    thunk_FUN_028d9024(plVar9,lVar8);
                  }
                  uVar10 = System_Linq_Enumerable__Select_object__int__31328a0
                                     (uVar10,lVar8,*(undefined8 *)puVar2);
                  uVar10 = System_Linq_Enumerable__ToList_int__313bbc0(uVar10,*(undefined8 *)puVar4)
                  ;
                  *(undefined8 *)(lVar6 + 0xf8) = uVar10;
                  thunk_FUN_028d9024();
                  lVar7 = ElephantSDK_RemoteConfig__GetInstance_2e6fafc(0);
                  if (lVar7 != 0) {
                    uVar10 = ElephantSDK_RemoteConfig__GetDouble_2e7ca1c
                                       (_UNK_0127e548,lVar7,*(undefined8 *)PTR_DAT_060b2668,0);
                    lVar7 = ElephantSDK_RemoteConfig__GetInstance_2e6fafc(0);
                    if (lVar7 != 0) {
                      ElephantSDK_RemoteConfig__GetInt_2e7c7b8
                                (lVar7,*(undefined8 *)PTR_DAT_060b2670,10,0);
                      uVar10 = RollicGames_Utils_RevenueForwardingUtils__GetInstance_4fe3494(uVar10)
                      ;
                      *(undefined8 *)(lVar6 + 0x108) = uVar10;
                      thunk_FUN_028d9024(lVar6 + 0x108);
                      uVar10 = RollicGames_Utils_LtvManager__GetInstance_2e93868(0);
                      *(undefined8 *)(lVar6 + 0x110) = uVar10;
                      thunk_FUN_028d9024(lVar6 + 0x110);
                      if ((bRam0000000006479c0d & 1) == 0) {
                        FUN_028c25b8(PTR_DAT_060b26f8);
                        FUN_028c25b8(PTR_DAT_06070ee8);
                        FUN_028c25b8(PTR_DAT_06075888);
                        FUN_028c25b8(PTR_DAT_060843c0);
                        FUN_028c25b8(PTR_DAT_060b2700);
                        bRam0000000006479c0d = 1;
                      }
                      if (*(char *)(lVar6 + 0x298) == '\0') {
                        *(undefined1 *)(lVar6 + 0x298) = 1;
                        puVar2 = PTR_DAT_060843c0;
                        if (*(int *)(*(long *)PTR_DAT_060843c0 + 0xe0) == 0) {
                          FUN_028c272c();
                        }
                        puVar3 = PTR_DAT_060b2700;
                        uVar5 = ElephantSDK_Utils__IsFileExists_2e7ea5c
                                          (*(undefined8 *)PTR_DAT_060b2700,0);
                        if ((uVar5 & 1) != 0) {
                          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
                            FUN_028c272c();
                          }
                          uVar10 = ElephantSDK_Utils__ReadFromFile_2e6f6a8(*(undefined8 *)puVar3,0);
                          uVar5 = System_String__IsNullOrWhiteSpace_4d3e050(uVar10,0);
                          if ((uVar5 & 1) == 0) {
                            if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
                              FUN_028c272c();
                            }
                            lVar7 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165898
                                              (uVar10,*(undefined8 *)PTR_DAT_060b26f8);
                            if (lVar7 != 0) {
                              uVar10 = *(undefined8 *)(lVar6 + 0x288);
                              uVar13 = *(undefined8 *)(lVar7 + 0x10);
                              if (*(int *)(*(long *)PTR_DAT_06075888 + 0xe0) == 0) {
                                FUN_028c272c();
                              }
                              RollicGames_Advertisements_RLAdvertisementManager__RestoreRecentEcpms_4ff5d40
                                        (uVar10,uVar13);
                              RollicGames_Advertisements_RLAdvertisementManager__RestoreRecentEcpms_4ff5d40
                                        (*(undefined8 *)(lVar6 + 0x290),
                                         *(undefined8 *)(lVar7 + 0x18));
                            }
                          }
                        }
                      }
                      return;
                    }
                  }
                }
              }
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

