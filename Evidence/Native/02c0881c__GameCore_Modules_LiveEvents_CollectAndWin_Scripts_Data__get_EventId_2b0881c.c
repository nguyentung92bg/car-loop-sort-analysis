/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.Data$$get_EventId
int64_t _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Data__get_EventId (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Data_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.Data$$get_EventId
   int64_t _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Data__get_EventId
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Data_o* __this, const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_Data__get_EventId_2b0881c(long param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646e97e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646e97e = 1;
  }
  uVar4 = *(undefined8 *)(param_1 + 0x20);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar2 = _GameCore_Scripts_Utilities_Extensions_Extensions__ToUnixTimeMilliseconds_2d09300(uVar4,0)
  ;
  lVar3 = _GameCore_Scripts_Utilities_Extensions_Extensions__ToUnixTimeMilliseconds_2d09300
                    (*(undefined8 *)(param_1 + 0x28),0);
  return lVar3 + lVar2;
}

