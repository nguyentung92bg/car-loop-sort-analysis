/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$DisableEvent
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__DisableEvent (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.CoinRush$$DisableEvent
   void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__DisableEvent
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__DisableEvent_2b12bb4(long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 *puVar7;
  
  puVar4 = PTR_DAT_0607df98;
  if ((bRam000000000646e9e4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607dfd8);
    FUN_028c25b8(PTR_DAT_0607df98);
    FUN_028c25b8(PTR_DAT_060743d0);
    bRam000000000646e9e4 = 1;
  }
  puVar5 = PTR_DAT_0607dfd8;
  lVar6 = _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___get_Config_45c30dc
                    (param_1,*(undefined8 *)puVar4);
  if (lVar6 != 0) {
    _GameCore_Modules_LiveEvents_CoinRush_Scripts_Config__RemoveRegisteredProduct_2b129dc();
  }
  _GameCore_Modules_LiveEvents_Scripts_ConfiguredEvent_object__object__object___DisableEvent_45c3a2c
            (param_1,*(undefined8 *)puVar5);
  if (*(long *)(param_1 + 0x20) != 0) {
    *(undefined1 *)(*(long *)(param_1 + 0x20) + 0x5c) = 0;
    puVar7 = (undefined8 *)(param_1 + 0x38);
    *puVar7 = 0;
    if (iRam0000000006698fc8 != 0) {
      puVar1 = (ulong *)(((ulong)puVar7 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar3) {
          *puVar1 = *puVar1 | 1L << ((ulong)puVar7 >> 0xc & 0x3f);
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

