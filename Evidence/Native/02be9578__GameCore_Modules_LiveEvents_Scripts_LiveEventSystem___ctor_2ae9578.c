/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$.ctor
void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem___ctor (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$.ctor
   void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem___ctor
   (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, const MethodInfo* method); */

undefined1  [16] _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem___ctor_2ae9578(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined8 uVar9;
  long lVar10;
  undefined1 auVar11 [16];
  
  puVar5 = PTR_DAT_0607d548;
  puVar4 = PTR_DAT_0607d540;
  puVar3 = PTR_DAT_0607d538;
  puVar2 = PTR_DAT_0607d530;
  puVar1 = PTR_DAT_0607ca88;
  if ((bRam000000000646e877 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d550);
    FUN_028c25b8(PTR_DAT_0607d558);
    FUN_028c25b8(PTR_DAT_0607d560);
    FUN_028c25b8(PTR_DAT_0607d568);
    FUN_028c25b8(PTR_DAT_0607d570);
    FUN_028c25b8(PTR_DAT_0607d548);
    FUN_028c25b8(PTR_DAT_0607d540);
    FUN_028c25b8(PTR_DAT_0607d538);
    FUN_028c25b8(PTR_DAT_0607d530);
    FUN_028c25b8(PTR_DAT_0607d348);
    FUN_028c25b8(PTR_DAT_0607ca88);
    FUN_028c25b8(PTR_DAT_0607d578);
    FUN_028c25b8(PTR_DAT_0607bfa0);
    FUN_028c25b8(PTR_DAT_0607b9c8);
    FUN_028c25b8(PTR_DAT_0607b5b8);
    FUN_028c25b8(PTR_DAT_0607af78);
    bRam000000000646e877 = 1;
  }
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar9,*(undefined8 *)puVar3);
  *(undefined8 *)(param_1 + 0x38) = uVar9;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x38),uVar9);
  lVar10 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Collections_Generic_Dictionary_Int32Enum__object____ctor_46f6c48
            (lVar10,*(undefined8 *)puVar5);
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_SeasonalPass___ctor_2abb548(uVar9,0);
  puVar8 = PTR_DAT_0607d570;
  puVar7 = PTR_DAT_0607d568;
  puVar6 = PTR_DAT_0607d560;
  puVar5 = PTR_DAT_0607d558;
  puVar4 = PTR_DAT_0607d550;
  puVar3 = PTR_DAT_0607bfa0;
  puVar2 = PTR_DAT_0607b9c8;
  puVar1 = PTR_DAT_0607af78;
  if (lVar10 != 0) {
    System_Collections_Generic_Dictionary_Int32Enum__object___Add_46f7a44
              (lVar10,3,uVar9,*(undefined8 *)PTR_DAT_0607d570);
    uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
    _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath___ctor_2a7c678(uVar9,0);
    System_Collections_Generic_Dictionary_Int32Enum__object___Add_46f7a44
              (lVar10,9,uVar9,*(undefined8 *)puVar8);
    uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar7);
    _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin___ctor_2b0890c(uVar9,0);
    System_Collections_Generic_Dictionary_Int32Enum__object___Add_46f7a44
              (lVar10,0,uVar9,*(undefined8 *)puVar8);
    uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
    _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush___ctor_2b15284(uVar9,0);
    System_Collections_Generic_Dictionary_Int32Enum__object___Add_46f7a44
              (lVar10,6,uVar9,*(undefined8 *)puVar8);
    uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
    _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace___ctor_2b25110(uVar9,0);
    System_Collections_Generic_Dictionary_Int32Enum__object___Add_46f7a44
              (lVar10,0xd,uVar9,*(undefined8 *)puVar8);
    uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
    _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace___ctor_2a9925c(uVar9,0);
    System_Collections_Generic_Dictionary_Int32Enum__object___Add_46f7a44
              (lVar10,2,uVar9,*(undefined8 *)puVar8);
    uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop___ctor_2a58324(uVar9,0);
    System_Collections_Generic_Dictionary_Int32Enum__object___Add_46f7a44
              (lVar10,0xb,uVar9,*(undefined8 *)puVar8);
    uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
    _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection___ctor_2b33dec(uVar9,0);
    System_Collections_Generic_Dictionary_Int32Enum__object___Add_46f7a44
              (lVar10,0xc,uVar9,*(undefined8 *)puVar8);
    uVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607b5b8);
    _GameCore_Modules_LiveEvents_StreakPower_Scripts_StreakPower___ctor_2a6b5b0(uVar9,0);
    System_Collections_Generic_Dictionary_Int32Enum__object___Add_46f7a44
              (lVar10,0xe,uVar9,*(undefined8 *)puVar8);
    *(long *)(param_1 + 0x40) = lVar10;
    thunk_FUN_028d9024((long *)(param_1 + 0x40),lVar10);
    uVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607d348);
    _GameCore_Modules_LiveEvents_Scripts_Configuration_LiveEventsControl___ctor_2ae94f0();
    *(undefined8 *)(param_1 + 0x68) = uVar9;
    thunk_FUN_028d9024((undefined8 *)(param_1 + 0x68),uVar9);
    puVar1 = PTR_DAT_0606d8f8;
    uVar9 = *(undefined8 *)PTR_DAT_0607d578;
    if ((bRam0000000006480630 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0606d8f8,0);
      bRam0000000006480630 = 1;
    }
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    auVar11._8_8_ = 0;
    auVar11._0_8_ = param_1;
    return auVar11;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

