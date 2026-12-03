/* IL2CPP: _GameCore.Scripts.Controllers.SplineController.SplineSpawner$$GetDefaultCapacityObjectPosition
UnityEngine_Vector3_o _GameCore_Scripts_Controllers_SplineController_SplineSpawner__GetDefaultCapacityObjectPosition (_GameCore_Scripts_Controllers_SplineController_SplineSpawner_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.Controllers.SplineController.SplineSpawner$$GetDefaultCapacityObjectPosition
   UnityEngine_Vector3_o
   _GameCore_Scripts_Controllers_SplineController_SplineSpawner__GetDefaultCapacityObjectPosition
   (_GameCore_Scripts_Controllers_SplineController_SplineSpawner_o* __this, const MethodInfo*
   method); */

undefined4
_GameCore_Scripts_Controllers_SplineController_SplineSpawner__GetDefaultCapacityObjectPosition_2968724
          (long param_1)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uStack_30;
  undefined4 uStack_28;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646db9f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646db9f = 1;
  }
  uVar4 = *(undefined8 *)(param_1 + 0x20);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Inequality_58688bc(uVar4,0,0);
  if ((uVar3 & 1) == 0) {
    if (cRam000000000646d326 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d326 = '\x01';
    }
    return **(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
  }
  if (*(long *)(param_1 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar2 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x20),0);
  if (lVar2 != 0) {
    uStack_28 = 0;
    uStack_30 = 0;
    if (pcRam0000000006480df8 == (code *)0x0) {
      pcRam0000000006480df8 = (code *)FUN_028c257c(&UNK_012aff80,0);
    }
    (*pcRam0000000006480df8)(lVar2,&uStack_30);
    return (undefined4)uStack_30;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

