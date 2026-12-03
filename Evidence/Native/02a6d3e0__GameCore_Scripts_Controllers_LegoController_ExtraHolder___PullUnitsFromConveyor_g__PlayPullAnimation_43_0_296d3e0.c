/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ExtraHolder$$<PullUnitsFromConveyor>g__PlayPullAnimation|43_0
Cysharp_Threading_Tasks_UniTask_o _GameCore_Scripts_Controllers_LegoController_ExtraHolder___PullUnitsFromConveyor_g__PlayPullAnimation_43_0 (_Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit, float duration, float delay, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.Controllers.LegoController.ExtraHolder$$<PullUnitsFromConveyor>g__PlayPullAnimation|43_0
   Cysharp_Threading_Tasks_UniTask_o
   _GameCore_Scripts_Controllers_LegoController_ExtraHolder___PullUnitsFromConveyor_g__PlayPullAnimation_43_0
   (_Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit, float duration, float delay, const
   MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_ExtraHolder___PullUnitsFromConveyor_g__PlayPullAnimation_43_0_296d3e0
               (undefined4 param_1,undefined4 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar1 = PTR_DAT_06075d60;
  if ((bRam000000000646dbf1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075d60);
    bRam000000000646dbf1 = 1;
  }
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  thunk_FUN_028d9024((ulong)&uStack_70 | 8,0);
  uStack_58 = param_3;
  thunk_FUN_028d9024(&uStack_58,param_3);
  uStack_50 = CONCAT44(param_1,param_2);
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    FUN_028afdac();
  }
  _GameCore_Scripts_Controllers_LegoController_ExtraHolder___PullUnitsFromConveyor_g__PlayPullAnimation_43_0_d__MoveNext_296d7d0
            (&uStack_70);
  FUN_029d9c44((ulong)&uStack_70 | 8,0);
  return;
}

