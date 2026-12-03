/* IL2CPP: _GameCore.Modules.LiveEvents.RaceEvent.Config$$GetTierByPercentile
int32_t _GameCore_Modules_LiveEvents_RaceEvent_Config__GetTierByPercentile (_GameCore_Modules_LiveEvents_RaceEvent_Config_o* __this, float percentile, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.RaceEvent.Config$$GetTierByPercentile
   int32_t _GameCore_Modules_LiveEvents_RaceEvent_Config__GetTierByPercentile
   (_GameCore_Modules_LiveEvents_RaceEvent_Config_o* __this, float percentile, const MethodInfo*
   method); */

int _GameCore_Modules_LiveEvents_RaceEvent_Config__GetTierByPercentile_2af75e4
              (float param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  int iVar4;
  
  if ((bRam000000000646e90e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d9d0);
    bRam000000000646e90e = 1;
  }
  puVar2 = PTR_DAT_0607d9d0;
  puVar1 = PTR_DAT_0607d9c8;
  iVar4 = 0;
  while( true ) {
    if ((bRam000000000646e90c & 1) == 0) {
      FUN_028c25b8(puVar1);
      bRam000000000646e90c = 1;
    }
    lVar3 = *(long *)(param_2 + 0x50);
    if (lVar3 == 0) {
      return 0;
    }
    if (*(int *)(lVar3 + 0x18) <= iVar4) {
      return *(int *)(lVar3 + 0x18);
    }
    lVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                      (lVar3,iVar4,*(undefined8 *)puVar2);
    if (lVar3 == 0) break;
    iVar4 = iVar4 + 1;
    if (param_1 <= *(float *)(lVar3 + 0x14)) {
      return iVar4;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

