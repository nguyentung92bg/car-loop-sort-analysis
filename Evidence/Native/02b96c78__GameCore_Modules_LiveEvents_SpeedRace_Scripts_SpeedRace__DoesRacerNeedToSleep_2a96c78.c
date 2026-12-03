/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$DoesRacerNeedToSleep
bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__DoesRacerNeedToSleep (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this, _GameCore_Modules_FakeRace_FakeRacer_o* racer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.SpeedRace$$DoesRacerNeedToSleep
   bool _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__DoesRacerNeedToSleep
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace_o* __this,
   _GameCore_Modules_FakeRace_FakeRacer_o* racer, const MethodInfo* method); */

undefined8
_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__DoesRacerNeedToSleep_2a96c78
          (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  
  puVar1 = PTR_DAT_06074808;
  if ((bRam000000000646e5ea & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074808);
    bRam000000000646e5ea = 1;
  }
  lVar2 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                    (param_1,*(undefined8 *)puVar1);
  if ((lVar2 != 0) && (lVar2 = *(long *)(lVar2 + 0x58), lVar2 != 0)) {
    if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c(lVar2,0,0);
    }
    if (0 < *(int *)(param_2 + 0x18)) {
      fVar3 = (float)DG_Tweening_DOVirtual__EasedValue_2d4e10c
                               (0,0x3f800000,
                                (float)*(int *)(param_2 + 0x68) / (float)*(int *)(lVar2 + 0x20),2,0)
      ;
      fVar4 = (float)UnityEngine_Random__get_value_5863230(0);
      if (fVar4 < fVar3) {
        return 1;
      }
    }
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

