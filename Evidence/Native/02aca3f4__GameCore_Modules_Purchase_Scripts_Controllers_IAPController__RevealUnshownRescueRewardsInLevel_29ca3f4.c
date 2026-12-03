/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$RevealUnshownRescueRewardsInLevel
void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__RevealUnshownRescueRewardsInLevel (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Purchase.Scripts.Controllers.IAPController$$RevealUnshownRescueRewardsInLevel
   void 
   _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__RevealUnshownRescueRewardsInLevel
   (_GameCore_Modules_Purchase_Scripts_Controllers_IAPController_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__RevealUnshownRescueRewardsInLevel_29ca3f4
               (long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  ulong uVar4;
  long *plVar5;
  
  if (((*(char *)(param_1 + 0xd8) == '\0') && (*(char *)(param_1 + 0xe8) == '\0')) &&
     (uVar4 = _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__get_HasPendingRescueRewards_29d3efc
                        (param_1), (uVar4 & 1) != 0)) {
    plVar5 = (long *)(param_1 + 0xe0);
    if (*plVar5 != 0) {
      _GameCore_Modules_Purchase_Scripts_Controllers_IAPController__RevealRescueRewardsOnIndicators_29d4360
                (uVar4,*(undefined8 *)(*plVar5 + 0x18));
      *plVar5 = 0;
      if (iRam0000000006698fc8 != 0) {
        puVar1 = (ulong *)(((ulong)plVar5 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
          if (bVar3) {
            *puVar1 = *puVar1 | 1L << ((ulong)plVar5 >> 0xc & 0x3f);
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      }
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return;
}

