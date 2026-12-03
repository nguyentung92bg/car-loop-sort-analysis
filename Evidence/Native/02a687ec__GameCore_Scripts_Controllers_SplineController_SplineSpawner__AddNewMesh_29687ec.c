/* IL2CPP: _GameCore.Scripts.Controllers.SplineController.SplineSpawner$$AddNewMesh
bool _GameCore_Scripts_Controllers_SplineController_SplineSpawner__AddNewMesh (_GameCore_Scripts_Controllers_SplineController_SplineSpawner_o* __this, System_String_o* id, _GameCore_Scripts_Controllers_SplineController_ChannelInfo_o* channelInfo, int32_t type, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.SplineController.SplineSpawner$$AddNewMesh
   bool _GameCore_Scripts_Controllers_SplineController_SplineSpawner__AddNewMesh
   (_GameCore_Scripts_Controllers_SplineController_SplineSpawner_o* __this, System_String_o* id,
   _GameCore_Scripts_Controllers_SplineController_ChannelInfo_o* channelInfo, int32_t type, const
   MethodInfo* method); */

uint _GameCore_Scripts_Controllers_SplineController_SplineSpawner__AddNewMesh_29687ec
               (long param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  
  if ((bRam000000000646dba0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075c78);
    FUN_028c25b8(PTR_DAT_06075c80);
    FUN_028c25b8(PTR_DAT_06075c88);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06075c90);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646dba0 = 1;
  }
  puVar1 = PTR_DAT_0606d8f8;
  plVar5 = (long *)(param_1 + 0x60);
  if (*plVar5 == 0) {
    lVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06075c88);
    System_Collections_Generic_Dictionary_object__object____ctor_474d1a4
              (lVar3,*(undefined8 *)PTR_DAT_06075c78);
    *plVar5 = lVar3;
    thunk_FUN_028d9024(plVar5,lVar3);
  }
  uVar4 = _GameCore_Scripts_Controllers_SplineController_SplineSpawner__GetMeshByID_296898c
                    (param_1,param_2);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar2 = UnityEngine_Object__op_Equality_58695f4(uVar4,0,0);
  if ((uVar2 & 1) != 0) {
    if (*(long *)(param_1 + 0x28) != 0) {
      lVar3 = **(long **)(*(long *)PTR_DAT_06071438 + 0xb8);
      uVar4 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x28),0);
      if ((lVar3 != 0) &&
         (lVar3 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                            (lVar3,param_4,uVar4,0,0,0,0,*(undefined8 *)PTR_DAT_06075c90),
         lVar3 != 0)) {
        _GameCore_Scripts_Controllers_SplineController_SplineMeshGenerator__Initialize_2966774
                  (lVar3,param_3);
        if (*plVar5 != 0) {
          System_Collections_Generic_Dictionary_object__object___set_Item_474df68
                    (*plVar5,param_2,lVar3,*(undefined8 *)PTR_DAT_06075c80);
          goto LAB_02a68970;
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
LAB_02a68970:
  return uVar2 & 1;
}

