/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.Rewards.RewardsCatalog$$set_SelectedCatalog
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Rewards_RewardsCatalog__set_SelectedCatalog (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Rewards_RewardsCatalog_o* __this, _GameCore_Modules_FakeRace_Rewards_RewardsCollection_o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.Rewards.RewardsCatalog$$set_SelectedCatalog
   void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Rewards_RewardsCatalog__set_SelectedCatalog
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_Rewards_RewardsCatalog_o* __this,
   _GameCore_Modules_FakeRace_Rewards_RewardsCollection_o* value, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_Rewards_RewardsCatalog__set_SelectedCatalog_2ab4d98
               (long param_1,undefined8 param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  
                    /* catch() { ... } // from try @ 02bb4a88 with catch @ 02bb4d98
                       catch() { ... } // from try @ 02bb4c50 with catch @ 02bb4d98 */
  puVar4 = (undefined8 *)(param_1 + 0x18);
  *puVar4 = param_2;
                    /* catch() { ... } // from try @ 02bb44a8 with catch @ 02bb4d9c
                       catch() { ... } // from try @ 02bb4538 with catch @ 02bb4d9c
                       catch() { ... } // from try @ 02bb4694 with catch @ 02bb4d9c
                       catch() { ... } // from try @ 02bb47dc with catch @ 02bb4d9c
                       catch() { ... } // from try @ 02bb4844 with catch @ 02bb4d9c
                       catch() { ... } // from try @ 02bb49d0 with catch @ 02bb4d9c
                       catch() { ... } // from try @ 02bb4b28 with catch @ 02bb4d9c
                       catch() { ... } // from try @ 02bb4cb0 with catch @ 02bb4d9c */
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar4 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar4 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

