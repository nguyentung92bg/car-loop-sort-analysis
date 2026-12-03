/* IL2CPP: _Project.Scripts.Gameplay.States.ConveyorColorBlockedHolder.ConveyorColorBlockedHolderStateObject$$GetSplineMesh
_GameCore_Scripts_Controllers_SplineController_SplineMeshGenerator_o* _Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolderStateObject__GetSplineMesh (_Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolderStateObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.ConveyorColorBlockedHolder.ConveyorColorBlockedHolderStateObject$$GetSplineMesh
   _GameCore_Scripts_Controllers_SplineController_SplineMeshGenerator_o*
   _Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolderStateObject__GetSplineMesh
   (_Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolderStateObject_o*
   __this, const MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolderStateObject__GetSplineMesh_28e81d0
          (undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646d6f0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646d6f0 = 1;
  }
  if (((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
      (lVar5 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x40), lVar5 != 0)) &&
     (lVar5 = *(long *)(lVar5 + 0x40), lVar5 != 0)) {
    lVar6 = *(long *)(lVar5 + 0x28);
    lVar5 = _Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolderStateObject__get_ConveyorColorBlockedHolder_28e7d98
                      (param_1);
    if ((lVar5 != 0) &&
       (uVar2 = _Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolder__get_GroupName_28e5f0c
                          (), lVar6 != 0)) {
      if ((bRam000000000646dba2 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06075c98,uVar2,0);
        bRam000000000646dba2 = 1;
      }
      uStack_28 = 0;
      lVar5 = *(long *)(lVar6 + 0x60);
      uVar4 = 0;
      if ((lVar5 != 0) &&
         (uVar3 = System_Collections_Generic_Dictionary_object__object___TryGetValue_474fab0
                            (lVar5,uVar2,&uStack_28,*(undefined8 *)PTR_DAT_06075c98),
         uVar4 = uStack_28, (uVar3 & 1) == 0)) {
        uVar4 = 0;
      }
      return uVar4;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

