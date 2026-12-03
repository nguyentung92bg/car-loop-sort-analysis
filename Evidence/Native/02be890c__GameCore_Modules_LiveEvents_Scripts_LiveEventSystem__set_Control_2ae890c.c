/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$set_Control
void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__set_Control (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, _GameCore_Modules_LiveEvents_Scripts_Configuration_LiveEventsControl_o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$set_Control
   void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__set_Control
   (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this,
   _GameCore_Modules_LiveEvents_Scripts_Configuration_LiveEventsControl_o* value, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__set_Control_2ae890c
               (long param_1,undefined8 param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  
                    /* try { // try from 02be890c to 02ce89d7 has its CatchHandler @ 02be8394 */
  puVar4 = (undefined8 *)(param_1 + 0x68);
  *puVar4 = param_2;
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

