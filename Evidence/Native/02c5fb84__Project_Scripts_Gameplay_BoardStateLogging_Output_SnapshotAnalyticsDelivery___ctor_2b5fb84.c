/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Output.SnapshotAnalyticsDelivery$$.ctor
void _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotAnalyticsDelivery___ctor (_Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotAnalyticsDelivery_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.BoardStateLogging.Output.SnapshotAnalyticsDelivery$$.ctor
   void _Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotAnalyticsDelivery___ctor
   (_Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotAnalyticsDelivery_o* __this, const
   MethodInfo* method); */

undefined1  [16]
_Project_Scripts_Gameplay_BoardStateLogging_Output_SnapshotAnalyticsDelivery___ctor_2b5fb84
          (ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  
  puVar3 = PTR_DAT_0607f8f0;
  puVar2 = PTR_DAT_0607f8e8;
  puVar1 = PTR_DAT_0607f8e0;
  if ((bRam000000000646ec84 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607f8f0);
    FUN_028c25b8(PTR_DAT_0607f8e0);
    FUN_028c25b8(PTR_DAT_0607f8e8);
    bRam000000000646ec84 = 1;
  }
  uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(uVar4,0);
  *(undefined8 *)(param_1 + 0x10) = uVar4;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x10),uVar4);
  uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Object___ctor_4ef61b4(uVar4,0);
  *(undefined8 *)(param_1 + 0x18) = uVar4;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x18),uVar4);
  uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  System_Threading_SemaphoreSlim___ctor_4f1b1ac(uVar4,1,1,0);
  *(undefined8 *)(param_1 + 0x20) = uVar4;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x20),uVar4);
  auVar5._8_8_ = 0;
  auVar5._0_8_ = param_1;
                    /* try { // try from 02c5fc5c to 02d5fce3 has its CatchHandler @ 02c5fe90 */
  return auVar5;
}

