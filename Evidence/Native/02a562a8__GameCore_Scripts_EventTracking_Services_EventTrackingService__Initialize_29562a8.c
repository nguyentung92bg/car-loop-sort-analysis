/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingService$$Initialize
void _GameCore_Scripts_EventTracking_Services_EventTrackingService__Initialize (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingService$$Initialize
   void _GameCore_Scripts_EventTracking_Services_EventTrackingService__Initialize (const MethodInfo*
   method); */

undefined8 _GameCore_Scripts_EventTracking_Services_EventTrackingService__Initialize_29562a8(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar3 = PTR_DAT_06071070;
  if ((bRam000000000646daf5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072fd8);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06075338);
    FUN_028c25b8(PTR_DAT_0606e300);
    bRam000000000646daf5 = 1;
  }
  puVar4 = PTR_DAT_06075338;
  puVar2 = PTR_DAT_06070ee8;
  puVar1 = PTR_DAT_0606e300;
  _GameCore_Scripts_EventTracking_Services_EventTrackingService__Reset_29563c4();
  if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar3 = PTR_DAT_06072fd8;
  uVar5 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetString_2d022ac
                    (*(undefined8 *)puVar4,*(undefined8 *)puVar1,0);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  uVar5 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165898
                    (uVar5,*(undefined8 *)puVar3);
  if (cRam000000000646dba5 == '\0') {
    FUN_028c25b8(PTR_DAT_06075330);
    cRam000000000646dba5 = '\x01';
  }
  puVar6 = (undefined8 *)(*(long *)(*(long *)PTR_DAT_06075330 + 0xb8) + 0x30);
  *puVar6 = uVar5;
  thunk_FUN_028d9024(puVar6,uVar5);
  puVar3 = PTR_DAT_06075340;
  if ((bRam000000000646db00 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075340);
    bRam000000000646db00 = 1;
  }
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
  Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_EventTrackingService__TryToLogCachedEvents_d__24__30e5d6c
            ((ulong)&uStack_60 | 8,&uStack_60,*(undefined8 *)puVar3);
  return 0;
}

