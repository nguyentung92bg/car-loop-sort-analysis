/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineGrid$$AddConveyorMidLine
void _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__AddConveyorMidLine (_GameCore_Scripts_Level_ScriptableObjects_SplineGrid_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Level.ScriptableObjects.SplineGrid$$AddConveyorMidLine
   void _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__AddConveyorMidLine
   (_GameCore_Scripts_Level_ScriptableObjects_SplineGrid_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Level_ScriptableObjects_SplineGrid__AddConveyorMidLine_2925558(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  
  if ((bRam000000000646d922 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060737d8);
    FUN_028c25b8(PTR_DAT_060737b8);
    FUN_028c25b8(PTR_DAT_060737e0);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646d922 = 1;
  }
  puVar3 = PTR_DAT_060737e0;
  puVar2 = PTR_DAT_060737b8;
  puVar1 = PTR_DAT_06071438;
  lVar4 = *(long *)(param_1 + 0x38);
  if (lVar4 != 0) {
    iVar6 = 0;
    while( true ) {
      if (*(int *)(lVar4 + 0x18) + -1 <= iVar6) {
        return;
      }
      dVar7 = (double)System_Collections_Generic_List_double___get_Item_3577c58
                                (lVar4,iVar6,*(undefined8 *)puVar2);
      if (*(long *)(param_1 + 0x38) == 0) break;
      iVar6 = iVar6 + 1;
      dVar8 = (double)System_Collections_Generic_List_double___get_Item_3577c58
                                (*(long *)(param_1 + 0x38),iVar6,*(undefined8 *)puVar2);
      lVar4 = **(long **)(*(long *)puVar1 + 0xb8);
      uVar5 = UnityEngine_Component__get_transform_58657bc(param_1,0);
      if ((lVar4 == 0) ||
         (lVar4 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                            (lVar4,1,uVar5,0,0,0,0,*(undefined8 *)puVar3), lVar4 == 0)) break;
      _GameCore_Scripts_Controllers_LegoController_ConveyorLaneLineController__Initialize_296c950
                ((dVar7 + dVar8) * 0.5,lVar4,*(undefined8 *)(param_1 + 0x20),0);
      lVar4 = *(long *)(param_1 + 0x38);
      if (lVar4 == 0) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

