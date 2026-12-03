/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$MigrateConfig
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__MigrateConfig (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Config_o* oldConfig, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$MigrateConfig
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__MigrateConfig
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this,
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Config_o* oldConfig, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__MigrateConfig_2a52aa4
               (long param_1,long param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long lStack_70;
  
  if ((bRam000000000646e3b9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607aed0);
    FUN_028c25b8(PTR_DAT_06074a48);
    FUN_028c25b8(PTR_DAT_0607ae38);
    FUN_028c25b8(PTR_DAT_0607ae48);
    FUN_028c25b8(PTR_DAT_0607ae60);
    FUN_028c25b8(PTR_DAT_0607aed8);
    FUN_028c25b8(PTR_DAT_0607adc8);
    FUN_028c25b8(PTR_DAT_0607ae70);
    FUN_028c25b8(PTR_DAT_0607ade0);
    FUN_028c25b8(PTR_DAT_0607aee0);
    FUN_028c25b8(PTR_DAT_0607aee8);
    FUN_028c25b8(PTR_DAT_0607aef0);
    FUN_028c25b8(PTR_DAT_0607aef8);
    FUN_028c25b8(PTR_DAT_0607af00);
    bRam000000000646e3b9 = 1;
  }
  uStack_80 = 0;
  uStack_78 = 0;
  lStack_70 = 0;
  if (*(long *)(param_1 + 0x20) != 0) {
    iVar1 = *(int *)(*(long *)(param_1 + 0x20) + 0x80);
    lVar4 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                      (param_1,*(undefined8 *)PTR_DAT_0607aed0);
    puVar3 = PTR_DAT_0607af00;
    puVar2 = PTR_DAT_0607ae48;
    if ((lVar4 != 0) && (*(long *)(lVar4 + 0x50) != 0)) {
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_98,*(long *)(lVar4 + 0x50),*(undefined8 *)PTR_DAT_0607ae70);
      uStack_78 = uStack_90;
      uStack_80 = uStack_98;
      lStack_70 = lStack_88;
      while( true ) {
        uVar5 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                          (&uStack_80,*(undefined8 *)puVar2);
        if ((uVar5 & 1) == 0) {
          System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                    (&uStack_80,*(undefined8 *)PTR_DAT_0607ae38);
          _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__EnsureGroupRewardsResolved_2a52e78
                    (param_1);
          _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__CheckInventoryItemAvailabilities_2a52ff8
                    (param_1);
          return;
        }
        lVar4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607aef0);
        System_Object___ctor_4ef61b4(lVar4,0);
        if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        plVar9 = (long *)(lVar4 + 0x10);
        *plVar9 = lStack_70;
        thunk_FUN_028d9024(plVar9);
        lVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
        System_Object___ctor_4ef61b4(lVar6,0);
        if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar8 = *(long *)(param_2 + 0x50);
        if (lVar8 == 0) {
          lVar4 = 0;
        }
        else {
          uVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607ade0);
          System_Predicate_object____ctor_3873ed0(uVar7,lVar4,*(undefined8 *)PTR_DAT_0607aee8,0);
          if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          lVar4 = System_Collections_Generic_List_object___Find_35b3e58
                            (lVar8,uVar7,*(undefined8 *)PTR_DAT_0607adc8);
        }
        if (lVar6 == 0) break;
        plVar10 = (long *)(lVar6 + 0x10);
        *plVar10 = lVar4;
        thunk_FUN_028d9024(plVar10);
        if (*plVar10 != 0) {
          if (*plVar9 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar12 = *(undefined8 *)(*plVar10 + 0x18);
          uVar11 = *(undefined8 *)(*plVar9 + 0x18);
          uVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607aed8);
          System_Func_int__bool____ctor_4a584a8(uVar7,lVar6,*(undefined8 *)PTR_DAT_0607aef8,0);
          _GameCore_Scripts_StageBasedCollections_StageBasedConfigExtensions__KeepCollectedStages_object__3217324
                    (uVar11,uVar12,uVar7,*(undefined8 *)PTR_DAT_0607aee0);
          if (iVar1 != 0) {
            if (*plVar10 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            if (*plVar9 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            *(undefined8 *)(*plVar9 + 0x20) = *(undefined8 *)(*plVar10 + 0x20);
            thunk_FUN_028d9024();
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

