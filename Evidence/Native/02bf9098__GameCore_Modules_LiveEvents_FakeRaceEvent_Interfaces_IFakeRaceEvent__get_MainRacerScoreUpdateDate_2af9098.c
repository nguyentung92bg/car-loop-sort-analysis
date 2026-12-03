/* IL2CPP: _GameCore.Modules.LiveEvents.FakeRaceEvent.Interfaces.IFakeRaceEvent$$get_MainRacerScoreUpdateDate
System_DateTime_o _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__get_MainRacerScoreUpdateDate (_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.FakeRaceEvent.Interfaces.IFakeRaceEvent$$get_MainRacerScoreUpdateDate
   System_DateTime_o
   _GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__get_MainRacerScoreUpdateDate
   (_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent_o* __this, const
   MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_FakeRaceEvent_Interfaces_IFakeRaceEvent__get_MainRacerScoreUpdateDate_2af9098
          (long *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  
  puVar1 = PTR_DAT_06075638;
  if ((bRam000000000646e91b & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075638);
    bRam000000000646e91b = 1;
  }
  lVar3 = *param_1;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 0xe) * 0x10 + 0x138);
        goto LAB_02bf911c;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0xe);
LAB_02bf911c:
  lVar3 = (*(code *)*puVar2)(param_1,puVar2[1]);
  if (lVar3 != 0) {
    return *(undefined8 *)(lVar3 + 0x50);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

