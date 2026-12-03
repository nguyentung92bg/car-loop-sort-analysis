/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$LoadEvent<object, object>
void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__LoadEvent_object__object_ (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, Il2CppObject* data, Il2CppObject* uiController, const MethodInfo_321C710* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.StreakPath.Scripts.StreakPath$$LoadEvent<object, object>
   void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__LoadEvent_object__object_
   (_GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath_o* __this, Il2CppObject* data,
   Il2CppObject* uiController, const MethodInfo_321C710* method); */

void _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__LoadEvent_object__object__321c710
               (long *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined *puVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  long *plVar7;
  
  if (*(long *)(param_4 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_06071148);
    if (*(long *)(param_4 + 0x38) == 0) {
      FUN_028afdac(param_4);
    }
  }
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___LoadEvent_object__object__2f1f760
            (param_1,param_2,param_3,*(undefined8 *)(*(long *)(param_4 + 0x38) + 0x10));
  iVar2 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  puVar1 = PTR_DAT_06071148;
  if (iVar2 != 0) {
    if (*(int *)(*(long *)PTR_DAT_06071148 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646ee42 == '\0') {
      FUN_028c25b8(PTR_DAT_06071148);
      cRam000000000646ee42 = '\x01';
    }
    lVar4 = *(long *)puVar1;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar1;
    }
    if (*(char *)(*(long *)(lVar4 + 0xb8) + 9) != '\0') {
      _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__ReturnToTheCheckPoint_2a7bd44
                (param_1,0);
    }
  }
  if ((bRam000000000646e51e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074910,0);
    bRam000000000646e51e = 1;
  }
  iVar2 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  if (iVar2 == 2) {
    if ((bRam000000000646e508 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06073f18);
      bRam000000000646e508 = 1;
    }
    plVar7 = (long *)param_1[4];
    if (plVar7 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar4 = *plVar7;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_06074910) {
          puVar3 = (undefined8 *)(lVar4 + (long)(*piVar6 + 2) * 0x10 + 0x138);
          goto LAB_02b7add4;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(plVar7,*(long *)PTR_DAT_06074910,2);
LAB_02b7add4:
    uVar5 = (*(code *)*puVar3)(plVar7,puVar3[1]);
    if ((uVar5 & 1) != 0) {
      (**(code **)(*param_1 + 0x418))(param_1,*(undefined8 *)(*param_1 + 0x420));
    }
  }
  iVar2 = (**(code **)(*param_1 + 0x198))(param_1,*(undefined8 *)(*param_1 + 0x1a0));
  if ((iVar2 == 3) &&
     (iVar2 = _GameCore_Modules_LiveEvents_StreakPath_Scripts_StreakPath__GetClaimableRewardCount_2a79c74
                        (param_1,0), iVar2 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x02b7ae44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x428))(param_1,*(undefined8 *)(*param_1 + 0x430));
    return;
  }
  return;
}

