/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$MigrateConfig
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__MigrateConfig (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Config_o* oldConfig, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02b95fc0) */
/* WARNING: Removing unreachable block (ram,0x02b96020) */
/* WARNING: Removing unreachable block (ram,0x02b95fcc) */
/* WARNING: Removing unreachable block (ram,0x02b95fe0) */
/* WARNING: Removing unreachable block (ram,0x02b96024) */
/* WARNING: Removing unreachable block (ram,0x02b95fec) */
/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$MigrateConfig
   void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__MigrateConfig
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this,
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Config_o* oldConfig, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__MigrateConfig_2a95dc0
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined8 uStack_48;
  
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b95ba0 with catch @ 02b95dc0
                        */
  puVar1 = PTR_DAT_0607c0a8;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b95d90 with catch @ 02b95dc4
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02b95bfc with catch @ 02b95dc8
                        */
                    /* try { // try from 02b95de0 to 02c95de3 has its CatchHandler @ 02b95df0 */
  if ((bRam000000000646e5e6 & 1) == 0) {
                    /* catch() { ... } // from try @ 02b95de0 with catch @ 02b95df0 */
    FUN_028c25b8(PTR_DAT_06074808);
                    /* try { // try from 02b95e00 to 02c95e67 has its CatchHandler @ 02b95e7c */
    FUN_028c25b8(PTR_DAT_0607aed8);
    FUN_028c25b8(PTR_DAT_0607c0b0);
    FUN_028c25b8(PTR_DAT_0607c0b8);
    FUN_028c25b8(PTR_DAT_0607c0a8);
    bRam000000000646e5e6 = 1;
  }
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar5,0);
  puVar4 = PTR_DAT_0607c0b8;
  puVar3 = PTR_DAT_0607c0b0;
  puVar2 = PTR_DAT_0607aed8;
  puVar1 = PTR_DAT_06074808;
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02b95e68 to 02c95e73 has its CatchHandler @ 02b959f4 */
  puVar10 = (undefined8 *)(lVar5 + 0x10);
  *puVar10 = param_2;
                    /* try { // try from 02b95e74 to 02c95e7b has its CatchHandler @ 02b95e7c */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02b95e00 with catch @ 02b95e7c
                       catch(type#2 @ 00000000) { ... } // from try @ 02b95e74 with catch @ 02b95e7c
                        */
  thunk_FUN_028d9024(puVar10,param_2);
  uVar6 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                    (param_1,*(undefined8 *)puVar1);
  uVar9 = *puVar10;
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Func_int__bool____ctor_4a584a8(uVar7,lVar5,*(undefined8 *)puVar4,0);
  _GameCore_Scripts_StageBasedCollections_StageBasedConfigExtensions__KeepCollectedStages_object__32171e4
            (uVar6,uVar9,uVar7,*(undefined8 *)puVar3);
  puVar1 = PTR_DAT_06074808;
  if ((bRam000000000646e5fc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074808);
    FUN_028c25b8(PTR_DAT_0607c0c0);
    FUN_028c25b8(PTR_DAT_0607c0c8);
    FUN_028c25b8(PTR_DAT_0607c0d0);
    FUN_028c25b8(PTR_DAT_0607c0d8);
    bRam000000000646e5fc = 1;
  }
  uStack_48 = 0;
  lVar5 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                    (param_1,*(undefined8 *)puVar1);
  puVar2 = PTR_DAT_0607c0c8;
  puVar1 = PTR_DAT_0607c0c0;
  if ((lVar5 != 0) && (*(long *)(lVar5 + 0x50) != 0)) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_48,*(long *)(lVar5 + 0x50),*(undefined8 *)PTR_DAT_0607c0d8);
    while (uVar8 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_48,*(undefined8 *)puVar2), (uVar8 & 1) != 0) {
      _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace___CheckInventoryItemAvailabilities_g__CheckRewardsCatalog_144_0_2a98cf8
                (0);
      _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace___CheckInventoryItemAvailabilities_g__CheckRewardsCatalog_144_0_2a98cf8
                (0);
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_48,*(undefined8 *)puVar1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

