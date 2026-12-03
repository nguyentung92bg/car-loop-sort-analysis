/* IL2CPP: _GameCore.Scripts.EventTracking.Services.Wrappers.Meta.MetaDataWrapper$$.ctor
void _GameCore_Scripts_EventTracking_Services_Wrappers_Meta_MetaDataWrapper___ctor (_GameCore_Scripts_EventTracking_Services_Wrappers_Meta_MetaDataWrapper_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.Services.Wrappers.Meta.MetaDataWrapper$$.ctor
   void _GameCore_Scripts_EventTracking_Services_Wrappers_Meta_MetaDataWrapper___ctor
   (_GameCore_Scripts_EventTracking_Services_Wrappers_Meta_MetaDataWrapper_o* __this, const
   MethodInfo* method); */

void _GameCore_Scripts_EventTracking_Services_Wrappers_Meta_MetaDataWrapper___ctor_2958f88
               (long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  
  puVar6 = PTR_DAT_060754d8;
  puVar5 = PTR_DAT_060711c8;
  if ((bRam000000000646db15 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d950);
    FUN_028c25b8(PTR_DAT_06075238);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_060754d8);
    bRam000000000646db15 = 1;
  }
  puVar4 = PTR_DAT_0606d950;
  System_Object___ctor_4ef61b4(param_1,0);
  uVar7 = thunk_FUN_0287a350(*(undefined8 *)puVar6);
  _GameCore_Scripts_EventTracking_Services_Wrappers_Meta_UserMetaDataWrapper___ctor_295b334();
  *(undefined8 *)(param_1 + 0x10) = uVar7;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x10),uVar7);
  if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar5 = PTR_DAT_06075238;
  uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__GetAndroidAdvertiserId_2d1450c(0);
  *(undefined8 *)(param_1 + 0x18) = uVar7;
  thunk_FUN_028d9024();
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar7 = UnityEngine_Application__get_version_582f788(0);
  *(undefined8 *)(param_1 + 0x20) = uVar7;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x20),uVar7);
  *(undefined4 *)(param_1 + 0x28) = 0x94;
  if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar7 = _GameCore_Scripts_EventTracking_Services_EventTrackingAPI__get_Version_2954a50();
  *(undefined8 *)(param_1 + 0x30) = uVar7;
  thunk_FUN_028d9024();
  uVar7 = _Project_Scripts_Data_LocalData__get_UserId_2c9e14c(0);
  puVar8 = (undefined8 *)(param_1 + 0x40);
  *puVar8 = uVar7;
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar8 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar8 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

