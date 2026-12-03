/* IL2CPP: _GameCore.Scripts.EventTracking.Services.Wrappers.Meta.UserMetaDataWrapper$$get_InstalledAt
int64_t _GameCore_Scripts_EventTracking_Services_Wrappers_Meta_UserMetaDataWrapper__get_InstalledAt (_GameCore_Scripts_EventTracking_Services_Wrappers_Meta_UserMetaDataWrapper_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.EventTracking.Services.Wrappers.Meta.UserMetaDataWrapper$$get_InstalledAt
   int64_t
   _GameCore_Scripts_EventTracking_Services_Wrappers_Meta_UserMetaDataWrapper__get_InstalledAt
   (_GameCore_Scripts_EventTracking_Services_Wrappers_Meta_UserMetaDataWrapper_o* __this, const
   MethodInfo* method); */

void _GameCore_Scripts_EventTracking_Services_Wrappers_Meta_UserMetaDataWrapper__get_InstalledAt_295b914
               (void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  undefined1 auStack_50 [16];
  
  puVar1 = PTR_DAT_06071070;
                    /* try { // try from 02a5b920 to 02b5b92f has its CatchHandler @ 02a5bc74 */
  if ((bRam000000000646db18 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e90);
                    /* try { // try from 02a5b948 to 02b5b94b has its CatchHandler @ 02a5bb8c */
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06071070);
                    /* try { // try from 02a5b968 to 02b5b96f has its CatchHandler @ 02a5bbb8 */
    FUN_028c25b8(PTR_DAT_06073320);
                    /* try { // try from 02a5b974 to 02b5b993 has its CatchHandler @ 02a5bc78 */
    FUN_028c25b8(PTR_DAT_06073ae0);
    FUN_028c25b8(PTR_DAT_060751f0);
    FUN_028c25b8(PTR_DAT_06075588);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_060751b0);
                    /* try { // try from 02a5b9ac to 02b5b9af has its CatchHandler @ 02a5bbb0 */
    bRam000000000646db18 = 1;
  }
  puVar4 = PTR_DAT_060751b0;
                    /* try { // try from 02a5b9b4 to 02b5b9cf has its CatchHandler @ 02a5bc70 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar5 = PTR_DAT_06075588;
  auStack_50 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetDateTime_2d02328
                         (*(undefined8 *)puVar4,0,0,0);
  puVar2 = PTR_DAT_060727c8;
                    /* try { // try from 02a5b9e8 to 02b5b9eb has its CatchHandler @ 02a5bba8 */
  if ((auStack_50._0_8_ & 0xff) == 0) {
                    /* try { // try from 02a5b9f0 to 02b5ba0b has its CatchHandler @ 02a5bc6c */
    if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646d987 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646d987 = '\x01';
    }
    lVar6 = *(long *)puVar2;
                    /* try { // try from 02a5ba2c to 02b5ba2f has its CatchHandler @ 02a5bba0 */
    if (*(int *)(lVar6 + 0xe0) == 0) {
      FUN_028c272c();
      lVar6 = *(long *)puVar2;
    }
    puVar3 = PTR_DAT_06073320;
    lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x10);
    if (lVar6 != 0) {
                    /* try { // try from 02a5ba54 to 02b5ba8f has its CatchHandler @ 02a5bbc0 */
      lVar6 = System_Lazy_object___get_Value_34b5d60(lVar6,*(undefined8 *)PTR_DAT_06073320);
      if (lVar6 != 0) {
        if (*(char *)(lVar6 + 0x18) == '\0') {
          if (*(int *)(*(long *)PTR_DAT_06072e90 + 0xe0) == 0) {
            FUN_028c272c();
          }
          uVar7 = System_DateTime__get_UtcNow_4e937d0(0);
        }
        else {
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c();
          }
          if (cRam000000000646d987 == '\0') {
            FUN_028c25b8(PTR_DAT_060727c8);
            cRam000000000646d987 = '\x01';
          }
          lVar6 = *(long *)puVar2;
          if (*(int *)(lVar6 + 0xe0) == 0) {
            FUN_028c272c();
            lVar6 = *(long *)puVar2;
          }
          lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x10);
                    /* try { // try from 02a5bab0 to 02b5babb has its CatchHandler @ 02a5bb98 */
          if ((lVar6 == 0) ||
             (lVar6 = System_Lazy_object___get_Value_34b5d60(lVar6,*(undefined8 *)puVar3),
             lVar6 == 0)) goto LAB_02a5bb8c;
                    /* try { // try from 02a5babc to 02b5bac3 has its CatchHandler @ 02a5bb94 */
          uVar7 = _Project_Scripts_Backend_Services_TimeService__get_SystemTime_2cbf3c0(lVar6,0);
        }
                    /* try { // try from 02a5bafc to 02b5bb23 has its CatchHandler @ 02a5bc68 */
        System_Nullable_DateTime____ctor_37d2ecc(auStack_50,uVar7,*(undefined8 *)PTR_DAT_06073ae0);
        uVar7 = System_Nullable_DateTime___get_Value_37d2ee4(auStack_50,*(undefined8 *)puVar5);
        lVar6 = *(long *)puVar1;
        if (*(int *)(lVar6 + 0xe0) == 0) {
          FUN_028c272c(lVar6);
        }
        _GameCore_Scripts_Utilities_LSPlayerPrefs__SetDateTime_2d02640
                  (*(undefined8 *)puVar4,uVar7,0);
        goto LAB_02a5bb34;
      }
    }
LAB_02a5bb8c:
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02a5b948 with catch @ 02a5bb8c
                       try { // try from 02a5bb8c to 02b5bbdf has its CatchHandler @ 02a5b88c */
    FUN_028c284c();
  }
LAB_02a5bb34:
  puVar1 = PTR_DAT_060711c8;
  uVar7 = System_Nullable_DateTime___get_Value_37d2ee4(auStack_50,*(undefined8 *)puVar5);
                    /* try { // try from 02a5bb50 to 02b5bb57 has its CatchHandler @ 02a5bb90 */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar7 = _GameCore_Scripts_Utilities_Extensions_Extensions__ToFixedUniversalTime_2d08b7c(uVar7,0);
                    /* try { // try from 02a5bb6c to 02b5bb6f has its CatchHandler @ 02a5bbbc */
                    /* try { // try from 02a5bb70 to 02b5bb73 has its CatchHandler @ 02a5bc78 */
  _GameCore_Scripts_Utilities_Extensions_Extensions__ToUnixTimeSeconds_2d091c4(uVar7,0);
                    /* try { // try from 02a5bb74 to 02b5bb77 has its CatchHandler @ 02a5bbb4 */
                    /* try { // try from 02a5bb78 to 02b5bb7b has its CatchHandler @ 02a5bbac */
                    /* try { // try from 02a5bb7c to 02b5bb7f has its CatchHandler @ 02a5bba4 */
                    /* try { // try from 02a5bb80 to 02b5bb83 has its CatchHandler @ 02a5bb9c */
                    /* try { // try from 02a5bb84 to 02b5bb8b has its CatchHandler @ 02a5bc68 */
  return;
}

