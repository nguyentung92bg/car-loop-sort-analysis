/* IL2CPP: _GameCore.Scripts.Controllers.SplineController.SplineSpawner$$RemoveMesh
void _GameCore_Scripts_Controllers_SplineController_SplineSpawner__RemoveMesh (_GameCore_Scripts_Controllers_SplineController_SplineSpawner_o* __this, System_String_o* id, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.SplineController.SplineSpawner$$RemoveMesh
   void _GameCore_Scripts_Controllers_SplineController_SplineSpawner__RemoveMesh
   (_GameCore_Scripts_Controllers_SplineController_SplineSpawner_o* __this, System_String_o* id,
   const MethodInfo* method); */

void _GameCore_Scripts_Controllers_SplineController_SplineSpawner__RemoveMesh_2968a00
               (long param_1,undefined8 param_2)

{
  int iVar1;
  ulong uVar2;
  undefined8 uStack_28;
  
  if ((bRam000000000646dba1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075ca0);
    FUN_028c25b8(PTR_DAT_06075be0);
    bRam000000000646dba1 = 1;
  }
  uStack_28 = 0;
  if ((*(long *)(param_1 + 0x60) != 0) &&
     (iVar1 = System_Collections_Generic_Dictionary_object__object___get_Count_474dc4c
                        (*(long *)(param_1 + 0x60),*(undefined8 *)PTR_DAT_06075be0), 0 < iVar1)) {
    if (*(long *)(param_1 + 0x60) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar2 = System_Collections_Generic_Dictionary_object__object___Remove_474f788
                      (*(long *)(param_1 + 0x60),param_2,&uStack_28,*(undefined8 *)PTR_DAT_06075ca0)
    ;
    if ((uVar2 & 1) != 0) {
      _GameCore_Scripts_Pooling_Interfaces_IPoolableExtensions__ResetObject_28f8c9c(uStack_28,1,0);
    }
  }
  return;
}

