/* IL2CPP: _GameCore.Modules.LiveEvents.FakeRaceEvent.FakeRacerBadgeSelector$$GetOwnershipRamp
float _GameCore_Modules_LiveEvents_FakeRaceEvent_FakeRacerBadgeSelector__GetOwnershipRamp (int32_t stageIndex, System_DateTime_o releaseDate, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.FakeRaceEvent.FakeRacerBadgeSelector$$GetOwnershipRamp
   float _GameCore_Modules_LiveEvents_FakeRaceEvent_FakeRacerBadgeSelector__GetOwnershipRamp
   (int32_t stageIndex, System_DateTime_o releaseDate, const MethodInfo* method); */

float _GameCore_Modules_LiveEvents_FakeRaceEvent_FakeRacerBadgeSelector__GetOwnershipRamp_2af8944
                (undefined4 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  double dVar9;
  undefined8 uStack_48;
  undefined8 uStack_38;
  
  puVar2 = PTR_DAT_06072e90;
  uStack_38 = param_2;
  if ((bRam000000000646e916 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607da30);
    FUN_028c25b8(PTR_DAT_06072e88);
    FUN_028c25b8(PTR_DAT_06070ff8);
    bRam000000000646e916 = 1;
  }
  puVar1 = PTR_DAT_06072e88;
  uStack_48 = 0;
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  iVar4 = System_DateTime__get_Kind_4e92fb8(&uStack_38,0);
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    uVar5 = _GameCore_Scripts_Controllers_TimeController__get_CurrentTime_2965830
                      (**(long **)(*(long *)puVar1 + 0xb8),0);
    if (iVar4 == 2) {
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__ToFixedLocalTime_2d089d4(uVar5,0);
    }
    uVar3 = uStack_38;
    puVar1 = PTR_DAT_06070ff8;
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    puVar2 = PTR_DAT_0607da30;
    uStack_48 = System_DateTime__op_Subtraction_4e951cc(uVar5,uVar3,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar1);
    }
    dVar9 = (double)System_TimeSpan__get_TotalDays_4ec9b28(&uStack_48,0);
    lVar6 = *(long *)puVar2;
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c();
      lVar6 = *(long *)puVar2;
    }
    fVar7 = (float)_GameCore_Modules_LiveEvents_FakeRaceEvent_FakeRacerBadgeSelector__GetStageValue_2af8904
                             (**(undefined8 **)(lVar6 + 0xb8),param_1);
    fVar8 = (float)((dVar9 - (double)fVar7) / 30.0);
    fVar7 = fVar8;
    if (1.0 < fVar8) {
      fVar7 = 1.0;
    }
    if (fVar8 < 0.0) {
      fVar7 = 0.0;
    }
    return fVar7;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

