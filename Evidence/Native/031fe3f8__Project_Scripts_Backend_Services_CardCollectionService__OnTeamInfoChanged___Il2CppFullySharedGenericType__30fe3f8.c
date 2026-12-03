/* IL2CPP: _Project.Scripts.Backend.Services.CardCollectionService$$OnTeamInfoChanged<__Il2CppFullySharedGenericType>
void _Project_Scripts_Backend_Services_CardCollectionService__OnTeamInfoChanged___Il2CppFullySharedGenericType_ (_Project_Scripts_Backend_Services_CardCollectionService_o* __this, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o info, const MethodInfo_30FE3F8* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Backend.Services.CardCollectionService$$OnTeamInfoChanged<__Il2CppFullySharedGenericType>
   void 
   _Project_Scripts_Backend_Services_CardCollectionService__OnTeamInfoChanged___Il2CppFullySharedGenericType_
   (_Project_Scripts_Backend_Services_CardCollectionService_o* __this,
   Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o info, const MethodInfo_30FE3F8* method);
    */

void _Project_Scripts_Backend_Services_CardCollectionService__OnTeamInfoChanged___Il2CppFullySharedGenericType__30fe3f8
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  uint uVar7;
  undefined8 uVar8;
  
  if ((bRam000000000646f825 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90,0);
    FUN_028c25b8(PTR_DAT_06078a60);
    FUN_028c25b8(PTR_DAT_06073320);
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060751e8);
    FUN_028c25b8(PTR_DAT_060751f0);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646f825 = 1;
  }
  lVar4 = _Project_Scripts_Backend_Services_CardCollectionService__get_CardCollection_2ca49f8
                    (param_1);
  if ((lVar4 != 0) &&
     (uVar5 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_IsAssetTransferAvailable_2b302f4
                        (lVar4,0), puVar1 = PTR_DAT_060727c8, (uVar5 & 1) != 0)) {
    if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646e0a3 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646e0a3 = '\x01';
    }
    lVar4 = *(long *)puVar1;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar1;
    }
    lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x20);
    if ((lVar4 == 0) ||
       (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_06078700),
       lVar4 == 0)) goto LAB_02da54c8;
    uVar5 = _Project_Scripts_Backend_Services_TeamService__get_UserHasATeam_2cc2f70(lVar4,0);
    if ((uVar5 & 1) != 0) {
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      if (cRam000000000646e0a5 == '\0') {
        FUN_028c25b8(PTR_DAT_060727c8);
        cRam000000000646e0a5 = '\x01';
      }
      lVar4 = *(long *)puVar1;
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
        lVar4 = *(long *)puVar1;
      }
      lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x28);
      if ((lVar4 == 0) ||
         (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_06078a60),
         lVar4 == 0)) goto LAB_02da54c8;
      if ((*(char *)(lVar4 + 0x10) != '\0') &&
         (iVar3 = ElephantSocial_Chat_Core_ElephantChat__get_ConnectionState_2c4bba4(0), iVar3 == 1)
         ) {
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        if (cRam000000000646d987 == '\0') {
          FUN_028c25b8(PTR_DAT_060727c8);
          cRam000000000646d987 = '\x01';
        }
        lVar4 = *(long *)puVar1;
        if (*(int *)(lVar4 + 0xe0) == 0) {
          FUN_028c272c();
          lVar4 = *(long *)puVar1;
        }
        puVar2 = PTR_DAT_06073320;
        lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x10);
        if (lVar4 == 0) {
LAB_02da54c8:
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_06073320);
        if (lVar4 == 0) goto LAB_02da54c8;
        uVar6 = _Project_Scripts_Backend_Services_TimeService__get_SystemTime_2cbf3c0(lVar4,0);
        lVar4 = _Project_Scripts_Backend_Services_CardCollectionService__get_TransferData_2ca4ad0
                          (param_1);
        if (lVar4 == 0) goto LAB_02da54c8;
        if (*(char *)(lVar4 + 0x10) != '\0') {
          uVar8 = *(undefined8 *)(lVar4 + 0x18);
          if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
            FUN_028c272c(*(long *)PTR_DAT_06072e90);
          }
          uVar5 = System_DateTime__op_LessThan_4e95304(uVar6,uVar8,0);
          if ((uVar5 & 1) != 0) {
            uVar7 = 2;
            goto LAB_02da544c;
          }
        }
        if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
          FUN_028c272c();
        }
        if (cRam000000000646d987 == '\0') {
          FUN_028c25b8(PTR_DAT_060727c8);
          cRam000000000646d987 = '\x01';
        }
        lVar4 = *(long *)puVar1;
        if (*(int *)(lVar4 + 0xe0) == 0) {
          FUN_028c272c();
          lVar4 = *(long *)puVar1;
        }
        lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x10);
        if ((lVar4 == 0) ||
           (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)puVar2), lVar4 == 0)
           ) goto LAB_02da54c8;
        uVar7 = *(byte *)(lVar4 + 0x18) ^ 1;
        goto LAB_02da544c;
      }
    }
  }
  uVar7 = 1;
LAB_02da544c:
  if ((bRam000000000646f826 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060739e8);
    FUN_028c25b8(PTR_DAT_06087c90);
    FUN_028c25b8(PTR_DAT_06072e88);
    bRam000000000646f826 = 1;
  }
  if (*(uint *)(param_1 + 0x24) != uVar7) {
    *(uint *)(param_1 + 0x24) = uVar7;
    if (uVar7 == 2) {
      _Project_Scripts_Backend_Services_CardCollectionService__SyncRequestRemainingTime_2ca5a00
                (param_1);
      lVar4 = **(long **)(*(long *)PTR_DAT_06072e88 + 0xb8);
      if (lVar4 != 0) {
        uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060739e8);
        System_Action_float____ctor_368a270(uVar6,param_1,*(undefined8 *)PTR_DAT_06087c90,0);
        _GameCore_Scripts_Controllers_TimeController__RegisterListener_2953568(lVar4,uVar6,1,0,0);
      }
    }
    else {
      lVar4 = **(long **)(*(long *)PTR_DAT_06072e88 + 0xb8);
      if (lVar4 != 0) {
        uVar6 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060739e8);
        System_Action_float____ctor_368a270(uVar6,param_1,*(undefined8 *)PTR_DAT_06087c90,0);
        _GameCore_Scripts_Controllers_TimeController__RemoveListener_2965c84(lVar4,uVar6,1,0);
      }
    }
    lVar4 = *(long *)(param_1 + 0x58);
    if (lVar4 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02da5f48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar4 + 0x18))
                (*(undefined8 *)(lVar4 + 0x40),*(undefined4 *)(param_1 + 0x24),
                 *(undefined8 *)(lVar4 + 0x28));
      return;
    }
  }
  return;
}

