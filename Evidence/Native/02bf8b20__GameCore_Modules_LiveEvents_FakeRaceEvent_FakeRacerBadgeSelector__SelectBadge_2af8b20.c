/* IL2CPP: _GameCore.Modules.LiveEvents.FakeRaceEvent.FakeRacerBadgeSelector$$SelectBadge
System_String_o* _GameCore_Modules_LiveEvents_FakeRaceEvent_FakeRacerBadgeSelector__SelectBadge (System_Collections_Generic_List_FakeRacerBadgeSelector_Candidate__o* candidates, int32_t minLevel, int32_t level, int32_t rank, int32_t passType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.FakeRaceEvent.FakeRacerBadgeSelector$$SelectBadge
   System_String_o* _GameCore_Modules_LiveEvents_FakeRaceEvent_FakeRacerBadgeSelector__SelectBadge
   (System_Collections_Generic_List_FakeRacerBadgeSelector_Candidate__o* candidates, int32_t
   minLevel, int32_t level, int32_t rank, int32_t passType, const MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_FakeRaceEvent_FakeRacerBadgeSelector__SelectBadge_2af8b20
          (long param_1,int param_2,int param_3,uint param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  if ((bRam000000000646e915 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607dac0);
    FUN_028c25b8(PTR_DAT_0607dac8);
    FUN_028c25b8(PTR_DAT_0607dad0);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607da30);
    FUN_028c25b8(PTR_DAT_0607dad8);
    FUN_028c25b8(PTR_DAT_0607dae0);
    bRam000000000646e915 = 1;
  }
  puVar3 = PTR_DAT_0607da30;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  if (param_1 == 0) {
LAB_02bf8cf0:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar8 = 0;
  if ((param_2 <= param_3) && (*(int *)(param_1 + 0x18) != 0)) {
    lVar6 = *(long *)PTR_DAT_0607da30;
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c();
      lVar6 = *(long *)puVar3;
    }
    lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x10);
    if (lVar6 == 0) goto LAB_02bf8cf0;
    uVar2 = *(uint *)(lVar6 + 0x18) - 1;
    if ((int)param_4 <= (int)uVar2) {
      uVar2 = param_4;
    }
    uVar1 = 0;
    if (-1 < (int)param_4) {
      uVar1 = uVar2;
    }
    if (*(uint *)(lVar6 + 0x18) <= uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    fVar10 = *(float *)(lVar6 + (long)(int)uVar1 * 4 + 0x20);
    fVar9 = 1.5;
    if (param_5 != 2) {
      fVar9 = 1.0;
    }
    System_Collections_Generic_List_FakeRacerBadgeSelector_Candidate___GetEnumerator_365f2a8
              (&uStack_80,param_1,*(undefined8 *)PTR_DAT_0607dad8);
    puVar4 = PTR_DAT_0607dac8;
    puVar3 = PTR_DAT_060711c8;
    uStack_58 = uStack_78;
    uStack_60 = uStack_80;
    uStack_48 = uStack_68;
    uStack_50 = uStack_70;
    do {
      uVar7 = System_Collections_Generic_List_Enumerator_FakeRacerBadgeSelector_Candidate___MoveNext_4883930
                        (&uStack_60,*(undefined8 *)puVar4);
      uVar5 = uStack_48;
      uVar8 = uStack_50;
      if ((uVar7 & 1) == 0) {
        System_Collections_Generic_List_Enumerator_FakeRacerBadgeSelector_Candidate___Dispose_488392c
                  (&uStack_60,*(undefined8 *)PTR_DAT_0607dac0);
        return 0;
      }
      if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__Chance_2d0d300
                        (fVar9 * fVar10 * (float)uVar5,0);
    } while ((uVar7 & 1) == 0);
    System_Collections_Generic_List_Enumerator_FakeRacerBadgeSelector_Candidate___Dispose_488392c
              (&uStack_60,*(undefined8 *)PTR_DAT_0607dac0);
  }
  return uVar8;
}

