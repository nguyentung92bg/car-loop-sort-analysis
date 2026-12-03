/* IL2CPP: _Project.Scripts.Gameplay.States.ClearableUnits.ClearableUnits$$GetStateInfo
_Project_Scripts_Gameplay_Items_States_StateInfo_o* _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits__GetStateInfo (_Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.ClearableUnits.ClearableUnits$$GetStateInfo
   _Project_Scripts_Gameplay_Items_States_StateInfo_o*
   _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits__GetStateInfo
   (_Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits_o* __this, const MethodInfo*
   method); */

undefined8
_Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits__GetStateInfo_28f2d4c(long param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_06071420;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f2e04 with catch @ 029f2d58
                        */
  if ((bRam000000000646d75a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060715d0);
    FUN_028c25b8(PTR_DAT_06071420);
    bRam000000000646d75a = 1;
  }
  lVar3 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
                    /* try { // try from 029f2db8 to 02af2e03 has its CatchHandler @ 029f2e04 */
  if ((((*(long *)(param_1 + 0x30) == 0) ||
       (uVar2 = _Project_Scripts_Gameplay_Items_GameUnit__get_ItemType_2b65020
                          (*(long *)(param_1 + 0x30),0), lVar3 == 0)) ||
      (lVar3 = _Project_Scripts_Gameplay_States_StatesHelper__GetInitializer_28cbb5c
                         (lVar3,param_1,uVar2,0), lVar3 == 0)) ||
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

