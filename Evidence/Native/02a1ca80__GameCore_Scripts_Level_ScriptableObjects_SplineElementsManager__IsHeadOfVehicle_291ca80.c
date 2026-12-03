/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$IsHeadOfVehicle
bool _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__IsHeadOfVehicle (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, int32_t currentIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$IsHeadOfVehicle
   bool _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__IsHeadOfVehicle
   (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, int32_t currentIndex,
   const MethodInfo* method); */

uint _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__IsHeadOfVehicle_291ca80
               (long param_1,undefined4 param_2)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if ((bRam000000000646d8ed & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073448);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d8ed = 1;
  }
  if ((*(long *)(param_1 + 0x38) != 0) &&
     (lVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                        (*(long *)(param_1 + 0x38),param_2,*(undefined8 *)PTR_DAT_06073448),
     lVar3 != 0)) {
    uVar5 = *(undefined8 *)(lVar3 + 0x20);
    lVar3 = _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__NextCheckPoint_291c99c
                      (param_1,param_2);
    if (lVar3 != 0) {
      uVar4 = *(undefined8 *)(lVar3 + 0x20);
      if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
      }
      puVar1 = PTR_DAT_0606d8f8;
      if ((bRam0000000006480898 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0606d8f8,uVar4,0);
        bRam0000000006480898 = 1;
      }
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar2 = UnityEngine_Object__CompareBaseObjects_586c370(uVar5,uVar4);
      return ~uVar2 & 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

