/* IL2CPP: _Project.Scripts.Backend.Services.UserLifeService$$get_CanUserRequestLives
bool _Project_Scripts_Backend_Services_UserLifeService__get_CanUserRequestLives (_Project_Scripts_Backend_Services_UserLifeService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.UserLifeService$$get_CanUserRequestLives
   bool _Project_Scripts_Backend_Services_UserLifeService__get_CanUserRequestLives
   (_Project_Scripts_Backend_Services_UserLifeService_o* __this, const MethodInfo* method); */

bool _Project_Scripts_Backend_Services_UserLifeService__get_CanUserRequestLives_2ce16bc(void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  
  puVar1 = PTR_DAT_06072490;
  if ((bRam000000000646f9bf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_06072490);
    FUN_028c25b8(PTR_DAT_06073320);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646f9bf = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar5 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588(0);
  puVar2 = PTR_DAT_060727c8;
  if (lVar5 != 0) {
    uVar6 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__GetNextLifeRequestAllowedAtDate_2baf654
                      (lVar5,0);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar2);
    }
    if (cRam000000000646d987 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646d987 = '\x01';
    }
    lVar5 = *(long *)puVar2;
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c();
      lVar5 = *(long *)puVar2;
    }
    lVar5 = *(long *)(*(long *)(lVar5 + 0xb8) + 0x10);
    if ((lVar5 != 0) &&
       (lVar5 = System_Lazy_object___get_Value_34b5d60(lVar5,*(undefined8 *)PTR_DAT_06073320),
       puVar2 = PTR_DAT_06072e90, lVar5 != 0)) {
      uVar7 = _Project_Scripts_Backend_Services_TimeService__get_SystemTime_2cbf3c0(lVar5,0);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar2);
      }
      uVar8 = System_DateTime__op_LessThanOrEqual_4e95370(uVar6,uVar7,0);
      if ((uVar8 & 1) == 0) {
        return false;
      }
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      lVar5 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588(0)
      ;
      if ((lVar5 != 0) &&
         (lVar5 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                            (lVar5,0), lVar5 != 0)) {
        iVar3 = _GameCore_Modules_Economy_Scripts_Inventory_Data_LifeData__get_ConsumableUserLifeCount_2bb4074
                          (lVar5,0);
        lVar5 = _GameCore_Modules_Economy_Scripts_Inventory_InventorySystem__get_LifeSystem_2b9e588
                          (0);
        if ((lVar5 != 0) &&
           (lVar5 = _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__get_LifeData_2bac874
                              (lVar5,0), lVar5 != 0)) {
          iVar4 = _GameCore_Modules_Economy_Scripts_Inventory_Data_LifeData__get_MaxLifeCountToRequestFromTeam_2bb3ed8
                            (lVar5,0);
          return iVar3 <= iVar4;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

