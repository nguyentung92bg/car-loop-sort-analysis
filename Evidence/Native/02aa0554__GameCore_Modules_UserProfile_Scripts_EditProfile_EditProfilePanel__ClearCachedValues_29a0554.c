/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.EditProfile.EditProfilePanel$$ClearCachedValues
void _GameCore_Modules_UserProfile_Scripts_EditProfile_EditProfilePanel__ClearCachedValues (_GameCore_Modules_UserProfile_Scripts_EditProfile_EditProfilePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.EditProfile.EditProfilePanel$$ClearCachedValues
   void _GameCore_Modules_UserProfile_Scripts_EditProfile_EditProfilePanel__ClearCachedValues
   (_GameCore_Modules_UserProfile_Scripts_EditProfile_EditProfilePanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_UserProfile_Scripts_EditProfile_EditProfilePanel__ClearCachedValues_29a0554
               (long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  
  if (*(long *)(param_1 + 0x78) != 0) {
    puVar4 = (undefined8 *)(*(long *)(param_1 + 0x78) + 0x50);
    *puVar4 = 0;
    thunk_FUN_028d9024(puVar4,0);
    if (*(long *)(param_1 + 0x60) != 0) {
      puVar4 = (undefined8 *)(*(long *)(param_1 + 0x60) + 0x48);
      *puVar4 = 0;
      thunk_FUN_028d9024(puVar4,0);
      if (*(long *)(param_1 + 0x70) != 0) {
        puVar4 = (undefined8 *)(*(long *)(param_1 + 0x70) + 0x48);
        *puVar4 = 0;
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
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

