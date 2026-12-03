/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyController$$set_CurrentMilestoneID
void _GameCore_Modules_Menu_Scripts_Journey_JourneyController__set_CurrentMilestoneID (_GameCore_Modules_Menu_Scripts_Journey_JourneyController_o* __this, System_String_o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Journey.JourneyController$$set_CurrentMilestoneID
   void _GameCore_Modules_Menu_Scripts_Journey_JourneyController__set_CurrentMilestoneID
   (_GameCore_Modules_Menu_Scripts_Journey_JourneyController_o* __this, System_String_o* value,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Journey_JourneyController__set_CurrentMilestoneID_2a429a4
               (long param_1,undefined8 param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  ulong uVar4;
  undefined8 *puVar5;
  
  uVar4 = _GameCore_Modules_Menu_Scripts_Journey_JourneyController__get_Active_2a40460();
  if ((uVar4 & 1) == 0) {
    return;
  }
  if (*(long *)(param_1 + 0x38) != 0) {
    puVar5 = (undefined8 *)(*(long *)(param_1 + 0x38) + 0x30);
    *puVar5 = param_2;
    if (iRam0000000006698fc8 != 0) {
      puVar1 = (ulong *)(((ulong)puVar5 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar3) {
          *puVar1 = *puVar1 | 1L << ((ulong)puVar5 >> 0xc & 0x3f);
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

