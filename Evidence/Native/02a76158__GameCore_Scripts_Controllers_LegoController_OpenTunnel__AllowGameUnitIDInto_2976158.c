/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$AllowGameUnitIDInto
bool _GameCore_Scripts_Controllers_LegoController_OpenTunnel__AllowGameUnitIDInto (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, _Project_Scripts_Gameplay_Items_GameUnitID_o* unitID, System_Nullable_TransferPriority__o ignoredPriorities, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$AllowGameUnitIDInto
   bool _GameCore_Scripts_Controllers_LegoController_OpenTunnel__AllowGameUnitIDInto
   (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnitID_o* unitID, System_Nullable_TransferPriority__o
   ignoredPriorities, const MethodInfo* method); */

uint _GameCore_Scripts_Controllers_LegoController_OpenTunnel__AllowGameUnitIDInto_2976158
               (long *param_1,long *param_2,undefined8 param_3)

{
  uint uVar1;
  ulong uVar2;
  undefined4 uVar3;
  
  uVar2 = (**(code **)(*param_1 + 0x3d8))(param_1,*(undefined8 *)(*param_1 + 0x3e0));
  if ((uVar2 & 1) == 0) {
    return 0;
  }
  if (param_1[0x1b] == 0) {
    uVar3 = 0;
  }
  else {
    if (param_2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar3 = (undefined4)param_1[0x1c];
    uVar2 = (**(code **)(*param_2 + 0x138))(param_2,param_1[0x1b],*(undefined8 *)(*param_2 + 0x140))
    ;
    if ((uVar2 & 1) == 0) {
      uVar1 = 0;
      goto LAB_02c6e6cc;
    }
  }
  uVar1 = _Project_Scripts_Gameplay_Items_Holder_Holder__HasHolderWithHigherPriority_2b6e6e4
                    (param_1,param_2,uVar3,param_3);
  uVar1 = uVar1 ^ 1;
LAB_02c6e6cc:
  return uVar1 & 1;
}

