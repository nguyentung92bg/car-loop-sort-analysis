/* IL2CPP: _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$SetVehicleScaleAsync
Cysharp_Threading_Tasks_UniTask_o _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__SetVehicleScaleAsync (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this, bool withAnimation, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scenes.Gameplay.Mechanics.Holders.SecretParkHolder.SecretParkHolder$$SetVehicleScaleAsync
   Cysharp_Threading_Tasks_UniTask_o
   _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__SetVehicleScaleAsync
   (_Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder_o* __this, bool
   withAnimation, const MethodInfo* method); */

void _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__SetVehicleScaleAsync_2ceb718
               (undefined8 param_1,undefined1 param_2)

{
  undefined *puVar1;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  ulong uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_06089208;
  if ((bRam000000000646fa1e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06089208);
    bRam000000000646fa1e = 1;
  }
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
  uStack_58 = param_1;
  thunk_FUN_028d9024(&uStack_58,param_1);
  uStack_50 = CONCAT71(uStack_50._1_7_,param_2) & 0xffffffffffffff01;
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_SecretParkHolder__SetVehicleScaleAsync_d__52__MoveNext_2ceec74
            (&uStack_70);
  FUN_029d9c44((ulong)&uStack_70 | 8,0);
  return;
}

