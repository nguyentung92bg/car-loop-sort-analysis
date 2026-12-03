/* IL2CPP: _Project.Scripts.Gameplay.States.StickyUnit.StickyUnitStateInitializer$$SetStateObject
void _Project_Scripts_Gameplay_States_StickyUnit_StickyUnitStateInitializer__SetStateObject (_Project_Scripts_Gameplay_States_StickyUnit_StickyUnitStateInitializer_o* __this, _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit, _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit_o* stickyUnit, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.States.StickyUnit.StickyUnitStateInitializer$$SetStateObject
   void _Project_Scripts_Gameplay_States_StickyUnit_StickyUnitStateInitializer__SetStateObject
   (_Project_Scripts_Gameplay_States_StickyUnit_StickyUnitStateInitializer_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit,
   _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit_o* stickyUnit, const MethodInfo* method);
    */

void _Project_Scripts_Gameplay_States_StickyUnit_StickyUnitStateInitializer__SetStateObject_28d1528
               (undefined8 param_1,undefined8 param_2,long *param_3)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  undefined4 *puVar4;
  float *pfVar5;
  
  if ((bRam000000000646d5f2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071830);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646d5f2 = 1;
  }
  if (param_3 != (long *)0x0) {
    lVar2 = (**(code **)(*param_3 + 0x218))(param_3,*(undefined8 *)(*param_3 + 0x220));
    if (((lVar2 != 0) && (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8) != 0)) &&
       (plVar3 = (long *)_GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                                   (**(long **)(*(long *)PTR_DAT_06071438 + 0xb8),
                                    *(undefined4 *)(lVar2 + 0x24),0,0,0,0,0,
                                    *(undefined8 *)PTR_DAT_06071830), plVar3 != (long *)0x0)) {
      (**(code **)(*plVar3 + 0x218))(plVar3,param_3,param_2,*(undefined8 *)(*plVar3 + 0x220));
      lVar2 = UnityEngine_Component__get_transform_58657bc(plVar3,0);
      if (cRam000000000646d326 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f198);
        cRam000000000646d326 = '\x01';
      }
      puVar1 = PTR_DAT_0606f198;
      if (lVar2 != 0) {
                    /* try { // try from 029d161c to 02ad164b has its CatchHandler @ 029d161c
                       catch() { ... } // from try @ 029d161c with catch @ 029d161c
                       catch() { ... } // from try @ 029d1658 with catch @ 029d161c */
        puVar4 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
        UnityEngine_Transform__set_localPosition_5873194(*puVar4,puVar4[1],puVar4[2],lVar2,0);
        lVar2 = UnityEngine_Component__get_transform_58657bc(plVar3,0);
                    /* try { // try from 029d164c to 02ad1657 has its CatchHandler @ 029d1670 */
        if (cRam000000000646d326 == '\0') {
                    /* try { // try from 029d1658 to 02ad1683 has its CatchHandler @ 029d161c */
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d326 = '\x01';
        }
                    /* catch() { ... } // from try @ 029d164c with catch @ 029d1670 */
        pfVar5 = *(float **)(*(long *)puVar1 + 0xb8);
        UnityEngine_Quaternion__Internal_FromEulerRad_585cb84
                  (*pfVar5 * _UNK_012b5bf8,pfVar5[1] * _UNK_012b5bf8,pfVar5[2] * _UNK_012b5bf8,0);
        if (lVar2 != 0) {
          UnityEngine_Transform__set_localRotation_5873f8c(lVar2,0);
                    /* WARNING: Could not recover jumptable at 0x029d16c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*param_3 + 0x1f8))(param_3,plVar3,*(undefined8 *)(*param_3 + 0x200));
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

