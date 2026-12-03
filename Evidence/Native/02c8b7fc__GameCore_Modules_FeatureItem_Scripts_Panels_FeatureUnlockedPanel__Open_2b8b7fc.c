/* IL2CPP: _GameCore.Modules.FeatureItem.Scripts.Panels.FeatureUnlockedPanel$$Open
Cysharp_Threading_Tasks_UniTask_o _GameCore_Modules_FeatureItem_Scripts_Panels_FeatureUnlockedPanel__Open (_GameCore_Modules_FeatureItem_Scripts_Panels_FeatureUnlockedPanel_o* __this, System_Action_o* callback, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.FeatureItem.Scripts.Panels.FeatureUnlockedPanel$$Open
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Modules_FeatureItem_Scripts_Panels_FeatureUnlockedPanel__Open
   (_GameCore_Modules_FeatureItem_Scripts_Panels_FeatureUnlockedPanel_o* __this, System_Action_o*
   callback, const MethodInfo* method); */

void _GameCore_Modules_FeatureItem_Scripts_Panels_FeatureUnlockedPanel__Open_2b8b7fc
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  puVar1 = PTR_DAT_060806d0;
  if ((bRam000000000646ee24 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060806d0);
    bRam000000000646ee24 = 1;
  }
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
  uStack_68 = param_1;
  thunk_FUN_028d9024(&uStack_68,param_1);
  uStack_60 = param_2;
  thunk_FUN_028d9024(&uStack_60,param_2);
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Modules_FeatureItem_Scripts_Panels_FeatureUnlockedPanel__Open_d__4__MoveNext_2b8bbb0
            (&uStack_80);
  FUN_029d9c44((ulong)&uStack_80 | 8,0);
  return;
}

