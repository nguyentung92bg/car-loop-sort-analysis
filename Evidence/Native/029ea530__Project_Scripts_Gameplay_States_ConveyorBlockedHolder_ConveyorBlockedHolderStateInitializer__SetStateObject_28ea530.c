/* IL2CPP: _Project.Scripts.Gameplay.States.ConveyorBlockedHolder.ConveyorBlockedHolderStateInitializer$$SetStateObject
void _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateInitializer__SetStateObject (_Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateInitializer_o* __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolder_o* conveyorBlockedHolder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.ConveyorBlockedHolder.ConveyorBlockedHolderStateInitializer$$SetStateObject
   void 
   _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateInitializer__SetStateObject
   (_Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateInitializer_o*
   __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder,
   _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolder_o*
   conveyorBlockedHolder, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateInitializer__SetStateObject_28ea530
               (long *param_1,undefined8 param_2,long param_3)

{
  undefined *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ea440 with catch @ 029ea530
                        */
  puVar1 = PTR_DAT_06070f10;
  if ((bRam000000000646d702 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646d702 = 1;
  }
                    /* try { // try from 029ea580 to 02aea583 has its CatchHandler @ 029ea584 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ea580 with catch @ 029ea584
                        */
                    /* try { // try from 029ea588 to 02aea58b has its CatchHandler @ 029ea594 */
                    /* try { // try from 029ea58c to 02aea597 has its CatchHandler @ 029ea3e0 */
  if ((((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
       (lVar5 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x40), lVar5 != 0)) &&
      (lVar5 = *(long *)(lVar5 + 0x40), lVar5 != 0)) && (param_3 != 0)) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ea588 with catch @ 029ea594
                        */
    lVar5 = *(long *)(lVar5 + 0x28);
    uVar2 = _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolder__get_GroupName_28e89b0
                      (param_3);
                    /* try { // try from 029ea5a0 to 02aea5ff has its CatchHandler @ 029ea5a0
                       catch(type#1 @ 00000000) { ... } // from try @ 029ea5a0 with catch @ 029ea5a0
                       catch(type#1 @ 00000000) { ... } // from try @ 029ea638 with catch @ 029ea5a0
                       catch(type#1 @ 00000000) { ... } // from try @ 029ea70c with catch @ 029ea5a0
                        */
    if (lVar5 != 0) {
      uVar3 = _GameCore_Scripts_Controllers_SplineController_SplineSpawner__AddNewMesh_29687ec
                        (lVar5,uVar2,*(undefined8 *)(param_3 + 0x38),6,0);
      if ((uVar3 & 1) == 0) {
        return;
      }
      plVar4 = (long *)(**(code **)(*param_1 + 0x188))
                                 (param_1,param_2,param_3,*(undefined8 *)(*param_1 + 400));
      *(long *)(param_3 + 0x20) = (long)plVar4;
      thunk_FUN_028d9024((long *)(param_3 + 0x20),plVar4);
      if (plVar4 != (long *)0x0) {
                    /* try { // try from 029ea600 to 02aea637 has its CatchHandler @ 029ea6b0 */
                    /* WARNING: Could not recover jumptable at 0x029ea614. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar4 + 0x218))(plVar4,param_3,param_2,*(undefined8 *)(*plVar4 + 0x220));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

