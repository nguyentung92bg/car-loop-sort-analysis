/* IL2CPP: _Project.Scripts.Gameplay.States.ColorLockedHolder.ColorLockedHolderStateInitializer$$GetInfo
_Project_Scripts_Gameplay_Items_States_StateInfo_o* _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolderStateInitializer__GetInfo (_Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolderStateInitializer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.ColorLockedHolder.ColorLockedHolderStateInitializer$$GetInfo
   _Project_Scripts_Gameplay_Items_States_StateInfo_o*
   _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolderStateInitializer__GetInfo
   (_Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolderStateInitializer_o* __this,
   const MethodInfo* method); */

long _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolderStateInitializer__GetInfo_28ee330
               (long param_1)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  
  puVar1 = PTR_DAT_06072138;
  if ((bRam000000000646d72d & 1) == 0) {
                    /* try { // try from 029ee35c to 02aee393 has its CatchHandler @ 029ee40c */
    FUN_028c25b8(PTR_DAT_060715c8);
    FUN_028c25b8(PTR_DAT_060715d0);
    FUN_028c25b8(PTR_DAT_060715d8);
    FUN_028c25b8(PTR_DAT_06072140);
    FUN_028c25b8(PTR_DAT_06072138);
                    /* try { // try from 029ee394 to 02aee45b has its CatchHandler @ 029ee2fc */
    bRam000000000646d72d = 1;
  }
  lVar2 = *(long *)puVar1;
  lVar4 = *(long *)(param_1 + 0x20);
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  lVar5 = *(long *)(*(long *)(lVar2 + 0xb8) + 8);
  if (lVar5 == 0) {
    if (*(int *)(lVar2 + 0xe0) == 0) {
      FUN_028c272c();
      lVar2 = *(long *)puVar1;
    }
    uVar6 = **(undefined8 **)(lVar2 + 0xb8);
    lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060715d8);
    System_Predicate_object____ctor_3873ed0(lVar5,uVar6,*(undefined8 *)PTR_DAT_06072140,0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ee35c with catch @ 029ee40c
                        */
    plVar3 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
    *plVar3 = lVar5;
    thunk_FUN_028d9024(plVar3,lVar5);
  }
  if (lVar4 != 0) {
    lVar2 = System_Collections_Generic_List_object___Find_35b3e58
                      (lVar4,lVar5,*(undefined8 *)PTR_DAT_060715c8);
    if (lVar2 != 0) {
      return lVar2;
    }
    lVar2 = *(long *)(param_1 + 0x20);
    if (lVar2 != 0) {
                    /* try { // try from 029ee45c to 02aee45f has its CatchHandler @ 029ee460 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ee45c with catch @ 029ee460
                        */
                    /* try { // try from 029ee464 to 02aee467 has its CatchHandler @ 029ee470 */
                    /* try { // try from 029ee468 to 02aee473 has its CatchHandler @ 029ee2fc */
      if (*(int *)(lVar2 + 0x18) == 0) {
        System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194
                  (0,0,*(undefined8 *)PTR_DAT_060715d0);
      }
      lVar2 = *(long *)(lVar2 + 0x10);
      if (lVar2 != 0) {
        if (*(int *)(lVar2 + 0x18) != 0) {
          return *(long *)(lVar2 + 0x20);
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

