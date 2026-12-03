/* IL2CPP: _GameCore.Scripts.EventTracking.Services.Settings.EventTrackingSettings$$DecryptSecretFields
void _GameCore_Scripts_EventTracking_Services_Settings_EventTrackingSettings__DecryptSecretFields (_GameCore_Scripts_EventTracking_Services_Settings_EventTrackingSettings_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.EventTracking.Services.Settings.EventTrackingSettings$$DecryptSecretFields
   void _GameCore_Scripts_EventTracking_Services_Settings_EventTrackingSettings__DecryptSecretFields
   (_GameCore_Scripts_EventTracking_Services_Settings_EventTrackingSettings_o* __this, const
   MethodInfo* method); */

void _GameCore_Scripts_EventTracking_Services_Settings_EventTrackingSettings__DecryptSecretFields_295c300
               (long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  
  puVar4 = PTR_DAT_060750f0;
                    /* catch() { ... } // from try @ 02a5c2a0 with catch @ 02a5c31c
                       try { // try from 02a5c31c to 02b5c353 has its CatchHandler @ 02a5bf08 */
  if ((bRam000000000646db23 & 1) == 0) {
                    /* catch() { ... } // from try @ 02a5c1b0 with catch @ 02a5c328
                       catch() { ... } // from try @ 02a5c23c with catch @ 02a5c328 */
                    /* catch() { ... } // from try @ 02a5c078 with catch @ 02a5c32c */
    FUN_028c25b8(PTR_DAT_060750f0);
                    /* catch() { ... } // from try @ 02a5c03c with catch @ 02a5c330 */
                    /* catch() { ... } // from try @ 02a5bfa8 with catch @ 02a5c334 */
    bRam000000000646db23 = 1;
  }
                    /* catch() { ... } // from try @ 02a5bffc with catch @ 02a5c338
                       catch() { ... } // from try @ 02a5c224 with catch @ 02a5c338 */
  uVar6 = *(undefined8 *)(param_1 + 0x20);
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02a5c354 to 02b5c36b has its CatchHandler @ 02a5c3a4 */
  uVar6 = _GameCore_Scripts_EventTracking_AESEncryption__Decrypt_2951e1c(uVar6);
  *(undefined8 *)(param_1 + 0x20) = uVar6;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x20),uVar6);
  puVar5 = (undefined8 *)(param_1 + 0x28);
                    /* try { // try from 02a5c36c to 02b5c393 has its CatchHandler @ 02a5bf08 */
  uVar6 = _GameCore_Scripts_EventTracking_AESEncryption__Decrypt_2951e1c(*puVar5);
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

