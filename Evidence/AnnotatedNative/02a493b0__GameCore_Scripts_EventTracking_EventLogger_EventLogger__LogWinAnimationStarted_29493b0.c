/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogWinAnimationStarted
void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogWinAnimationStarted (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.EventTracking.EventLogger.EventLogger$$LogWinAnimationStarted
   void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogWinAnimationStarted
   (_GameCore_Scripts_EventTracking_EventLogger_EventLogger_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_EventTracking_EventLogger_EventLogger__LogWinAnimationStarted_29493b0(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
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
  if ((bRam000000000646da73 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073ca0);
    FUN_028c25b8(PTR_DAT_06073c58);
    FUN_028c25b8(PTR_DAT_06074c48 /* "LevelWinAnimationStarted" */);
    bRam000000000646da73 = 1;
  }
  if (**(char **)(*(long *)puVar1 + 0xb8) != '\0') {
    return;
  }
  lVar5 = *(long *)PTR_DAT_06073ca0;
  lVar4 = *(long *)(lVar5 + 0x38);
  if (lVar4 == 0) {
    FUN_028afdac(lVar5);
    lVar4 = *(long *)(lVar5 + 0x38);
  }
  lVar4 = *(long *)(lVar4 + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_028afd50();
  }
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar4 = *(long *)(*(long *)(lVar5 + 0x38) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_028afd50();
  }
  puVar1 = PTR_DAT_06075388;
  uVar3 = **(undefined8 **)(lVar4 + 0xb8);
  uVar2 = *(undefined8 *)PTR_DAT_06074c48 /* "LevelWinAnimationStarted" */;
  if ((bRam000000000646dafc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075388,uVar2,uVar3,0);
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
  uStack_88 = CONCAT44(uStack_88._4_4_,6);
  uStack_80 = uVar2;
  thunk_FUN_028d9024(&uStack_80,uVar2);
  uStack_78 = uVar3;
  thunk_FUN_028d9024(&uStack_78,uVar3);
  uStack_b0 = CONCAT44(uStack_b0._4_4_,0xffffffff);
  System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Start_EventTrackingService__LogCustomEvent_d__20__30edac4
            ((ulong)&uStack_b0 | 8,&uStack_b0,*(undefined8 *)puVar1);
  return;
}

