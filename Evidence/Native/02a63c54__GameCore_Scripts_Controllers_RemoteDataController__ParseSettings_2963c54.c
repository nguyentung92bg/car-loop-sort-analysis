/* IL2CPP: _GameCore.Scripts.Controllers.RemoteDataController$$ParseSettings
void _GameCore_Scripts_Controllers_RemoteDataController__ParseSettings (_GameCore_Scripts_Controllers_RemoteDataController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.RemoteDataController$$ParseSettings
   void _GameCore_Scripts_Controllers_RemoteDataController__ParseSettings
   (_GameCore_Scripts_Controllers_RemoteDataController_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_RemoteDataController__ParseSettings_2963c54(long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  
  puVar7 = PTR_DAT_06075a08;
  puVar4 = PTR_DAT_06070ee8;
  if ((bRam000000000646db7a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075a10);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06073050);
    FUN_028c25b8(PTR_DAT_06075a08);
    FUN_028c25b8(PTR_DAT_060759e0);
    bRam000000000646db7a = 1;
  }
  puVar8 = PTR_DAT_06075a10;
  puVar6 = PTR_DAT_060759e0;
  puVar5 = PTR_DAT_06073050;
  uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar7);
  _GameCore_Scripts_Controllers_RemoteDataController_Settings___ctor_2963d48();
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar9 = Newtonsoft_Json_JsonConvert__SerializeObject_4f3c098(uVar9,0);
  uVar9 = _GameCore_Scripts_Controllers_RemoteDataController__GetValue_object__31e9bbc
                    (param_1,*(undefined8 *)puVar6,uVar9,*(undefined8 *)puVar5);
  uVar9 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165898
                    (uVar9,*(undefined8 *)puVar8);
  puVar10 = (undefined8 *)(param_1 + 0x30);
  *puVar10 = uVar9;
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar10 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar10 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

