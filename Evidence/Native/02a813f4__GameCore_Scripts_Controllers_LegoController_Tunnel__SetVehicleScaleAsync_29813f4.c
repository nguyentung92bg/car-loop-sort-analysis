/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.Tunnel$$SetVehicleScaleAsync
Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_Controllers_LegoController_Tunnel__SetVehicleScaleAsync (_GameCore_Scripts_Controllers_LegoController_Tunnel_o* __this, bool withAnimation, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.Tunnel$$SetVehicleScaleAsync
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Scripts_Controllers_LegoController_Tunnel__SetVehicleScaleAsync
   (_GameCore_Scripts_Controllers_LegoController_Tunnel_o* __this, bool withAnimation, const
   MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_Tunnel__SetVehicleScaleAsync_29813f4
               (undefined8 param_1,undefined1 param_2)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  ulong uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_06076208;
  if ((bRam000000000646dc6d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076208);
    bRam000000000646dc6d = 1;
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
  lVar3 = *(long *)puVar1;
  uStack_50 = CONCAT71(uStack_50._1_7_,param_2) & 0xffffffffffffff01;
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  lVar2 = *(long *)(lVar3 + 0x38);
  if (lVar2 == 0) {
    FUN_028afdac(lVar3);
    lVar2 = *(long *)(lVar3 + 0x38);
  }
  _GameCore_Scripts_Controllers_LegoController_Tunnel__SetVehicleScaleAsync_d__30__MoveNext_2984484
            (&uStack_70,*(undefined8 *)(lVar2 + 0x10));
  FUN_029d9c44((ulong)&uStack_70 | 8,0);
  return;
}

