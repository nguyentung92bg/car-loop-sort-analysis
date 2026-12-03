/* IL2CPP: _GameCore.Scripts.Controllers.ConveyorCapacityObjectController$$GetPosition
UnityEngine_Vector3_o _GameCore_Scripts_Controllers_ConveyorCapacityObjectController__GetPosition (_GameCore_Scripts_Controllers_ConveyorCapacityObjectController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.ConveyorCapacityObjectController$$GetPosition
   UnityEngine_Vector3_o _GameCore_Scripts_Controllers_ConveyorCapacityObjectController__GetPosition
   (_GameCore_Scripts_Controllers_ConveyorCapacityObjectController_o* __this, const MethodInfo*
   method); */

undefined4
_GameCore_Scripts_Controllers_ConveyorCapacityObjectController__GetPosition_29618cc
          (undefined8 param_1)

{
  long lVar1;
  undefined8 uStack_30;
  undefined4 uStack_28;
  
  lVar1 = UnityEngine_Component__get_transform_58657bc(param_1,0);
  if (lVar1 != 0) {
    uStack_28 = 0;
    uStack_30 = 0;
    if (pcRam0000000006480df8 == (code *)0x0) {
      pcRam0000000006480df8 = (code *)FUN_028c257c(&UNK_012aff80,0);
    }
    (*pcRam0000000006480df8)(lVar1,&uStack_30);
    return (undefined4)uStack_30;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

