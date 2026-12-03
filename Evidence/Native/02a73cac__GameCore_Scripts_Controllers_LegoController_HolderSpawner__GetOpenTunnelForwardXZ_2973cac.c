/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.HolderSpawner$$GetOpenTunnelForwardXZ
UnityEngine_Vector3_o _GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetOpenTunnelForwardXZ (_GameCore_Scripts_Controllers_LegoController_HolderSpawner_o* __this, int32_t direction, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.HolderSpawner$$GetOpenTunnelForwardXZ
   UnityEngine_Vector3_o
   _GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetOpenTunnelForwardXZ
   (_GameCore_Scripts_Controllers_LegoController_HolderSpawner_o* __this, int32_t direction, const
   MethodInfo* method); */

undefined4
_GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetOpenTunnelForwardXZ_2973cac
          (undefined8 param_1,int param_2)

{
  undefined4 *puVar1;
  
  if (param_2 == 0) {
    if (cRam000000000646dc7f == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646dc7f = '\x01';
    }
    puVar1 = (undefined4 *)(*(long *)(*(long *)PTR_DAT_0606f198 + 0xb8) + 0x30);
  }
  else if (param_2 == 3) {
    if (cRam000000000646d651 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d651 = '\x01';
    }
    puVar1 = (undefined4 *)(*(long *)(*(long *)PTR_DAT_0606f198 + 0xb8) + 0x54);
  }
  else if (param_2 == 1) {
    if (cRam000000000646d327 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d327 = '\x01';
    }
    puVar1 = (undefined4 *)(*(long *)(*(long *)PTR_DAT_0606f198 + 0xb8) + 0x3c);
  }
  else {
    if (cRam000000000646d329 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d329 = '\x01';
    }
    puVar1 = (undefined4 *)(*(long *)(*(long *)PTR_DAT_0606f198 + 0xb8) + 0x48);
  }
  return *puVar1;
}

