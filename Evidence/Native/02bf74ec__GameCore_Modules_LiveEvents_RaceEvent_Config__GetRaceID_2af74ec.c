/* IL2CPP: _GameCore.Modules.LiveEvents.RaceEvent.Config$$GetRaceID
int32_t _GameCore_Modules_LiveEvents_RaceEvent_Config__GetRaceID (_GameCore_Modules_LiveEvents_RaceEvent_Config_o* __this, int32_t tier, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.RaceEvent.Config$$GetRaceID
   int32_t _GameCore_Modules_LiveEvents_RaceEvent_Config__GetRaceID
   (_GameCore_Modules_LiveEvents_RaceEvent_Config_o* __this, int32_t tier, const MethodInfo*
   method); */

undefined4
_GameCore_Modules_LiveEvents_RaceEvent_Config__GetRaceID_2af74ec(long param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  
  if ((bRam000000000646e90d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d9d0);
    bRam000000000646e90d = 1;
  }
  if ((bRam000000000646e90c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d9c8);
    bRam000000000646e90c = 1;
  }
  lVar4 = *(long *)(param_1 + 0x50);
  uVar3 = 0;
  if (lVar4 != 0) {
    iVar2 = *(int *)(lVar4 + 0x18);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      iVar1 = param_2;
      if (iVar2 <= param_2) {
        iVar1 = iVar2;
      }
      if (0 < param_2) {
        iVar2 = iVar1;
      }
      lVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar4,iVar2 + -1,*(undefined8 *)PTR_DAT_0607d9d0);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      uVar3 = *(undefined4 *)(lVar4 + 0x10);
    }
  }
  return uVar3;
}

