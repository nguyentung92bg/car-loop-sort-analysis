/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$ActivateEvent<object, object>
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__ActivateEvent_object__object_ (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, System_DateTime_o startDate, System_DateTime_o finishDate, Il2CppObject* config, Il2CppObject* uiController, const MethodInfo_30FEE7C* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$ActivateEvent<object, object>
   void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__ActivateEvent_object__object_
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, System_DateTime_o startDate,
   System_DateTime_o finishDate, Il2CppObject* config, Il2CppObject* uiController, const
   MethodInfo_30FEE7C* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__ActivateEvent_object__object__30fee7c
               (long param_1,undefined8 param_2,undefined8 param_3,long *param_4,undefined8 param_5,
               long param_6)

{
  byte bVar1;
  uint uVar2;
  undefined *puVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  int *piVar11;
  
  if (*(long *)(param_6 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_06096220);
    FUN_028c25b8(PTR_DAT_0607df98);
    if (*(long *)(param_6 + 0x38) == 0) {
      FUN_028afdac(param_6);
    }
  }
  *(undefined8 *)(param_1 + 0x38) = 0;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x38),0);
  if (param_4 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06096220 + 0x130);
    if (bVar1 <= *(byte *)(*param_4 + 0x130)) {
      plVar8 = param_4;
      if (*(long *)(*(long *)(*param_4 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06096220)
      {
        plVar8 = (long *)0x0;
      }
      goto LAB_031fef24;
    }
  }
  plVar8 = (long *)0x0;
LAB_031fef24:
  _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__CheckTemplate_2b131cc(param_1,plVar8,0);
  _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___ActivateEvent_object__object__2f1f194
            (param_1,param_2,param_3,param_4,param_5,
             *(undefined8 *)(*(long *)(param_6 + 0x38) + 0x10));
  lVar7 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                    (param_1,*(undefined8 *)PTR_DAT_0607df98);
  puVar3 = PTR_DAT_060713f8;
  if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000646ea13 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060713f8,0);
    bRam000000000646ea13 = 1;
  }
  lVar6 = **(long **)(*(long *)puVar3 + 0xb8);
  if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  plVar8 = *(long **)(lVar7 + 0x70);
  if ((bRam000000000646def4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077c38,plVar8,0);
    FUN_028c25b8(PTR_DAT_06077ae0);
    FUN_028c25b8(PTR_DAT_06077c40);
    bRam000000000646def4 = 1;
  }
  if (*(long *)(lVar6 + 0x68) != 0) {
    uVar4 = System_Collections_Generic_List_object___Contains_35b3b80
                      (*(long *)(lVar6 + 0x68),plVar8,*(undefined8 *)PTR_DAT_06077c40);
    if ((uVar4 & 1) != 0) {
      return;
    }
    lVar7 = *(long *)(lVar6 + 0x68);
    if (lVar7 != 0) {
      lVar6 = *(long *)(lVar7 + 0x10);
      lVar10 = *(long *)PTR_DAT_06077ae0;
      *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
      if (lVar6 != 0) {
        uVar2 = *(uint *)(lVar7 + 0x18);
        if (uVar2 < *(uint *)(lVar6 + 0x18)) {
          *(uint *)(lVar7 + 0x18) = uVar2 + 1;
          plVar9 = (long *)(lVar6 + (long)(int)uVar2 * 8 + 0x20);
          *plVar9 = (long)plVar8;
          thunk_FUN_028d9024(plVar9,plVar8);
        }
        else {
          System_Collections_Generic_List_object___AddWithResize_35b37f0
                    (lVar7,plVar8,*(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70)
                    );
        }
        if (plVar8 != (long *)0x0) {
          lVar7 = *plVar8;
          uVar4 = (ulong)*(ushort *)(lVar7 + 0x12e);
          if (uVar4 != 0) {
            piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
            do {
              if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_06077c38) {
                puVar5 = (undefined8 *)(lVar7 + (long)(*piVar11 + 9) * 0x10 + 0x138);
                goto LAB_02ac5a00;
              }
              uVar4 = uVar4 - 1;
              piVar11 = piVar11 + 4;
            } while (uVar4 != 0);
          }
          puVar5 = (undefined8 *)FUN_028afe54(plVar8,*(long *)PTR_DAT_06077c38,9);
LAB_02ac5a00:
                    /* WARNING: Could not recover jumptable at 0x02ac5a14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)*puVar5)(plVar8,0,puVar5[1]);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

