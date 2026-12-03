/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$UpdateLastDispatchedGameUnits
void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__UpdateLastDispatchedGameUnits (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this, System_Collections_Generic_HashSet_Vehicle__o* removedUnits, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.Level.ScriptableObjects.SplineElementsManager$$UpdateLastDispatchedGameUnits
   void 
   _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__UpdateLastDispatchedGameUnits
   (_GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager_o* __this,
   System_Collections_Generic_HashSet_Vehicle__o* removedUnits, const MethodInfo* method); */

void _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__UpdateLastDispatchedGameUnits_29220d8
               (long param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  int iVar8;
  
  if ((bRam000000000646d911 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060736d8);
    FUN_028c25b8(PTR_DAT_060736e0);
    FUN_028c25b8(PTR_DAT_060734b0);
    FUN_028c25b8(PTR_DAT_060734b8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646d911 = 1;
  }
  puVar3 = PTR_DAT_060736e0;
  puVar2 = PTR_DAT_060736d8;
  puVar1 = PTR_DAT_060734b8;
  lVar5 = *(long *)(param_1 + 0x98);
  if ((lVar5 != 0) && (iVar8 = *(int *)(lVar5 + 0x18), 0 < iVar8)) {
    do {
      if (iVar8 < 1) {
        if (*(int *)(lVar5 + 0x18) == 0) {
          _GameCore_Scripts_Level_ScriptableObjects_SplineElementsManager__ResetLastDispatchedGameUnits_2921740
                    (param_1);
        }
        goto LAB_02a221cc;
      }
      iVar8 = iVar8 + -1;
      uVar6 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar5,iVar8,*(undefined8 *)puVar1);
      if (param_2 == 0) break;
      uVar7 = System_Collections_Generic_HashSet_object___Contains_4ad40f4
                        (param_2,uVar6,*(undefined8 *)puVar2);
      if ((uVar7 & 1) != 0) {
        if (*(long *)(param_1 + 0x98) == 0) break;
        System_Collections_Generic_List_object___RemoveAt_35b5154
                  (*(long *)(param_1 + 0x98),iVar8,*(undefined8 *)puVar3);
      }
      lVar5 = *(long *)(param_1 + 0x98);
    } while (lVar5 != 0);
LAB_02a22228:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
LAB_02a221cc:
  uVar6 = *(undefined8 *)(param_1 + 0x90);
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar7 = UnityEngine_Object__op_Inequality_58688bc(uVar6,0,0);
  if ((uVar7 & 1) != 0) {
    if (*(long *)(param_1 + 0x90) == 0) goto LAB_02a22228;
    uVar4 = _Project_Scripts_Gameplay_Items_Holder_Holder__GetGameUnitCount_2b6af88
                      (*(long *)(param_1 + 0x90),0,0);
    *(undefined4 *)(param_1 + 0xa0) = uVar4;
  }
  return;
}

