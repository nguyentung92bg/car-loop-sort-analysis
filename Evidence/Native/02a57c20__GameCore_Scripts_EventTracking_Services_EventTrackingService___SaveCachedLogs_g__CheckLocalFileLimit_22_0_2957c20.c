/* IL2CPP: _GameCore.Scripts.EventTracking.Services.EventTrackingService$$<SaveCachedLogs>g__CheckLocalFileLimit|22_0
void _GameCore_Scripts_EventTracking_Services_EventTrackingService___SaveCachedLogs_g__CheckLocalFileLimit_22_0 (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.EventTracking.Services.EventTrackingService$$<SaveCachedLogs>g__CheckLocalFileLimit|22_0
   void 
   _GameCore_Scripts_EventTracking_Services_EventTrackingService___SaveCachedLogs_g__CheckLocalFileLimit_22_0
   (const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_Services_EventTrackingService___SaveCachedLogs_g__CheckLocalFileLimit_22_0_2957c20
               (void)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  ulong uStack_38;
  
  if ((bRam000000000646db06 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075238);
    FUN_028c25b8(PTR_DAT_0606d970);
    FUN_028c25b8(PTR_DAT_0606f758);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    bRam000000000646db06 = 1;
  }
  if (cRam000000000646dba6 == '\0') {
    FUN_028c25b8(PTR_DAT_06075330);
    cRam000000000646dba6 = '\x01';
  }
  puVar2 = PTR_DAT_06075330;
  puVar1 = PTR_DAT_06075238;
  lVar5 = *(long *)(*(long *)(*(long *)PTR_DAT_06075330 + 0xb8) + 0x30);
  if (lVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uStack_38 = 0;
    System_Nullable_int____ctor_37d569c
              (&uStack_38,*(undefined4 *)(lVar5 + 0x18),*(undefined8 *)PTR_DAT_0606d978);
    uVar6 = uStack_38;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  iVar3 = _GameCore_Scripts_EventTracking_Services_EventTrackingAPI__get_MaxNumberOfCacheFiles_2954bc0
                    ();
  if (((uVar6 & 0xff) != 0) && (iVar3 <= (int)(uVar6 >> 0x20))) {
    if (cRam000000000646dba6 == '\0') {
      FUN_028c25b8(PTR_DAT_06075330);
      cRam000000000646dba6 = '\x01';
    }
    lVar5 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x30);
    if (lVar5 == 0) {
LAB_02a57dd0:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    iVar3 = *(int *)(lVar5 + 0x18);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    iVar4 = _GameCore_Scripts_EventTracking_Services_EventTrackingAPI__get_MaxNumberOfCacheFiles_2954bc0
                      ();
    puVar1 = PTR_DAT_0606f758;
    iVar3 = (iVar3 - iVar4) + 1;
    if (0 < iVar3) {
      do {
        if (cRam000000000646dba6 == '\0') {
          FUN_028c25b8(puVar2);
          cRam000000000646dba6 = '\x01';
        }
        lVar5 = *(long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x30);
        if (lVar5 == 0) goto LAB_02a57dd0;
        System_Collections_Generic_List_object___get_Item_35b3520
                  (lVar5,*(int *)(lVar5 + 0x18) + -1,*(undefined8 *)puVar1);
        _GameCore_Scripts_EventTracking_Services_EventTrackingService__DeleteCachedLogs_29576f4();
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  return;
}

