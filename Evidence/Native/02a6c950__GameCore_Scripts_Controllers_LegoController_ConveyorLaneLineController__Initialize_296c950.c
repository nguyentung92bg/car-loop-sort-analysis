/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ConveyorLaneLineController$$Initialize
void _GameCore_Scripts_Controllers_LegoController_ConveyorLaneLineController__Initialize (_GameCore_Scripts_Controllers_LegoController_ConveyorLaneLineController_o* __this, Dreamteck_Splines_SplineComputer_o* spline, double targetPercent, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ConveyorLaneLineController$$Initialize
   void _GameCore_Scripts_Controllers_LegoController_ConveyorLaneLineController__Initialize
   (_GameCore_Scripts_Controllers_LegoController_ConveyorLaneLineController_o* __this,
   Dreamteck_Splines_SplineComputer_o* spline, double targetPercent, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_LegoController_ConveyorLaneLineController__Initialize_296c950
               (undefined8 param_1,long param_2)

{
  long lVar1;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  uStack_28 = 0;
  uStack_30 = 0;
  uStack_18 = 0;
  uStack_20 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  if (param_2 != 0) {
    Dreamteck_Splines_SplineComputer__Evaluate_2d93d48(param_2,&uStack_50,0);
    lVar1 = UnityEngine_Component__get_transform_58657bc(param_1,0);
    if (lVar1 != 0) {
      UnityEngine_Transform__set_position_5873ca8
                ((undefined4)uStack_50,uStack_50._4_4_,(undefined4)uStack_48,lVar1,0);
      lVar1 = UnityEngine_Component__get_transform_58657bc(param_1,0);
      Dreamteck_Splines_SplineSample__get_rotation_2db48b8(&uStack_50,0);
      if (lVar1 != 0) {
        UnityEngine_Transform__set_rotation_5873e80(lVar1,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

