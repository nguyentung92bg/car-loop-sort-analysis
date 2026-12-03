/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$CheckUserLifeInfoRecursiveAsync
Cysharp_Threading_Tasks_UniTaskVoid_o _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__CheckUserLifeInfoRecursiveAsync (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$CheckUserLifeInfoRecursiveAsync
   Cysharp_Threading_Tasks_UniTaskVoid_o
   _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__CheckUserLifeInfoRecursiveAsync
   (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__CheckUserLifeInfoRecursiveAsync_2baec80
          (undefined8 param_1)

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
  
  puVar1 = PTR_DAT_06081430;
  if ((bRam000000000646ef90 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06081430);
    bRam000000000646ef90 = 1;
  }
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  uStack_70 = param_1;
  thunk_FUN_028d9024(&uStack_70,param_1);
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  Cysharp_Threading_Tasks_CompilerServices_AsyncUniTaskVoidMethodBuilder__Start_LifeSystem__CheckUserLifeInfoRecursiveAsync_d__34__30e631c
            ((ulong)&uStack_80 | 8,&uStack_80,*(undefined8 *)puVar1);
  return 0;
}

