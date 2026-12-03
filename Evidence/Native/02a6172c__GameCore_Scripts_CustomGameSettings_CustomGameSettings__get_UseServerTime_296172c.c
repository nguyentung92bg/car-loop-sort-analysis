/* IL2CPP: _GameCore.Scripts.CustomGameSettings.CustomGameSettings$$get_UseServerTime
bool _GameCore_Scripts_CustomGameSettings_CustomGameSettings__get_UseServerTime (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.CustomGameSettings.CustomGameSettings$$get_UseServerTime
   bool _GameCore_Scripts_CustomGameSettings_CustomGameSettings__get_UseServerTime (const
   MethodInfo* method); */

uint _GameCore_Scripts_CustomGameSettings_CustomGameSettings__get_UseServerTime_296172c(void)

{
  uint uVar1;
  
  if (cRam000000000646d883 == '\0') {
    FUN_028c25b8(PTR_DAT_060728c0);
    cRam000000000646d883 = '\x01';
  }
  if (**(long **)(*(long *)PTR_DAT_060728c0 + 0xb8) != 0) {
    uVar1 = _GameCore_Scripts_SROptions_SROptions__get_UserDeviceTime_29055e8
                      (**(long **)(*(long *)PTR_DAT_060728c0 + 0xb8),0);
    return ~uVar1 & 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

