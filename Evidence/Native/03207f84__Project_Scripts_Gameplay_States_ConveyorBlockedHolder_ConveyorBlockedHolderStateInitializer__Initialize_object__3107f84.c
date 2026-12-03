/* IL2CPP: _Project.Scripts.Gameplay.States.ConveyorBlockedHolder.ConveyorBlockedHolderStateInitializer$$Initialize<object>
void _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateInitializer__Initialize_object_ (_Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateInitializer_o* __this, _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_T__o* stateHolder, Il2CppObject* baseState, const MethodInfo_3107F84* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.ConveyorBlockedHolder.ConveyorBlockedHolderStateInitializer$$Initialize<object>
   void 
   _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateInitializer__Initialize_object_
   (_Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateInitializer_o*
   __this, _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_T__o* stateHolder, Il2CppObject*
   baseState, const MethodInfo_3107F84* method); */

void _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateInitializer__Initialize_object__3107f84
               (long *param_1,long *param_2,long *param_3,long param_4)

{
  byte bVar1;
  undefined *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  
  if (*(long *)(param_4 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_06072028);
    FUN_028c25b8(PTR_DAT_06079b38);
    if (*(long *)(param_4 + 0x38) == 0) {
      FUN_028afdac(param_4);
    }
  }
  if (param_1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  _Project_Scripts_Gameplay_States_StateInitializer__Initialize_object__3218878
            (param_1,param_2,param_3,*(undefined8 *)(*(long *)(param_4 + 0x38) + 0x10));
  puVar2 = PTR_DAT_06070f10;
  if (param_2 == (long *)0x0) {
LAB_03208010:
    param_2 = (long *)0x0;
  }
  else {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06079b38 + 0x130);
    if (*(byte *)(*param_2 + 0x130) < bVar1) goto LAB_03208010;
    if (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06079b38) {
      param_2 = (long *)0x0;
    }
  }
  if (param_3 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06072028 + 0x130);
    if (bVar1 <= *(byte *)(*param_3 + 0x130)) {
      if (*(long *)(*(long *)(*param_3 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06072028)
      {
        param_3 = (long *)0x0;
      }
      goto LAB_03208070;
    }
  }
  param_3 = (long *)0x0;
LAB_03208070:
  if ((bRam000000000646d702 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10,param_2,param_3,0);
    bRam000000000646d702 = 1;
  }
  if ((((**(long **)(*(long *)puVar2 + 0xb8) != 0) &&
       (lVar6 = *(long *)(**(long **)(*(long *)puVar2 + 0xb8) + 0x40), lVar6 != 0)) &&
      (lVar6 = *(long *)(lVar6 + 0x40), lVar6 != 0)) && (param_3 != (long *)0x0)) {
    lVar6 = *(long *)(lVar6 + 0x28);
    uVar3 = _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolder__get_GroupName_28e89b0
                      (param_3);
    if (lVar6 != 0) {
      uVar4 = _GameCore_Scripts_Controllers_SplineController_SplineSpawner__AddNewMesh_29687ec
                        (lVar6,uVar3,param_3[7],6,0);
      if ((uVar4 & 1) == 0) {
        return;
      }
      plVar5 = (long *)(**(code **)(*param_1 + 0x188))
                                 (param_1,param_2,param_3,*(undefined8 *)(*param_1 + 400));
      param_3[4] = (long)plVar5;
      thunk_FUN_028d9024(param_3 + 4,plVar5);
      if (plVar5 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x029ea614. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar5 + 0x218))(plVar5,param_3,param_2,*(undefined8 *)(*plVar5 + 0x220));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

