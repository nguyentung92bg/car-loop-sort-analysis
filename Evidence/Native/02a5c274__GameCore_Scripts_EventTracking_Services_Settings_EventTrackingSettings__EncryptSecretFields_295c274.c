/* IL2CPP: _GameCore.Scripts.EventTracking.Services.Settings.EventTrackingSettings$$EncryptSecretFields
void _GameCore_Scripts_EventTracking_Services_Settings_EventTrackingSettings__EncryptSecretFields (_GameCore_Scripts_EventTracking_Services_Settings_EventTrackingSettings_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.EventTracking.Services.Settings.EventTrackingSettings$$EncryptSecretFields
   void _GameCore_Scripts_EventTracking_Services_Settings_EventTrackingSettings__EncryptSecretFields
   (_GameCore_Scripts_EventTracking_Services_Settings_EventTrackingSettings_o* __this, const
   MethodInfo* method); */

void _GameCore_Scripts_EventTracking_Services_Settings_EventTrackingSettings__EncryptSecretFields_295c274
               (long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  
                    /* catch() { ... } // from try @ 02a5c228 with catch @ 02a5c274 */
  puVar4 = PTR_DAT_060750f0;
                    /* catch() { ... } // from try @ 02a5bff0 with catch @ 02a5c278 */
                    /* catch() { ... } // from try @ 02a5c220 with catch @ 02a5c27c */
                    /* catch() { ... } // from try @ 02a5c108 with catch @ 02a5c280 */
  if ((bRam000000000646db22 & 1) == 0) {
                    /* try { // try from 02a5c2a0 to 02b5c2a3 has its CatchHandler @ 02a5c31c */
    FUN_028c25b8(PTR_DAT_060750f0);
    bRam000000000646db22 = 1;
  }
  uVar6 = *(undefined8 *)(param_1 + 0x20);
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar6 = _GameCore_Scripts_EventTracking_AESEncryption__Encrypt_29514d8(uVar6);
  *(undefined8 *)(param_1 + 0x20) = uVar6;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x20),uVar6);
  puVar5 = (undefined8 *)(param_1 + 0x28);
  uVar6 = _GameCore_Scripts_EventTracking_AESEncryption__Encrypt_29514d8(*puVar5);
                    /* try { // try from 02a5c2e4 to 02b5c31b has its CatchHandler @ 02a5c3b4 */
  *puVar5 = uVar6;
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar5 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar5 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

