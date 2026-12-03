/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.Data$$SetEventIDs
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_Data__SetEventIDs (_GameCore_Modules_LiveEvents_CoinRush_Scripts_Data_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.Data$$SetEventIDs
   void _GameCore_Modules_LiveEvents_CoinRush_Scripts_Data__SetEventIDs
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_Data_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_Data__SetEventIDs_2b1517c(long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  
  puVar6 = (undefined8 *)(param_1 + 0x70);
  uVar4 = System_String__IsNullOrEmpty_4d38190(*puVar6,0);
  if ((uVar4 & 1) == 0) {
    puVar6 = (undefined8 *)(param_1 + 0x78);
    *puVar6 = *(undefined8 *)(param_1 + 0x70);
  }
  else {
    uVar5 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_Data__get_EventID_2b16440(param_1);
    *(undefined8 *)(param_1 + 0x70) = uVar5;
  }
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar6 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar6 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

