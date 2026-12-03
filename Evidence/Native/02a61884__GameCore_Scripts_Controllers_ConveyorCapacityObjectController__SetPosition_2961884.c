/* IL2CPP: _GameCore.Scripts.Controllers.ConveyorCapacityObjectController$$SetPosition
void _GameCore_Scripts_Controllers_ConveyorCapacityObjectController__SetPosition (_GameCore_Scripts_Controllers_ConveyorCapacityObjectController_o* __this, UnityEngine_Vector3_o position, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.ConveyorCapacityObjectController$$SetPosition
   void _GameCore_Scripts_Controllers_ConveyorCapacityObjectController__SetPosition
   (_GameCore_Scripts_Controllers_ConveyorCapacityObjectController_o* __this, UnityEngine_Vector3_o
   position, const MethodInfo* method); */

void _GameCore_Scripts_Controllers_ConveyorCapacityObjectController__SetPosition_2961884
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4)

{
  long lVar1;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  lVar1 = UnityEngine_Component__get_transform_58657bc(param_4,0);
  if (lVar1 != 0) {
    uStack_30 = param_1;
    uStack_2c = param_2;
    uStack_28 = param_3;
    if (pcRam0000000006480e00 == (code *)0x0) {
      pcRam0000000006480e00 = (code *)FUN_028c257c(&UNK_012939a6,0);
    }
    (*pcRam0000000006480e00)(lVar1,&uStack_30);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

