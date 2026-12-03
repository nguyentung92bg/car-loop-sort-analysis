/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.Sections.UserFrameCatalog$$OnEnable
void _GameCore_Modules_UserProfile_Scripts_Avatar_Sections_UserFrameCatalog__OnEnable (_GameCore_Modules_UserProfile_Scripts_Avatar_Sections_UserFrameCatalog_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.Avatar.Sections.UserFrameCatalog$$OnEnable
   void _GameCore_Modules_UserProfile_Scripts_Avatar_Sections_UserFrameCatalog__OnEnable
   (_GameCore_Modules_UserProfile_Scripts_Avatar_Sections_UserFrameCatalog_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_Avatar_Sections_UserFrameCatalog__OnEnable_29aa1cc
               (long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  
  puVar5 = PTR_DAT_06077068;
  puVar4 = PTR_DAT_06077060;
  if ((bRam000000000646de17 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077068);
    FUN_028c25b8(PTR_DAT_06077060);
    bRam000000000646de17 = 1;
  }
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  System_Collections_Generic_Dictionary_object__object____ctor_474d1a4(uVar6,*(undefined8 *)puVar5);
  puVar7 = (undefined8 *)(param_1 + 0x20);
  *puVar7 = uVar6;
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar7 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar7 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

