/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$ConsumeUserLivesOnBackend
Cysharp_Threading_Tasks_UniTask_bool__o _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__ConsumeUserLivesOnBackend (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Life.LifeSystem$$ConsumeUserLivesOnBackend
   Cysharp_Threading_Tasks_UniTask_bool__o
   _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__ConsumeUserLivesOnBackend
   (_GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__ConsumeUserLivesOnBackend_2baf674
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar2 = PTR_DAT_060814b0;
  if ((bRam000000000646ef94 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075440);
    FUN_028c25b8(PTR_DAT_060814b0);
    FUN_028c25b8(PTR_DAT_06075448);
    bRam000000000646ef94 = 1;
  }
  puVar1 = PTR_DAT_06075448;
  uStack_70 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_68 = 0;
  thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
  uStack_50 = param_1;
  thunk_FUN_028d9024(&uStack_50,param_1);
  lVar4 = *(long *)puVar2;
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  lVar3 = *(long *)(lVar4 + 0x38);
  if (lVar3 == 0) {
    FUN_028afdac(lVar4);
    lVar3 = *(long *)(lVar4 + 0x38);
  }
  _GameCore_Modules_Economy_Scripts_Inventory_Life_LifeSystem__ConsumeUserLivesOnBackend_d__39__MoveNext_2bb1acc
            (&uStack_70,*(undefined8 *)(lVar3 + 0x10));
  FUN_02a690d0((ulong)&uStack_70 | 8,*(undefined8 *)puVar1);
  return;
}

