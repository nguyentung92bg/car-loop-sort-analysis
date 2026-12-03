/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$get_MyRankReward
_GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_MyRankReward (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02b51d94) */
/* WARNING: Removing unreachable block (ram,0x02b51da0) */
/* WARNING: Removing unreachable block (ram,0x02b51dac) */
/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$get_MyRankReward
   _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o*
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_MyRankReward
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_MyRankReward_2a54ad4(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_MyRank_2a54774();
  iVar3 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_MyContribution_2a545e0
                    (param_1);
  if ((bRam000000000646e3cc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607aed0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e3cc = 1;
  }
  puVar2 = PTR_DAT_0607aed0;
  puVar1 = PTR_DAT_0606d8f8;
  if (0 < iVar3) {
    uVar4 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                      (param_1,*(undefined8 *)PTR_DAT_0607aed0);
    lVar6 = *(long *)puVar1;
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c(lVar6);
    }
    uVar5 = UnityEngine_Object__op_Implicit_586c418(uVar4,0);
    if ((uVar5 & 1) != 0) {
      lVar6 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                        (param_1,*(undefined8 *)puVar2);
      if (lVar6 != 0) {
        lVar6 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Config__get_ActiveGroupRewards_2a50ed0
                          ();
        if (lVar6 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = *(undefined8 *)(lVar6 + 0x20);
        }
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar5 = UnityEngine_Object__op_Implicit_586c418(uVar4,0);
        if ((uVar5 & 1) == 0) {
          return 0;
        }
        lVar6 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                          (param_1,*(undefined8 *)puVar2);
        if (((lVar6 != 0) &&
            (lVar6 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Config__get_ActiveGroupRewards_2a50ed0
                               (), lVar6 != 0)) && (lVar6 = *(long *)(lVar6 + 0x20), lVar6 != 0)) {
          if ((bRam000000000646e3a6 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_0607ae78);
            FUN_028c25b8(PTR_DAT_0607ae80);
            FUN_028c25b8(PTR_DAT_0607ae88);
            FUN_028c25b8(PTR_DAT_0607ae90);
            bRam000000000646e3a6 = 1;
          }
          puVar1 = PTR_DAT_0607ae80;
          uStack_38 = 0;
          uStack_30 = 0;
          lVar6 = *(long *)(lVar6 + 0x18);
          if (lVar6 != 0) {
            System_Collections_Generic_List_object___GetEnumerator_35b4388
                      (&uStack_38,lVar6,*(undefined8 *)PTR_DAT_0607ae90);
            uVar5 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                              (&uStack_38,*(undefined8 *)puVar1);
            if ((uVar5 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                      (&uStack_38,*(undefined8 *)PTR_DAT_0607ae78);
          }
          return 0;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return 0;
}

