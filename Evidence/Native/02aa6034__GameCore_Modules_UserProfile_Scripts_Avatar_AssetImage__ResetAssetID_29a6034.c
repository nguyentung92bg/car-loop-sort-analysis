/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.AssetImage$$ResetAssetID
void _GameCore_Modules_UserProfile_Scripts_Avatar_AssetImage__ResetAssetID (_GameCore_Modules_UserProfile_Scripts_Avatar_AssetImage_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.AssetImage$$ResetAssetID
   void _GameCore_Modules_UserProfile_Scripts_Avatar_AssetImage__ResetAssetID
   (_GameCore_Modules_UserProfile_Scripts_Avatar_AssetImage_o* __this, const MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_Avatar_AssetImage__ResetAssetID_29a6034(long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  
  *(undefined8 *)(param_1 + 0x100) = 0;
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)((param_1 + 0x100U >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << (param_1 + 0x100U >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

