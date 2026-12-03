/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$ActivateEvent<object, object>
void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__ActivateEvent_object__object_ (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, System_DateTime_o startDate, System_DateTime_o finishDate, Il2CppObject* config, Il2CppObject* uiController, const MethodInfo_30FF084* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.CollectAndWin$$ActivateEvent<object,
   object>
   void 
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__ActivateEvent_object__object_
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin_o* __this, System_DateTime_o
   startDate, System_DateTime_o finishDate, Il2CppObject* config, Il2CppObject* uiController, const
   MethodInfo_30FF084* method); */

void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_CollectAndWin__ActivateEvent_object__object__30ff084
               (long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,long param_6)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  
  if (*(long *)(param_6 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_0607b660);
    if (*(long *)(param_6 + 0x38) == 0) {
      FUN_028afdac(param_6);
    }
  }
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar6 = *param_1;
  uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar7 != 0) {
    piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_0607b660) {
        puVar5 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
        goto LAB_031ff128;
      }
      uVar7 = uVar7 - 1;
      piVar8 = piVar8 + 4;
    } while (uVar7 != 0);
  }
  puVar5 = (undefined8 *)FUN_028afe54(param_1,*(long *)PTR_DAT_0607b660,0);
LAB_031ff128:
  lVar6 = (*(code *)*puVar5)(param_1,puVar5[1]);
  if (lVar6 != 0) {
    _GameCore_Modules_LiveEvents_Scripts_Streak_StreakData__Reset_2af2dc8(lVar6,0);
  }
  lVar6 = *(long *)(*(long *)(param_6 + 0x38) + 0x10);
  if (*(long *)(lVar6 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_06075638);
    FUN_028c25b8(PTR_DAT_0607a928);
    FUN_028c25b8(PTR_DAT_06072460);
    if (*(long *)(lVar6 + 0x38) == 0) {
      FUN_028afdac(lVar6);
    }
  }
  if (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8) != 0) {
    lVar3 = _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEventData_object__3186fa8
                      (**(long **)(*(long *)PTR_DAT_06072460 + 0xb8),
                       *(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x50));
    plVar4 = param_1 + 4;
    *plVar4 = lVar3;
    thunk_FUN_028d9024(plVar4,lVar3);
    plVar4 = (long *)*plVar4;
    if (plVar4 != (long *)0x0) {
      (**(code **)(*plVar4 + 0x1d8))(plVar4,*(undefined8 *)(*plVar4 + 0x1e0));
      (**(code **)(*param_1 + 0x398))(param_1,param_4,*(undefined8 *)(*param_1 + 0x3a0));
      (**(code **)(*param_1 + 0x3a8))(param_1,*(undefined8 *)(*param_1 + 0x3b0));
      (**(code **)(*param_1 + 0x208))(param_1,param_2,*(undefined8 *)(*param_1 + 0x210));
      (**(code **)(*param_1 + 0x228))(param_1,param_3,*(undefined8 *)(*param_1 + 0x230));
      iVar2 = (**(code **)(*param_1 + 0x1d8))(param_1,*(undefined8 *)(*param_1 + 0x1e0));
      (**(code **)(*param_1 + 0x1e8))(param_1,iVar2 + 1,*(undefined8 *)(*param_1 + 0x1f0));
      (**(code **)(*param_1 + 0x488))(param_1,*(undefined8 *)(*param_1 + 0x490));
      (**(code **)(*param_1 + 0x448))(param_1,2,*(undefined8 *)(*param_1 + 0x450));
      (**(code **)(*param_1 + 0x458))(param_1,0,*(undefined8 *)(*param_1 + 0x460));
      puVar1 = PTR_DAT_06075638;
      plVar4 = (long *)thunk_FUN_0287a254(param_1,*(undefined8 *)PTR_DAT_06075638);
      if (plVar4 != (long *)0x0) {
        lVar3 = *plVar4;
        uVar7 = (ulong)*(ushort *)(lVar3 + 0x12e);
        if (uVar7 != 0) {
          piVar8 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
          do {
            if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
              puVar5 = (undefined8 *)(lVar3 + (long)(*piVar8 + 0x2b) * 0x10 + 0x138);
              goto LAB_0301f378;
            }
            uVar7 = uVar7 - 1;
            piVar8 = piVar8 + 4;
          } while (uVar7 != 0);
        }
        puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)puVar1,0x2b);
LAB_0301f378:
        (*(code *)*puVar5)(plVar4,1,puVar5[1]);
      }
      (**(code **)(*param_1 + 0x4b8))(param_1,*(undefined8 *)(*param_1 + 0x4c0));
      (**(code **)(*param_1 + 0x4c8))(param_1,*(undefined8 *)(*param_1 + 0x4d0));
      (**(code **)(*param_1 + 0x4f8))(param_1,*(undefined8 *)(*param_1 + 0x500));
      (**(code **)(*param_1 + 0x538))(param_1,*(undefined8 *)(*param_1 + 0x540));
      lVar6 = thunk_FUN_02863270(*(undefined8 *)
                                  (*param_1 +
                                   (ulong)*(ushort *)
                                           (*(long *)(*(long *)(lVar6 + 0x38) + 0x10) + 0x50) * 0x10
                                  + 0x140));
      (**(code **)(lVar6 + 8))(param_1,param_5,lVar6);
      puVar1 = PTR_DAT_0607a928;
      plVar4 = (long *)thunk_FUN_0287a254(param_1,*(undefined8 *)PTR_DAT_0607a928);
      if (plVar4 == (long *)0x0) {
        return;
      }
      lVar6 = *plVar4;
      uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar7 != 0) {
        piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
            puVar5 = (undefined8 *)(lVar6 + (long)(*piVar8 + 3) * 0x10 + 0x138);
            goto LAB_0301f488;
          }
          uVar7 = uVar7 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)puVar1,3);
LAB_0301f488:
                    /* WARNING: Could not recover jumptable at 0x0301f4a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar5)(plVar4,puVar5[1]);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

