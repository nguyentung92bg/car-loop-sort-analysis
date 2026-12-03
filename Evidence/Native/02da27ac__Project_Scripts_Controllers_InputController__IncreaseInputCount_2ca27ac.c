/* IL2CPP: _Project.Scripts.Controllers.InputController$$IncreaseInputCount
void _Project_Scripts_Controllers_InputController__IncreaseInputCount (_Project_Scripts_Controllers_InputController_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Controllers.InputController$$IncreaseInputCount
   void _Project_Scripts_Controllers_InputController__IncreaseInputCount
   (_Project_Scripts_Controllers_InputController_o* __this, const MethodInfo* method); */

void _Project_Scripts_Controllers_InputController__IncreaseInputCount_2ca27ac(long param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x24);
                    /* try { // try from 02da27b4 to 02ea27bb has its CatchHandler @ 02da27d0 */
  if (iVar1 == 0) {
                    /* try { // try from 02da27bc to 02ea27c7 has its CatchHandler @ 02da267c */
    _GameCore_Scripts_Gameplay_FirstInputTracker__TryTrigger_29295e0(0);
    iVar1 = *(int *)(param_1 + 0x24);
  }
                    /* try { // try from 02da27c8 to 02ea27cf has its CatchHandler @ 02da27d0 */
  *(int *)(param_1 + 0x24) = iVar1 + 1;
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02da27b4 with catch @ 02da27d0
                       catch(type#2 @ 00000000) { ... } // from try @ 02da27c8 with catch @ 02da27d0
                        */
  return;
}

