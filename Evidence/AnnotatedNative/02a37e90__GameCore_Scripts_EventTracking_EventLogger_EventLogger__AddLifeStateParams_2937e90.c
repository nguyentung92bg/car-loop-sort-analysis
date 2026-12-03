/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$AddLifeStateParams
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AddLifeStateParams (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, ElephantSDK_Params_o* parameters, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$AddLifeStateParams
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AddLifeStateParams
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, ElephantSDK_Params_o*
   parameters, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__AddLifeStateParams_2937e90
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_06072490;
  if ((bRam000000000646d9a9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06072e88);
    FUN_028c25b8(PTR_DAT_06074090 /* "infinity_life_state" */);
    FUN_028c25b8(PTR_DAT_06073e78 /* "life_refill_time" */);
    FUN_028c25b8(PTR_DAT_06073ea8 /* "next_life_renew_time" */);
    bRam000000000646d9a9 = 1;
  }
  uStack_40 = 0;
  uStack_38 = 0;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar5 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588(0);
  if ((lVar5 != 0) &&
     (lVar6 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                        (lVar5,0), lVar6 != 0)) {
    uStack_40 = CONCAT44(*(undefined4 *)(lVar6 + 0x34),(undefined4)uStack_40);
    if (**(long **)(*(long *)PTR_DAT_06072e88 + 0xb8) != 0) {
      uStack_38 = _GameCore_Scripts_Controllers_TimeController__get_CurrentTime_2965830
                            (**(long **)(*(long *)PTR_DAT_06072e88 + 0xb8),0);
      bVar3 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_IsInfinityLifeActive_2b9e630
                        (lVar5,0);
      uStack_40 = CONCAT71(uStack_40._1_7_,bVar3) & 0xffffffffffffff01;
      if (param_2 != 0) {
        ElephantSDK_Params__Set_2dd94e8(param_2,*(undefined8 *)PTR_DAT_06074090 /* "infinity_life_state" */,bVar3 & 1,0);
        lVar6 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                          (lVar5,0);
        puVar2 = PTR_DAT_06073ea8 /* "next_life_renew_time" */;
        puVar1 = PTR_DAT_06073e78 /* "life_refill_time" */;
        if (lVar6 != 0) {
          lVar6 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger___AddLifeStateParams_g__GetTargetTime_34_0_29380e0
                            (*(undefined4 *)(lVar6 + 0x30),&uStack_40);
          ElephantSDK_Params__Set_2ddc84c((double)lVar6,param_2,*(undefined8 *)puVar2,0);
          iVar4 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__CalculateTotalSecondsForFullLife_2bae698
                            (lVar5,0);
          lVar5 = _GameCore_Scripts_EventTracking_EventLogger_EventLogger___AddLifeStateParams_g__GetTargetTime_34_0_29380e0
                            ((float)iVar4,&uStack_40);
          ElephantSDK_Params__Set_2ddc84c((double)lVar5,param_2,*(undefined8 *)puVar1,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

