/* IL2CPP: _Project.Scripts.Gameplay.States.StickyUnit.StickyUnitStateInitializer$$TryToSetConnection
void _Project_Scripts_Gameplay_States_StickyUnit_StickyUnitStateInitializer__TryToSetConnection (_Project_Scripts_Gameplay_States_StickyUnit_StickyUnitStateInitializer_o* __this, _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit_o* sticky, int32_t direction, _Project_Scripts_Gameplay_Items_GameUnit_o* neighborUnit, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.StickyUnit.StickyUnitStateInitializer$$TryToSetConnection
   void _Project_Scripts_Gameplay_States_StickyUnit_StickyUnitStateInitializer__TryToSetConnection
   (_Project_Scripts_Gameplay_States_StickyUnit_StickyUnitStateInitializer_o* __this,
   _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit_o* sticky, int32_t direction,
   _Project_Scripts_Gameplay_Items_GameUnit_o* neighborUnit, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_StickyUnit_StickyUnitStateInitializer__TryToSetConnection_28d1868
               (undefined8 param_1,long param_2,undefined4 param_3,long param_4)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined4 uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  
  puVar2 = PTR_DAT_0606d8f8;
  if ((bRam000000000646d5f4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060717a0);
    FUN_028c25b8(PTR_DAT_060717d0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
                    /* try { // try from 029d18bc to 02ad18c7 has its CatchHandler @ 029d196c */
    bRam000000000646d5f4 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar5 = UnityEngine_Object__op_Implicit_586c418(param_4,0);
  if ((uVar5 & 1) == 0) {
                    /* catch() { ... } // from try @ 029d1900 with catch @ 029d1958 */
    return;
  }
  if (param_4 != 0) {
    lVar6 = _Project_Scripts_Gameplay_Items_GameUnit__GetState_object__3156ac8
                      (param_4,*(undefined8 *)PTR_DAT_060717d0);
    if (lVar6 == 0) {
      return;
    }
    if (param_2 != 0) {
                    /* try { // try from 029d1900 to 02ad190b has its CatchHandler @ 029d1958 */
      _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit__RegisterConnection_28d0858
                (param_2,param_3,lVar6);
                    /* try { // try from 029d1920 to 02ad192b has its CatchHandler @ 029d1950 */
      if (*(int *)(*(long *)PTR_DAT_060717a0 + 0xe0) == 0) {
        FUN_028c272c();
      }
                    /* try { // try from 029d192c to 02ad197b has its CatchHandler @ 029d1834 */
      uVar3 = _Project_Scripts_Gameplay_Interfaces_ConnectionDirectionExtensions__Opposite_2a1314c
                        (param_3,0);
                    /* catch() { ... } // from try @ 029d1920 with catch @ 029d1950 */
      if ((bRam000000000646d5eb & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060717a0);
        FUN_028c25b8(PTR_DAT_060717a8);
        FUN_028c25b8(PTR_DAT_060717b0);
        bRam000000000646d5eb = 1;
      }
      puVar2 = PTR_DAT_060717a0;
      lVar4 = *(long *)(lVar6 + 0x40);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if (param_2 == 0) {
        System_Collections_Generic_Dictionary_Int32Enum__object___Remove_46f8ebc
                  (lVar4,uVar3,*(undefined8 *)PTR_DAT_060717a8);
        uVar1 = *(undefined4 *)(lVar6 + 0x38);
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar3 = _Project_Scripts_Gameplay_Interfaces_ConnectionDirectionExtensions__RemoveDirection_2a13178
                          (uVar1,uVar3,0);
      }
      else {
        System_Collections_Generic_Dictionary_Int32Enum__object___set_Item_46f7a30
                  (lVar4,uVar3,param_2,*(undefined8 *)PTR_DAT_060717b0);
        uVar1 = *(undefined4 *)(lVar6 + 0x38);
        if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
          FUN_028c272c();
        }
        uVar3 = _Project_Scripts_Gameplay_Interfaces_ConnectionDirectionExtensions__AddDirection_2a13170
                          (uVar1,uVar3,0);
      }
      *(undefined4 *)(lVar6 + 0x38) = uVar3;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

