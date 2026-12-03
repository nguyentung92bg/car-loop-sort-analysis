/* IL2CPP: _Project.Scripts.Gameplay.States.ConveyorColorBlockedHolder.ConveyorColorBlockedHolderStateInitializer$$SetStateObject
void _Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolderStateInitializer__SetStateObject (_Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolderStateInitializer_o* __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, _Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolder_o* blocker, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.ConveyorColorBlockedHolder.ConveyorColorBlockedHolderStateInitializer$$SetStateObject
   void 
   _Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolderStateInitializer__SetStateObject
   (_Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolderStateInitializer_o*
   __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder,
   _Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolder_o*
   blocker, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolderStateInitializer__SetStateObject_28e7980
               (long *param_1,undefined8 param_2,long param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646d6e5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646d6e5 = 1;
  }
  if ((((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
       (lVar5 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x40), lVar5 != 0)) &&
      (lVar5 = *(long *)(lVar5 + 0x40), lVar5 != 0)) && (param_3 != 0)) {
    lVar5 = *(long *)(lVar5 + 0x28);
    uVar2 = _Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolder__get_GroupName_28e5f0c
                      (param_3);
    if (lVar5 != 0) {
      uVar3 = _GameCore_Scripts_Controllers_SplineController_SplineSpawner__AddNewMesh_29687ec
                        (lVar5,uVar2,*(undefined8 *)(param_3 + 0x38),7,0);
      if ((uVar3 & 1) == 0) {
        return;
      }
      plVar4 = (long *)(**(code **)(*param_1 + 0x188))
                                 (param_1,param_2,param_3,*(undefined8 *)(*param_1 + 400));
      *(long *)(param_3 + 0x20) = (long)plVar4;
      thunk_FUN_028d9024((long *)(param_3 + 0x20),plVar4);
      if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x029e7a64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar4 + 0x218))(plVar4,param_3,param_2,*(undefined8 *)(*plVar4 + 0x220));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

