/* IL2CPP: _GameCore.Scripts.Controllers.LevelController$$set_ActiveUnits
void _GameCore_Scripts_Controllers_LevelController__set_ActiveUnits (_GameCore_Scripts_Controllers_LevelController_o* __this, System_Collections_Generic_Dictionary_GameUnitID__HashSet_Vehicle___o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LevelController$$set_ActiveUnits
   void _GameCore_Scripts_Controllers_LevelController__set_ActiveUnits
   (_GameCore_Scripts_Controllers_LevelController_o* __this,
   System_Collections_Generic_Dictionary_GameUnitID__HashSet_Vehicle___o* value, const MethodInfo*
   method); */

void _GameCore_Scripts_Controllers_LevelController__set_ActiveUnits_29623d4
               (long param_1,undefined8 param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  
  puVar4 = (undefined8 *)(param_1 + 0x40);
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

