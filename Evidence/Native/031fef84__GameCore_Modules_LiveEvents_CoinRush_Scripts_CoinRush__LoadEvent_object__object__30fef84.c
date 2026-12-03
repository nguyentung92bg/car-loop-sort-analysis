/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$LoadEvent<object, object>
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__LoadEvent_object__object_ (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, Il2CppObject* data, Il2CppObject* uiController, const MethodInfo_30FEF84* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$LoadEvent<object, object>
   void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__LoadEvent_object__object_
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, Il2CppObject* data,
   Il2CppObject* uiController, const MethodInfo_30FEF84* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__LoadEvent_object__object__30fef84
               (long *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  double dVar9;
  undefined1 auStack_40 [16];
  undefined8 uStack_28;
  
  if ((*(long *)(param_4 + 0x38) == 0) &&
     (FUN_028c25b8(PTR_DAT_0607df98), *(long *)(param_4 + 0x38) == 0)) {
    FUN_028afdac(param_4);
  }
  if (param_1 != (long *)0x0) {
    _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___LoadEvent_object__object__2f1f760
              (param_1,param_2,param_3,*(undefined8 *)(*(long *)(param_4 + 0x38) + 0x10));
    iVar4 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
    if (iVar4 != 0) {
      lVar7 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                        (param_1,*(undefined8 *)PTR_DAT_0607df98);
      if (lVar7 == 0) goto LAB_031ff080;
      _GameCore_Modules_LiveEvents_CoinRush_Scripts_Config__InitializeProduct_2b12a38(lVar7,0);
    }
    iVar4 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
    if ((iVar4 == 3) &&
       (iVar4 = (**(code **)(*param_1 + 0x1b8))(param_1,*(undefined8 *)(*param_1 + 0x1c0)),
       iVar4 == 3)) {
      _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__CheckEventComplete_2b12f94
                (param_1,0,0);
      (**(code **)(*param_1 + 0x428))(param_1,*(undefined8 *)(*param_1 + 0x430));
    }
    if ((bRam000000000646e9fa & 1) == 0) {
      FUN_028c25b8(PTR_DAT_060743d0,0);
      FUN_028c25b8(PTR_DAT_0607df88);
      FUN_028c25b8(PTR_DAT_060751e0);
      FUN_028c25b8(PTR_DAT_06072e90);
      FUN_028c25b8(PTR_DAT_06072e88);
      FUN_028c25b8(PTR_DAT_06070ff8);
      bRam000000000646e9fa = 1;
    }
    uStack_28 = 0;
    auStack_40._0_8_ = 0;
    auStack_40._8_8_ = 0;
    iVar4 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
    puVar2 = PTR_DAT_06072e88;
    if (iVar4 == 0) {
      return;
    }
    if (param_1[4] != 0) {
      uVar8 = *(undefined8 *)(param_1[4] + 0x68);
      if (*(int *)(*(long *)PTR_DAT_060751e0 + 0xe0) == 0) {
        FUN_028c272c();
      }
      auStack_40 = System_DateTimeOffset__FromUnixTimeSeconds_4e975ec(uVar8,0);
      uVar8 = System_DateTimeOffset__get_UtcDateTime_4e969f0(auStack_40,0);
      puVar3 = PTR_DAT_06072e90;
      puVar1 = PTR_DAT_06070ff8;
      if (**(long **)(*(long *)puVar2 + 0xb8) != 0) {
        uVar5 = _GameCore_Scripts_Controllers_TimeController__get_CurrentTime_2965830
                          (**(long **)(*(long *)puVar2 + 0xb8),0);
        if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar3);
        }
        uStack_28 = System_DateTime__op_Subtraction_4e951cc(uVar5,uVar8,0);
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c(*(long *)puVar1);
        }
        dVar9 = (double)System_TimeSpan__get_TotalHours_4ec9b40(&uStack_28,0);
        if (dVar9 < 5.0) {
          return;
        }
        uVar6 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush___CheckIfPanelCanBeShownAtStartUp_g__IsCloseToForcePanelStage_80_0_2b14cec
                          (param_1);
        if ((uVar6 & 1) != 0) {
          return;
        }
        if (param_1[5] != 0) {
          *(undefined1 *)(param_1[5] + 0x30) = 1;
          return;
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
LAB_031ff080:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

