/* IL2CPP: _GameCore.Modules.LiveEvents.FakeRaceEvent.FakeRacerBadgeSelector$$<GetCandidates>g__AddRelease|7_2
void _GameCore_Modules_LiveEvents_FakeRaceEvent_FakeRacerBadgeSelector___GetCandidates_g__AddRelease_7_2 (System_String_o* badgeID, int32_t stageIndex, System_DateTime_o releaseDate, _GameCore_Modules_LiveEvents_FakeRaceEvent_FakeRacerBadgeSelector___c__DisplayClass7_0_o* , const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.FakeRaceEvent.FakeRacerBadgeSelector$$<GetCandidates>g__AddRelease|7_2
   void 
   _GameCore_Modules_LiveEvents_FakeRaceEvent_FakeRacerBadgeSelector___GetCandidates_g__AddRelease_7_2
   (System_String_o* badgeID, int32_t stageIndex, System_DateTime_o releaseDate,
   _GameCore_Modules_LiveEvents_FakeRaceEvent_FakeRacerBadgeSelector___c__DisplayClass7_0_o* , const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_FakeRaceEvent_FakeRacerBadgeSelector___GetCandidates_g__AddRelease_7_2_2af87dc
               (undefined8 param_1,undefined4 param_2,undefined8 param_3,long *param_4)

{
  undefined8 uVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((bRam000000000646e918 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_0607daa8);
    FUN_028c25b8(PTR_DAT_0607dab0);
    FUN_028c25b8(PTR_DAT_0607dab8);
    bRam000000000646e918 = 1;
  }
  uStack_40 = 0;
  uStack_38 = 0;
  uVar2 = System_String__IsNullOrEmpty_4d38190(param_1,0);
  if ((uVar2 & 1) != 0) {
    return;
  }
  if (*param_4 != 0) {
    uVar2 = System_Collections_Generic_Dictionary_object__ValueTuple_int__DateTime____TryGetValue_4711dc8
                      (*param_4,param_1,&uStack_40,*(undefined8 *)PTR_DAT_0607daa8);
    uVar1 = uStack_38;
    if ((uVar2 & 1) != 0) {
      if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar2 = System_DateTime__op_LessThan_4e95304(param_3,uVar1,0);
      if ((uVar2 & 1) == 0) {
        return;
      }
    }
    lVar3 = *param_4;
    uStack_50 = 0;
    uStack_48 = 0;
    System_ValueTuple_int__DateTime____ctor_3dffa58
              (&uStack_50,param_2,param_3,*(undefined8 *)PTR_DAT_0607dab8);
    if (lVar3 != 0) {
      System_Collections_Generic_Dictionary_object__ValueTuple_int__DateTime____set_Item_4710300
                (lVar3,param_1,uStack_50,uStack_48,*(undefined8 *)PTR_DAT_0607dab0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

