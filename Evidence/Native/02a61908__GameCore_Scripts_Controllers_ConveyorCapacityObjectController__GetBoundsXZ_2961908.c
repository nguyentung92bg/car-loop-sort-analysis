/* IL2CPP: _GameCore.Scripts.Controllers.ConveyorCapacityObjectController$$GetBoundsXZ
System_ValueTuple_float__float__float__float__o _GameCore_Scripts_Controllers_ConveyorCapacityObjectController__GetBoundsXZ (_GameCore_Scripts_Controllers_ConveyorCapacityObjectController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.ConveyorCapacityObjectController$$GetBoundsXZ
   System_ValueTuple_float__float__float__float__o
   _GameCore_Scripts_Controllers_ConveyorCapacityObjectController__GetBoundsXZ
   (_GameCore_Scripts_Controllers_ConveyorCapacityObjectController_o* __this, const MethodInfo*
   method); */

undefined4
_GameCore_Scripts_Controllers_ConveyorCapacityObjectController__GetBoundsXZ_2961908
          (undefined1 param_1 [16],undefined1 param_2 [16],float param_3,undefined8 param_4)

{
  undefined *puVar1;
  long lVar2;
  float fVar3;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  if ((bRam000000000646db62 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075870);
    bRam000000000646db62 = 1;
  }
  lVar2 = UnityEngine_Component__get_transform_58657bc(param_4,0);
  puVar1 = PTR_DAT_06075870;
  if (lVar2 != 0) {
    fVar3 = (float)UnityEngine_Transform__get_position_5873c08(lVar2,0);
    uStack_30 = 0;
    uStack_28 = 0;
    System_ValueTuple_float__float__float__float____ctor_3e3b7dc
              (fVar3 + -1.5,fVar3 + 1.5,param_3 + -1.0,param_3 + 1.0,&uStack_30,
               *(undefined8 *)puVar1);
    return (undefined4)uStack_30;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

