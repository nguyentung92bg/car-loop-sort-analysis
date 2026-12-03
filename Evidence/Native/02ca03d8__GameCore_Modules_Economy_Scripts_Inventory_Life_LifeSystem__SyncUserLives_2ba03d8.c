/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$SyncUserLives
Cysharp_Threading_Tasks_UniTaskVoid_o _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__SyncUserLives (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$SyncUserLives
   Cysharp_Threading_Tasks_UniTaskVoid_o
   _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__SyncUserLives
   (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__SyncUserLives_2ba03d8
          (undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_06080f70;
                    /* try { // try from 02ca03f8 to 02da040f has its CatchHandler @ 02ca0bdc */
  if ((bRam000000000646ef93 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080f70);
                    /* try { // try from 02ca0410 to 02da0417 has its CatchHandler @ 02ca0bc4 */
    bRam000000000646ef93 = 1;
  }
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
  uStack_50 = param_1;
  thunk_FUN_028d9024(&uStack_50,param_1);
                    /* try { // try from 02ca0458 to 02da049b has its CatchHandler @ 02ca0ba0 */
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
  Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_LifeSystem__SyncUserLives_d__38__30e6354
            ((ulong)&uStack_60 | 8,&uStack_60,*(undefined8 *)puVar1);
  return 0;
}

