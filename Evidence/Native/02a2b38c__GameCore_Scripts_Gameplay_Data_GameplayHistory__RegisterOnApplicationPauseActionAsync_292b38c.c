/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$RegisterOnApplicationPauseActionAsync
Cysharp_Threading_Tasks_UniTaskVoid_o _GameCore_Scripts_Gameplay_Data_GameplayHistory__RegisterOnApplicationPauseActionAsync (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Gameplay.Data.GameplayHistory$$RegisterOnApplicationPauseActionAsync
   Cysharp_Threading_Tasks_UniTaskVoid_o
   _GameCore_Scripts_Gameplay_Data_GameplayHistory__RegisterOnApplicationPauseActionAsync (const
   MethodInfo* method); */

undefined8
_GameCore_Scripts_Gameplay_Data_GameplayHistory__RegisterOnApplicationPauseActionAsync_292b38c(void)

{
  undefined *puVar1;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_06073b40;
  if ((bRam000000000646d965 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073b40);
    bRam000000000646d965 = 1;
  }
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_28 = 0;
  uStack_30 = 0;
  thunk_FUN_028d9024((ulong)&uStack_40 | 8,0);
  uStack_40 = CONCAT44(uStack_40._4_4_,0xffffffff);
  Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_GameplayHistory__RegisterOnApplicationPauseActionAsync_d__29__30e5e84
            ((ulong)&uStack_40 | 8,&uStack_40,*(undefined8 *)puVar1);
  return 0;
}

