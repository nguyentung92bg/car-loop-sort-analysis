/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$TryGetActivationInfoForEvent
bool _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__TryGetActivationInfoForEvent (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, _GameCore_Modules_LiveEvents_Scripts_BaseEvent_o* liveEvent, _GameCore_Modules_LiveEvents_Scripts_Configuration_ActivationInfo_o* activationInfo, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$TryGetActivationInfoForEvent
   bool _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__TryGetActivationInfoForEvent
   (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this,
   _GameCore_Modules_LiveEvents_Scripts_BaseEvent_o* liveEvent,
   _GameCore_Modules_LiveEvents_Scripts_Configuration_ActivationInfo_o* activationInfo, const
   MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__TryGetActivationInfoForEvent_2ae7254
          (long param_1,long *param_2,undefined8 *param_3)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  long *plVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long lStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_0607d420;
  if ((bRam000000000646e864 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d3d0);
    FUN_028c25b8(PTR_DAT_06073ae0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_0607d3e0);
    FUN_028c25b8(PTR_DAT_0607d428);
    FUN_028c25b8(PTR_DAT_0607d420);
    bRam000000000646e864 = 1;
  }
  uStack_50 = 0;
  uStack_48 = 0;
  lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar5,0);
  lVar6 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__TryGetAvailableConfig_2ae7908
                    (param_1,param_2,0,0);
  puVar1 = PTR_DAT_0606d8f8;
  if (lVar5 != 0) {
    plVar11 = (long *)(lVar5 + 0x10);
    *plVar11 = lVar6;
    thunk_FUN_028d9024(plVar11,lVar6);
    lVar6 = *plVar11;
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar7 = UnityEngine_Object__op_Implicit_586c418(lVar6,0);
    if ((uVar7 & 1) == 0) {
LAB_02be74f4:
      param_3[1] = 0;
      *param_3 = 0;
      param_3[3] = 0;
      param_3[2] = 0;
      return 0;
    }
    if (param_2 != (long *)0x0) {
      uVar2 = (**(code **)(*param_2 + 0x198))(param_2,*(undefined8 *)(*param_2 + 0x1a0));
      if ((1 < uVar2) ||
         ((iVar3 = (**(code **)(*param_2 + 0x198))(param_2,*(undefined8 *)(*param_2 + 0x1a0)),
          iVar3 == 1 &&
          (uVar7 = (**(code **)(*param_2 + 0x368))(param_2,*(undefined8 *)(*param_2 + 0x370)),
          (uVar7 & 1) != 0)))) goto LAB_02be74f4;
      if (*(long *)(param_1 + 0x28) != 0) {
        lVar6 = *(long *)(*(long *)(param_1 + 0x28) + 0x18);
        uVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0607d3e0);
        System_Predicate_object____ctor_3873ed0(uVar8,lVar5,*(undefined8 *)PTR_DAT_0607d428,0);
        if (lVar6 != 0) {
          lVar5 = System_Collections_Generic_List_object___Find_35b3e58
                            (lVar6,uVar8,*(undefined8 *)PTR_DAT_0607d3d0);
          lVar6 = *(long *)puVar1;
          if (*(int *)(lVar6 + 0xe0) == 0) {
            FUN_028c272c(lVar6);
          }
          uVar7 = UnityEngine_Object__op_Implicit_586c418(lVar5,0);
          if ((uVar7 & 1) == 0) goto LAB_02be74f4;
          plVar9 = (long *)*plVar11;
          if (plVar9 != (long *)0x0) {
            lVar6 = *(long *)(param_1 + 0x58);
            uVar4 = (**(code **)(*plVar9 + 0x198))(plVar9,*(undefined8 *)(*plVar9 + 0x1a0));
            if (lVar6 != 0) {
              lVar6 = _GameCore_Modules_LiveEvents_Scripts_Data_Converters_LiveEventsData__GetEventData_2ae7ca4
                                (lVar6,uVar4);
              if (lVar6 != 0) {
                uVar8 = _GameCore_Scripts_Periods_Interfaces_PeriodHolderExtensions__GetNow_290d2d8
                                  (*plVar11,0);
                uStack_70 = 0;
                uStack_68 = 0;
                uVar10 = System_Nullable_DateTime____ctor_37d2ecc
                                   (&uStack_70,*(undefined8 *)(lVar6 + 0x28),
                                    *(undefined8 *)PTR_DAT_06073ae0);
                uVar7 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__IsEventStillInSamePeriod_2ae7d7c
                                  (uVar10,uVar8,uStack_70,uStack_68);
                if ((uVar7 & 1) != 0) goto LAB_02be74f4;
              }
              plVar9 = (long *)*plVar11;
              if (plVar9 != (long *)0x0) {
                uVar7 = (**(code **)(*plVar9 + 0x1d8))
                                  (plVar9,&uStack_48,&uStack_50,0,*(undefined8 *)(*plVar9 + 0x1e0));
                if ((uVar7 & 1) == 0) goto LAB_02be74f4;
                if (lVar5 != 0) {
                  lStack_60 = *plVar11;
                  uVar8 = *(undefined8 *)(lVar5 + 0x20);
                  uStack_70 = uStack_48;
                  uStack_68 = uStack_50;
                  uStack_58 = 0;
                  thunk_FUN_028d9024(&lStack_60);
                  uStack_58 = uVar8;
                  thunk_FUN_028d9024(&uStack_58,uVar8);
                  param_3[1] = uStack_68;
                  *param_3 = uStack_70;
                  param_3[3] = uStack_58;
                  param_3[2] = lStack_60;
                  thunk_FUN_028d9024(param_3 + 2,0);
                  return 1;
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

