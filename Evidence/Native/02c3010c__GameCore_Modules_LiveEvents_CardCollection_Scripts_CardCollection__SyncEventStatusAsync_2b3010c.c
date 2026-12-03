/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$SyncEventStatusAsync
Cysharp_Threading_Tasks_UniTaskVoid_o _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__SyncEventStatusAsync (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.CardCollection$$SyncEventStatusAsync
   Cysharp_Threading_Tasks_UniTaskVoid_o
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__SyncEventStatusAsync
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__SyncEventStatusAsync_2b3010c
          (undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_0607e820;
                    /* try { // try from 02c3010c to 02d30117 has its CatchHandler @ 02c30da0 */
                    /* try { // try from 02c3012c to 02d301df has its CatchHandler @ 02c30de4 */
  if ((bRam000000000646eaff & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e820);
    bRam000000000646eaff = 1;
  }
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
  uStack_50 = param_1;
  thunk_FUN_028d9024(&uStack_50,param_1);
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
  Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_CardCollection__SyncEventStatusAsync_d__69__30e5864
            ((ulong)&uStack_60 | 8,&uStack_60,*(undefined8 *)puVar1);
  return 0;
}

