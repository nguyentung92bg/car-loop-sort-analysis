/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Data.GrandLeagueData$$Reset
void _GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData__Reset (_GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.Data.GrandLeagueData$$Reset
   void _GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData__Reset
   (_GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_GrandMode_Scripts_Data_GrandLeagueData__Reset_2b84ae8(long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x18),0);
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  plVar5 = (long *)(param_1 + 0x80);
  lVar4 = *plVar5;
  if (lVar4 != 0) {
    *(undefined8 *)(lVar4 + 0x10) = 0;
    *(int *)(lVar4 + 0x18) = *(int *)(lVar4 + 0x18) + 1;
  }
  *(undefined8 *)(param_1 + 0x88) = 0;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x88),0);
  *(undefined8 *)(param_1 + 0x80) = 0;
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

