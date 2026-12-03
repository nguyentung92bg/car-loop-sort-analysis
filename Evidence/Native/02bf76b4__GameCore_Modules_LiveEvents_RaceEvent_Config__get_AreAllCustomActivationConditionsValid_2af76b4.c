/* IL2CPP: _GameCore.Modules.LiveEvents.RaceEvent.Config$$get_AreAllCustomActivationConditionsValid
bool _GameCore_Modules_LiveEvents_RaceEvent_Config__get_AreAllCustomActivationConditionsValid (_GameCore_Modules_LiveEvents_RaceEvent_Config_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.RaceEvent.Config$$get_AreAllCustomActivationConditionsValid
   bool _GameCore_Modules_LiveEvents_RaceEvent_Config__get_AreAllCustomActivationConditionsValid
   (_GameCore_Modules_LiveEvents_RaceEvent_Config_o* __this, const MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_RaceEvent_Config__get_AreAllCustomActivationConditionsValid_2af76b4
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined8 *puVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  long lStack_28;
  
  puVar2 = PTR_DAT_060710f8;
  if ((bRam000000000646e90f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d9d8);
    FUN_028c25b8(PTR_DAT_060729b8);
    FUN_028c25b8(PTR_DAT_06072940);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_06072460);
    FUN_028c25b8(PTR_DAT_06071038);
    FUN_028c25b8(PTR_DAT_060710f8);
    FUN_028c25b8(PTR_DAT_0607d9e0);
    bRam000000000646e90f = 1;
  }
  lVar4 = **(long **)(*(long *)puVar2 + 0xb8);
  if (lVar4 == 0) goto LAB_02bf7a64;
  uVar5 = _GameCore_Scripts_Levels_LevelSystem__get_IsGrandModeActive_2912a10(lVar4,0);
  if ((uVar5 & 1) != 0) {
    return false;
  }
  lVar4 = **(long **)(*(long *)puVar2 + 0xb8);
  if (lVar4 == 0) goto LAB_02bf7a64;
  uVar5 = _GameCore_Scripts_Levels_LevelSystem__get_GrandModeCanBeActivated_2912b0c(lVar4,0);
  if ((uVar5 & 1) != 0) {
    return false;
  }
  if ((bRam000000000646e90c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d9c8);
    bRam000000000646e90c = 1;
  }
  if (param_1[10] == 0) {
    return false;
  }
  if (*(int *)(param_1[10] + 0x18) == 0) {
    return false;
  }
  lVar4 = **(long **)(*(long *)PTR_DAT_06072460 + 0xb8);
  uVar3 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  if (lVar4 == 0) goto LAB_02bf7a64;
  uVar6 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_2ae7890(lVar4,uVar3);
  puVar2 = PTR_DAT_0607d9d8;
  plVar7 = (long *)thunk_FUN_0287a254(uVar6,*(undefined8 *)PTR_DAT_0607d9d8);
  if (plVar7 == (long *)0x0) {
LAB_02bf789c:
    lVar4 = 0;
  }
  else {
    lVar4 = *plVar7;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar10 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
          puVar8 = (undefined8 *)(lVar4 + (long)(*piVar10 + 1) * 0x10 + 0x138);
          goto LAB_02bf7868;
        }
        uVar5 = uVar5 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar5 != 0);
    }
    puVar8 = (undefined8 *)FUN_028afe54(plVar7,*(long *)puVar2,1);
LAB_02bf7868:
    lVar4 = (*(code *)*puVar8)(plVar7,puVar8[1]);
    if (lVar4 == 0) goto LAB_02bf789c;
    lStack_28 = 0;
    System_Nullable_int____ctor_37d569c
              (&lStack_28,*(undefined4 *)(lVar4 + 0x30),*(undefined8 *)PTR_DAT_0606d978);
    lVar4 = lStack_28;
  }
  if ((bRam000000000646e90c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d9c8);
    bRam000000000646e90c = 1;
  }
  iVar9 = 0;
  if (param_1[10] != 0) {
    iVar9 = *(int *)(param_1[10] + 0x18);
  }
  iVar11 = (int)((ulong)lVar4 >> 0x20);
  if (iVar9 <= iVar11 || (iVar11 == 0 || lVar4 < 0)) {
    iVar11 = iVar9;
  }
  uVar3 = _GameCore_Modules_LiveEvents_RaceEvent_Config__GetRaceID_2af74ec(param_1,iVar11);
  if (*(int *)(*(long *)PTR_DAT_0607d9e0 + 0xe0) == 0) {
    FUN_028c272c(*(long *)PTR_DAT_0607d9e0);
  }
  lVar4 = ElephantSocial_Tournament_TournamentManager__GetTournamentById_2c112ac(uVar3,0);
  puVar2 = PTR_DAT_060727c8;
  if (lVar4 == 0) {
    return false;
  }
  if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d884 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646d884 = '\x01';
  }
  lVar4 = *(long *)puVar2;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar2;
  }
  if ((**(long **)(lVar4 + 0xb8) != 0) &&
     (lVar4 = System_Lazy_object___get_Value_34b5d60
                        (**(long **)(lVar4 + 0xb8),*(undefined8 *)PTR_DAT_06072940),
     puVar1 = PTR_DAT_06071038, lVar4 != 0)) {
    if (*(char *)(lVar4 + 0x10) != '\0') {
      uVar6 = **(undefined8 **)(*(long *)PTR_DAT_06071038 + 0xb8);
      if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar5 = UnityEngine_Object__op_Implicit_586c418(uVar6,0);
      if ((uVar5 & 1) != 0) {
        if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
          uVar5 = _GameCore_Scripts_Controllers_RemoteDataController__get_IsFetchingOperationCompleted_2963744
                            (**(long **)(*(long *)puVar1 + 0xb8),0);
          if ((uVar5 & 1) == 0) {
            return false;
          }
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c();
          }
          if (cRam000000000646d886 == '\0') {
            FUN_028c25b8(PTR_DAT_060727c8);
            cRam000000000646d886 = '\x01';
          }
          lVar4 = *(long *)puVar2;
          if (*(int *)(lVar4 + 0xe0) == 0) {
            FUN_028c272c();
            lVar4 = *(long *)puVar2;
          }
          lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 8);
          if ((lVar4 != 0) &&
             (lVar4 = System_Lazy_object___get_Value_34b5d60(lVar4,*(undefined8 *)PTR_DAT_060729b8),
             lVar4 != 0)) {
            return *(char *)(lVar4 + 0x10) != '\0';
          }
        }
        goto LAB_02bf7a64;
      }
    }
    return false;
  }
LAB_02bf7a64:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

