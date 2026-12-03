/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.CustomContents.BottomBars.Interfaces.IRacersArea$$GetRacersWindowStart
int32_t _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_Interfaces_IRacersArea__GetRacersWindowStart (System_Collections_Generic_List_FakeRacer__o* racers, int32_t mainRacerIndex, int32_t containerCount, int32_t raceMaxScore, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.CustomContents.BottomBars.Interfaces.IRacersArea$$GetRacersWindowStart
   int32_t
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_Interfaces_IRacersArea__GetRacersWindowStart
   (System_Collections_Generic_List_FakeRacer__o* racers, int32_t mainRacerIndex, int32_t
   containerCount, int32_t raceMaxScore, const MethodInfo* method); */

uint _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_Interfaces_IRacersArea__GetRacersWindowStart_2ab1124
               (long param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  
  if ((bRam000000000646e6af & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c058);
    FUN_028c25b8(PTR_DAT_0607c6f0);
    bRam000000000646e6af = 1;
  }
  puVar3 = PTR_DAT_0607c6f0;
  if (param_2 < 0) {
    uVar4 = 0;
  }
  else {
    if (param_1 == 0) {
LAB_02bb1208:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar4 = (param_2 - param_3) + 1;
    uVar4 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
    if (((int)uVar4 < param_2) && (iVar2 = *(int *)(param_1 + 0x18), (int)(uVar4 + param_3) < iVar2)
       ) {
      uVar6 = uVar4;
      do {
        lVar5 = System_Collections_Generic_List_object___get_Item_35b3520
                          (param_1,uVar6,*(undefined8 *)puVar3);
        if (lVar5 == 0) goto LAB_02bb1208;
        uVar4 = uVar6;
      } while (((param_4 <= *(int *)(lVar5 + 0x18)) && (uVar4 = uVar6 + 1, (int)uVar4 < param_2)) &&
              (iVar1 = param_3 + 1 + uVar6, uVar6 = uVar4, iVar1 < iVar2));
    }
  }
  return uVar4;
}

