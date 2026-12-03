/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.BoardStateLogger$$set_BoardStateLoggingConfig
void _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger__set_BoardStateLoggingConfig (_Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger_o* __this, _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLoggingConfig_o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.BoardStateLogger$$set_BoardStateLoggingConfig
   void _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger__set_BoardStateLoggingConfig
   (_Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger_o* __this,
   _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLoggingConfig_o* value, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_BoardStateLogging_BoardStateLogger__set_BoardStateLoggingConfig_2b5dd0c
               (long param_1,undefined8 param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  
                    /* try { // try from 02c5dd0c to 02d5dd0f has its CatchHandler @ 02c5de34 */
  puVar4 = (undefined8 *)(param_1 + 0x58);
  *puVar4 = param_2;
                    /* try { // try from 02c5dd10 to 02d5dd2f has its CatchHandler @ 02c5d8c0 */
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

