/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnit$$TriggerUnlockers
void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__TriggerUnlockers (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnit$$TriggerUnlockers
   void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__TriggerUnlockers
   (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit_o* __this, const MethodInfo* method);
    */

void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__TriggerUnlockers_28f4648
               (long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  
                    /* try { // try from 029f4650 to 02af4653 has its CatchHandler @ 029f4654 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f4650 with catch @ 029f4654
                        */
                    /* try { // try from 029f4658 to 02af465b has its CatchHandler @ 029f4664 */
                    /* try { // try from 029f465c to 02af4667 has its CatchHandler @ 029f4478 */
  if ((bRam000000000646d771 & 1) == 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f4658 with catch @ 029f4664
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f47e8 with catch @ 029f4668
                       catch(type#1 @ 00000000) { ... } // from try @ 029f4854 with catch @ 029f4668
                        */
    FUN_028c25b8(PTR_DAT_060717b8);
    bRam000000000646d771 = 1;
  }
  if (*(long *)(param_1 + 0x30) != 0) {
    uVar2 = _Project_Scripts_Gameplay_Items_GameUnit__HasState_2b653a4
                      (*(long *)(param_1 + 0x30),5,0);
    if ((uVar2 & 1) == 0) {
      if (*(long *)(param_1 + 0x30) == 0) goto LAB_029f46f4;
      uVar2 = _Project_Scripts_Gameplay_Items_GameUnit__HasState_2b653a4
                        (*(long *)(param_1 + 0x30),0xe,0);
      if ((uVar2 & 1) == 0) {
        return;
      }
    }
    puVar1 = PTR_DAT_060717b8;
    lVar3 = *(long *)PTR_DAT_060717b8;
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar1;
    }
                    /* try { // try from 029f46c0 to 02af46c3 has its CatchHandler @ 029f47f0 */
    lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0xa8);
    if (lVar3 == 0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x029f46e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* try { // try from 029f46e4 to 02af46f3 has its CatchHandler @ 029f4804 */
    (**(code **)(lVar3 + 0x18))
              (*(undefined8 *)(lVar3 + 0x40),*(undefined8 *)(param_1 + 0x30),
               *(undefined8 *)(lVar3 + 0x28));
    return;
  }
LAB_029f46f4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

