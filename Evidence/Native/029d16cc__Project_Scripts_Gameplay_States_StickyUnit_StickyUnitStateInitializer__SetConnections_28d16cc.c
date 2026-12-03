/* IL2CPP: _Project.Scripts.Gameplay.States.StickyUnit.StickyUnitStateInitializer$$SetConnections
void _Project_Scripts_Gameplay_States_StickyUnit_StickyUnitStateInitializer__SetConnections (_Project_Scripts_Gameplay_States_StickyUnit_StickyUnitStateInitializer_o* __this, _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit, _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit_o* sticky, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.StickyUnit.StickyUnitStateInitializer$$SetConnections
   void _Project_Scripts_Gameplay_States_StickyUnit_StickyUnitStateInitializer__SetConnections
   (_Project_Scripts_Gameplay_States_StickyUnit_StickyUnitStateInitializer_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit,
   _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit_o* sticky, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_StickyUnit_StickyUnitStateInitializer__SetConnections_28d16cc
               (undefined8 param_1,long param_2,long param_3)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined4 uStack_64;
  
  if ((bRam000000000646d5f3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060717a0);
    FUN_028c25b8(PTR_DAT_06071778);
    FUN_028c25b8(PTR_DAT_06071780);
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* catch() { ... } // from try @ 029d1774 with catch @ 029d172c */
    FUN_028c25b8(PTR_DAT_06071838);
    bRam000000000646d5f3 = 1;
  }
  puVar5 = PTR_DAT_060717a0;
  if (param_2 != 0) {
    if ((*(long *)(param_2 + 0x58) != 0) && (0 < *(int *)(*(long *)(param_2 + 0x58) + 0x18))) {
      lVar6 = *(long *)PTR_DAT_060717a0;
                    /* try { // try from 029d1768 to 02ad1773 has its CatchHandler @ 029d1790 */
      if (*(int *)(lVar6 + 0xe0) == 0) {
        FUN_028c272c();
        lVar6 = *(long *)puVar5;
      }
      puVar4 = PTR_DAT_06071780;
      puVar3 = PTR_DAT_06071778;
      puVar2 = PTR_DAT_060711c8;
                    /* try { // try from 029d1774 to 02ad17b3 has its CatchHandler @ 029d172c */
      lVar6 = **(long **)(lVar6 + 0xb8);
      if (lVar6 == 0) goto LAB_029d1860;
      if (0 < (int)*(ulong *)(lVar6 + 0x18)) {
                    /* catch() { ... } // from try @ 029d1768 with catch @ 029d1790 */
        uVar9 = 0;
        uVar8 = *(ulong *)(lVar6 + 0x18) & 0xffffffff;
        do {
          if (uVar8 <= uVar9) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          if (param_3 == 0) goto LAB_029d1860;
          uStack_64 = *(undefined4 *)(param_3 + 0x38);
          uVar1 = *(undefined4 *)(lVar6 + 0x20 + uVar9 * 4);
          uVar7 = thunk_FUN_02879f80(*(undefined8 *)puVar3,&uStack_64);
          if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
            FUN_028c272c(*(long *)puVar2);
          }
          uVar8 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                            (uVar7,uVar1,*(undefined8 *)puVar4);
          if ((uVar8 & 1) != 0) {
            if (*(int *)(*(long *)puVar5 + 0xe0) == 0) {
              FUN_028c272c();
            }
            uVar7 = _Project_Scripts_Gameplay_Interfaces_ConnectionDirectionExtensions__GetUnitAtDirection_2a13180
                              (uVar1,param_2,0);
            _Project_Scripts_Gameplay_States_StickyUnit_StickyUnitStateInitializer__TryToSetConnection_28d1868
                      (uVar7,param_3,uVar1,uVar7);
          }
          uVar8 = (ulong)*(uint *)(lVar6 + 0x18);
                    /* catch() { ... } // from try @ 029d192c with catch @ 029d1834 */
          uVar9 = uVar9 + 1;
        } while ((long)uVar9 < (long)(int)*(uint *)(lVar6 + 0x18));
      }
    }
    return;
  }
LAB_029d1860:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

