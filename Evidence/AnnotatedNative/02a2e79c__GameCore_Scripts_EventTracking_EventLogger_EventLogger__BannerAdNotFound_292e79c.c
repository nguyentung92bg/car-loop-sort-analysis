/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$BannerAdNotFound
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__BannerAdNotFound (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$BannerAdNotFound
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__BannerAdNotFound
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__BannerAdNotFound_292e79c(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_06073c58;
  if ((bRam000000000646d98e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073ca0);
    FUN_028c25b8(PTR_DAT_06073ca8);
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_06073cb0 /* "BannerAdNotFound" */);
    bRam000000000646d98e = 1;
  }
  if (**(char **)(*(long *)puVar1 + 0xb8) != '\0') {
    return;
  }
  lVar6 = *(long *)PTR_DAT_06073ca8;
  lVar5 = *(long *)(lVar6 + 0x38);
  if (lVar5 == 0) {
    FUN_028afdac(lVar6);
    lVar5 = *(long *)(lVar6 + 0x38);
  }
  lVar5 = *(long *)(lVar5 + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
                    /* try { // try from 02a2e838 to 02b2e86b has its CatchHandler @ 02a2e838
                       catch() { ... } // from try @ 02a2e838 with catch @ 02a2e838
                       catch() { ... } // from try @ 02a2e878 with catch @ 02a2e838 */
    lVar5 = FUN_028afd50();
  }
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar5 = *(long *)(*(long *)(lVar6 + 0x38) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_028afd50();
  }
  puVar1 = PTR_DAT_06073cb0 /* "BannerAdNotFound" */;
                    /* try { // try from 02a2e86c to 02b2e877 has its CatchHandler @ 02a2e8c8 */
  _GameCore_Scripts_EventTracking_EventLogger_EventLogger__FirebaseLog_292e6f0
            (lVar5,*(undefined8 *)PTR_DAT_06073cb0 /* "BannerAdNotFound" */,**(undefined8 **)(lVar5 + 0xb8));
                    /* try { // try from 02a2e878 to 02b2e8e3 has its CatchHandler @ 02a2e838 */
  lVar6 = *(long *)PTR_DAT_06073ca0;
  lVar5 = *(long *)(lVar6 + 0x38);
  if (lVar5 == 0) {
    FUN_028afdac(lVar6);
    lVar5 = *(long *)(lVar6 + 0x38);
  }
  lVar5 = *(long *)(lVar5 + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_028afd50();
  }
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar5 = *(long *)(*(long *)(lVar6 + 0x38) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_028afd50();
  }
  puVar2 = PTR_DAT_06075388;
                    /* catch() { ... } // from try @ 02a2e86c with catch @ 02a2e8c8 */
  uVar3 = *(undefined8 *)puVar1;
  uVar4 = **(undefined8 **)(lVar5 + 0xb8);
  if ((bRam000000000646dafc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075388,uVar3,uVar4,0);
    bRam000000000646dafc = 1;
  }
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Create_4de269c(&uStack_d0,0);
  uStack_a0 = uStack_c8;
  uStack_a8 = uStack_d0;
  uStack_90 = uStack_b8;
  uStack_98 = uStack_c0;
  thunk_FUN_028d9024((ulong)&uStack_b0 | 8,0);
  uStack_88 = CONCAT44(uStack_88._4_4_,3);
  uStack_80 = uVar3;
  thunk_FUN_028d9024(&uStack_80,uVar3);
  uStack_78 = uVar4;
  thunk_FUN_028d9024(&uStack_78,uVar4);
  uStack_b0 = CONCAT44(uStack_b0._4_4_,0xffffffff);
  System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Start_EventTrackingService__LogCustomEvent_d__20__30edac4
            ((ulong)&uStack_b0 | 8,&uStack_b0,*(undefined8 *)puVar2);
  return;
}

