/* IL2CPP: _Project.Scripts.Gameplay.States.CustomColoredHolder.CustomColoredHolderStateInitializer$$GetInfo
_Project_Scripts_Gameplay_Items_States_StateInfo_o* _Project_Scripts_Gameplay_States_CustomColoredHolder_CustomColoredHolderStateInitializer__GetInfo (_Project_Scripts_Gameplay_States_CustomColoredHolder_CustomColoredHolderStateInitializer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.CustomColoredHolder.CustomColoredHolderStateInitializer$$GetInfo
   _Project_Scripts_Gameplay_Items_States_StateInfo_o*
   _Project_Scripts_Gameplay_States_CustomColoredHolder_CustomColoredHolderStateInitializer__GetInfo
   (_Project_Scripts_Gameplay_States_CustomColoredHolder_CustomColoredHolderStateInitializer_o*
   __this, const MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_States_CustomColoredHolder_CustomColoredHolderStateInitializer__GetInfo_28e3bac
          (long param_1)

{
  long lVar1;
  
  if ((bRam000000000646d6bf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060715d0);
    bRam000000000646d6bf = 1;
  }
  lVar1 = *(long *)(param_1 + 0x20);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (*(int *)(lVar1 + 0x18) == 0) {
    System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194
              (0,0,*(undefined8 *)PTR_DAT_060715d0);
  }
  lVar1 = *(long *)(lVar1 + 0x10);
  if (lVar1 != 0) {
    if (*(int *)(lVar1 + 0x18) != 0) {
      return *(undefined8 *)(lVar1 + 0x20);
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

