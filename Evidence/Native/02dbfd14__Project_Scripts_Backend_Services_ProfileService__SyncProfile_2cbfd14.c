/* IL2CPP: _Project.Scripts.Backend.Services.ProfileService$$SyncProfile
Cysharp_Threading_Tasks_UniTaskVoid_o _Project_Scripts_Backend_Services_ProfileService__SyncProfile (_Project_Scripts_Backend_Services_ProfileService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.ProfileService$$SyncProfile
   Cysharp_Threading_Tasks_UniTaskVoid_o
   _Project_Scripts_Backend_Services_ProfileService__SyncProfile
   (_Project_Scripts_Backend_Services_ProfileService_o* __this, const MethodInfo* method); */

undefined8 _Project_Scripts_Backend_Services_ProfileService__SyncProfile_2cbfd14(undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_06088478;
  if ((bRam000000000646f8d6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06088478);
    bRam000000000646f8d6 = 1;
  }
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
  uStack_60 = param_1;
  thunk_FUN_028d9024(&uStack_60,param_1);
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_ProfileService__SyncProfile_d__13__30e6664
            ((ulong)&uStack_70 | 8,&uStack_70,*(undefined8 *)puVar1);
  return 0;
}

