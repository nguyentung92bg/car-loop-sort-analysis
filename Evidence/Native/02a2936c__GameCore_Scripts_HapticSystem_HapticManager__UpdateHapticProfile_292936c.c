/* IL2CPP: _GameCore.Scripts.HapticSystem.HapticManager$$UpdateHapticProfile
void _GameCore_Scripts_HapticSystem_HapticManager__UpdateHapticProfile (_GameCore_Scripts_HapticSystem_HapticManager_o* __this, int32_t type, _GameCore_Scripts_HapticSystem_HapticManager_HapticProfile_o* newProfile, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.HapticSystem.HapticManager$$UpdateHapticProfile
   void _GameCore_Scripts_HapticSystem_HapticManager__UpdateHapticProfile
   (_GameCore_Scripts_HapticSystem_HapticManager_o* __this, int32_t type,
   _GameCore_Scripts_HapticSystem_HapticManager_HapticProfile_o* newProfile, const MethodInfo*
   method); */

void _GameCore_Scripts_HapticSystem_HapticManager__UpdateHapticProfile_292936c
               (long param_1,undefined4 param_2,undefined8 param_3)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  
  switch(param_2) {
  case 1:
    puVar4 = (undefined8 *)(param_1 + 0x30);
    break;
  case 2:
    puVar4 = (undefined8 *)(param_1 + 0x38);
    break;
  case 3:
    puVar4 = (undefined8 *)(param_1 + 0x40);
    break;
  case 4:
    puVar4 = (undefined8 *)(param_1 + 0x48);
    break;
  case 5:
    puVar4 = (undefined8 *)(param_1 + 0x50);
    break;
  default:
    return;
  }
  *puVar4 = param_3;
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

