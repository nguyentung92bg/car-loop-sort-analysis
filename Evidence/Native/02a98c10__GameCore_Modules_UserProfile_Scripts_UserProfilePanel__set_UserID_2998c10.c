/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.UserProfilePanel$$set_UserID
void _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__set_UserID (_GameCore_Modules_UserProfile_Scripts_UserProfilePanel_o* __this, System_String_o* value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.UserProfilePanel$$set_UserID
   void _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__set_UserID
   (_GameCore_Modules_UserProfile_Scripts_UserProfilePanel_o* __this, System_String_o* value, const
   MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_UserProfilePanel__set_UserID_2998c10
               (long param_1,undefined8 param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  
  *(undefined8 *)(param_1 + 0x158) = param_2;
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)((param_1 + 0x158U >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << (param_1 + 0x158U >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

