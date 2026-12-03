/* IL2CPP: _Project.Scripts.Gameplay.States.ScrewedUnit.ScrewedUnit$$GetStateInfo
_Project_Scripts_Gameplay_Items_States_StateInfo_o* _Project_Scripts_Gameplay_States_ScrewedUnit_ScrewedUnit__GetStateInfo (_Project_Scripts_Gameplay_States_ScrewedUnit_ScrewedUnit_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.ScrewedUnit.ScrewedUnit$$GetStateInfo
   _Project_Scripts_Gameplay_Items_States_StateInfo_o*
   _Project_Scripts_Gameplay_States_ScrewedUnit_ScrewedUnit__GetStateInfo
   (_Project_Scripts_Gameplay_States_ScrewedUnit_ScrewedUnit_o* __this, const MethodInfo* method);
    */

undefined8
_Project_Scripts_Gameplay_States_ScrewedUnit_ScrewedUnit__GetStateInfo_28d1d20(undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06071420;
  if ((bRam000000000646d5f9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060715d0);
    FUN_028c25b8(PTR_DAT_06071420);
    bRam000000000646d5f9 = 1;
  }
  lVar2 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
  if (((lVar2 == 0) ||
      (lVar2 = _Project_Scripts_Gameplay_States_StatesHelper__GetInitializer_28cbb5c
                         (lVar2,param_1,0), lVar2 == 0)) ||
     (lVar2 = *(long *)(lVar2 + 0x20), lVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* catch() { ... } // from try @ 029d1dcc with catch @ 029d1d8c */
  if (*(int *)(lVar2 + 0x18) == 0) {
    System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194
              (0,0,*(undefined8 *)PTR_DAT_060715d0);
  }
  lVar2 = *(long *)(lVar2 + 0x10);
  if (lVar2 != 0) {
    if (*(int *)(lVar2 + 0x18) != 0) {
      return *(undefined8 *)(lVar2 + 0x20);
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

