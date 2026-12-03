/* IL2CPP: _GameCore.Modules.Economy.Scripts.Tracking.GameEconomyTracking$$Initialize
void _GameCore_Modules_Economy_Scripts_Tracking_GameEconomyTracking__Initialize (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Tracking.GameEconomyTracking$$Initialize
   void _GameCore_Modules_Economy_Scripts_Tracking_GameEconomyTracking__Initialize (const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Tracking_GameEconomyTracking__Initialize_2ba1a64(void)

{
  undefined *puVar1;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  puVar1 = PTR_DAT_06081030;
  if ((bRam000000000646eee1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081030);
    bRam000000000646eee1 = 1;
  }
  uStack_30 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Create_4de269c(&uStack_80,0);
  uStack_50 = uStack_78;
  uStack_58 = uStack_80;
  uStack_40 = uStack_68;
  uStack_48 = uStack_70;
  thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
  System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Start_GameEconomyTracking__Initialize_d__3__30edcc4
            ((ulong)&uStack_60 | 8,&uStack_60,*(undefined8 *)puVar1);
  return;
}

