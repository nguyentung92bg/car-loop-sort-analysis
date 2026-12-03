/* IL2CPP: _GameCore.Scripts.Controllers.SplineController.SplineSpawner$$GetMeshByID
_GameCore_Scripts_Controllers_SplineController_SplineMeshGenerator_o* _GameCore_Scripts_Controllers_SplineController_SplineSpawner__GetMeshByID (_GameCore_Scripts_Controllers_SplineController_SplineSpawner_o* __this, System_String_o* id, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.SplineController.SplineSpawner$$GetMeshByID
   _GameCore_Scripts_Controllers_SplineController_SplineMeshGenerator_o*
   _GameCore_Scripts_Controllers_SplineController_SplineSpawner__GetMeshByID
   (_GameCore_Scripts_Controllers_SplineController_SplineSpawner_o* __this, System_String_o* id,
   const MethodInfo* method); */

undefined8
_GameCore_Scripts_Controllers_SplineController_SplineSpawner__GetMeshByID_296898c
          (long param_1,undefined8 param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uStack_28;
  
  if ((bRam000000000646dba2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075c98);
    bRam000000000646dba2 = 1;
  }
  uStack_28 = 0;
  uVar2 = 0;
  if ((*(long *)(param_1 + 0x60) != 0) &&
     (uVar1 = System_Collections_Generic_Dictionary_object__object___TryGetValue_474fab0
                        (*(long *)(param_1 + 0x60),param_2,&uStack_28,
                         *(undefined8 *)PTR_DAT_06075c98), uVar2 = uStack_28, (uVar1 & 1) == 0)) {
    uVar2 = 0;
  }
  return uVar2;
}

