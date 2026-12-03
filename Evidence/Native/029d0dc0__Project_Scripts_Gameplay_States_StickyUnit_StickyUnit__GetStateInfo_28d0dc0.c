/* IL2CPP: _Project.Scripts.Gameplay.States.StickyUnit.StickyUnit$$GetStateInfo
_Project_Scripts_Gameplay_Items_States_StateInfo_o* _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit__GetStateInfo (_Project_Scripts_Gameplay_States_StickyUnit_StickyUnit_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.StickyUnit.StickyUnit$$GetStateInfo
   _Project_Scripts_Gameplay_Items_States_StateInfo_o*
   _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit__GetStateInfo
   (_Project_Scripts_Gameplay_States_StickyUnit_StickyUnit_o* __this, const MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_States_StickyUnit_StickyUnit__GetStateInfo_28d0dc0(long param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  
                    /* try { // try from 029d0dc0 to 02ad0dcb has its CatchHandler @ 029d0df4 */
  puVar1 = PTR_DAT_06071420;
                    /* try { // try from 029d0dcc to 02ad0e07 has its CatchHandler @ 029d0d54 */
  if ((bRam000000000646d5ef & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060715d0);
                    /* catch() { ... } // from try @ 029d0dc0 with catch @ 029d0df4 */
    FUN_028c25b8(PTR_DAT_06071420);
    bRam000000000646d5ef = 1;
  }
  lVar3 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
                    /* try { // try from 029d0e08 to 02ad0e7b has its CatchHandler @ 029d0e08
                       catch() { ... } // from try @ 029d0e08 with catch @ 029d0e08
                       catch() { ... } // from try @ 029d0e90 with catch @ 029d0e08 */
  if ((((*(long *)(param_1 + 0x30) == 0) ||
       (uVar2 = _Project_Scripts_Gameplay_Items_GameUnit__get_ItemType_2b65020
                          (*(long *)(param_1 + 0x30),0), lVar3 == 0)) ||
      (lVar3 = _Project_Scripts_Gameplay_States_StatesHelper__GetInitializer_28cbb5c
                         (lVar3,param_1,uVar2), lVar3 == 0)) ||
     (lVar3 = *(long *)(lVar3 + 0x20), lVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (*(int *)(lVar3 + 0x18) == 0) {
    System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194
              (0,0,*(undefined8 *)PTR_DAT_060715d0);
  }
  lVar3 = *(long *)(lVar3 + 0x10);
  if (lVar3 != 0) {
    if (*(int *)(lVar3 + 0x18) != 0) {
      return *(undefined8 *)(lVar3 + 0x20);
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

