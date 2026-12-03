/* IL2CPP: _GameCore.Modules.LiveEvents.FakeRaceEvent.Interfaces.IFakeRaceEvent$$<PrepareRacers>g__TryToGetFakePass|54_0
int32_t _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent___PrepareRacers_g__TryToGetFakePass_54_0 (_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent___c__DisplayClass54_0_o* , const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.FakeRaceEvent.Interfaces.IFakeRaceEvent$$<PrepareRacers>g__TryToGetFakePass|54_0
   int32_t
   _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent___PrepareRacers_g__TryToGetFakePass_54_0
   (_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent___c__DisplayClass54_0_o* ,
   const MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent___PrepareRacers_g__TryToGetFakePass_54_0_2afab88
          (int *param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  int iVar3;
  
  if ((bRam000000000646e932 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646e932 = 1;
  }
  iVar3 = *param_1;
  if (-1 < iVar3) {
    if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar1 = _GameCore_Scripts_Utilities_Extensions_Extensions__ChancePercent_2d0d328(iVar3,0);
    iVar3 = *param_1;
    if ((uVar1 & 1) != 0) {
      iVar3 = iVar3 + -10;
      uVar2 = 2;
      goto LAB_02bfabfc;
    }
  }
  uVar2 = 0;
  iVar3 = iVar3 + 4;
LAB_02bfabfc:
  *param_1 = iVar3;
  return uVar2;
}

