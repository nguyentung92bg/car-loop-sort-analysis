/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$GetClaimableTotalReward
_GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__GetClaimableTotalReward (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$GetClaimableTotalReward
   _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o*
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__GetClaimableTotalReward
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__GetClaimableTotalReward_2b122c4
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  undefined8 *puVar9;
  ulong uVar10;
  int *piVar11;
  int iVar12;
  long lVar13;
  
  puVar4 = PTR_DAT_0607df98;
  if ((bRam000000000646e9f2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607df98);
    FUN_028c25b8(PTR_DAT_060727f8);
    FUN_028c25b8(PTR_DAT_0607df70);
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_0607dfa0);
    FUN_028c25b8(PTR_DAT_0607dfa8);
    bRam000000000646e9f2 = 1;
  }
  lVar7 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                    (param_1,*(undefined8 *)puVar4);
  puVar5 = PTR_DAT_0607dfa8;
  puVar3 = PTR_DAT_0607df70;
  puVar2 = PTR_DAT_060743f8;
  puVar1 = PTR_DAT_060727f8;
  if (lVar7 != 0) {
    lVar13 = 0;
    iVar12 = 0;
    while (*(long *)(lVar7 + 0x68) != 0) {
      if (*(int *)(*(long *)(lVar7 + 0x68) + 0x18) <= iVar12) {
        return lVar13;
      }
      plVar8 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_StageData_2b11db8
                                 (param_1);
      if (plVar8 == (long *)0x0) break;
      lVar7 = *plVar8;
      uVar10 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar10 != 0) {
        piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == *(long *)puVar2) {
            puVar9 = (undefined8 *)(lVar7 + (long)*piVar11 * 0x10 + 0x138);
            goto LAB_02c123e8;
          }
          uVar10 = uVar10 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar10 != 0);
      }
      puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)puVar2,0);
LAB_02c123e8:
      iVar6 = (*(code *)*puVar9)(plVar8,puVar9[1]);
      if (iVar6 <= iVar12) {
        plVar8 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_StageData_2b11db8
                                   (param_1);
        if (plVar8 == (long *)0x0) break;
        lVar7 = *plVar8;
        uVar10 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar10 != 0) {
          piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == *(long *)puVar3) {
              puVar9 = (undefined8 *)(lVar7 + (long)(*piVar11 + 2) * 0x10 + 0x138);
              goto LAB_02c1245c;
            }
            uVar10 = uVar10 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar10 != 0);
        }
        puVar9 = (undefined8 *)FUN_028afe54(plVar8,*(long *)puVar3,2);
LAB_02c1245c:
        uVar10 = (*(code *)*puVar9)(plVar8,puVar9[1]);
        if ((uVar10 & 1) == 0) {
          return lVar13;
        }
      }
      lVar7 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                        (param_1,*(undefined8 *)puVar4);
      if (((lVar7 == 0) || (*(long *)(lVar7 + 0x68) == 0)) ||
         (lVar7 = System_Collections_Generic_List_object___get_Item_35b3520
                            (*(long *)(lVar7 + 0x68),iVar12,*(undefined8 *)puVar5), lVar7 == 0))
      break;
      if (*(char *)(lVar7 + 0x20) == '\0') {
        if (lVar13 == 0) {
          lVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
          _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack___ctor_2b97324(lVar13,0);
          if (lVar13 == 0) break;
        }
        _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack__AddCurrencyPack_2ba25d0
                  (lVar13,*(undefined8 *)(lVar7 + 0x18),0);
      }
      iVar12 = iVar12 + 1;
      lVar7 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                        (param_1,*(undefined8 *)puVar4);
      if (lVar7 == 0) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

