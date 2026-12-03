/* IL2CPP: _Project.Scripts.Gameplay.States.ConveyorBlockedHolder.ConveyorBlockedHolderStateInitializer$$GetInfo
_Project_Scripts_Gameplay_Items_States_StateInfo_o* _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateInitializer__GetInfo (_Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateInitializer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.ConveyorBlockedHolder.ConveyorBlockedHolderStateInitializer$$GetInfo
   _Project_Scripts_Gameplay_Items_States_StateInfo_o*
   _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateInitializer__GetInfo
   (_Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateInitializer_o*
   __this, const MethodInfo* method); */

long _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateInitializer__GetInfo_28ea62c
               (long param_1)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  
  puVar1 = PTR_DAT_06072058;
                    /* try { // try from 029ea638 to 02aea6ff has its CatchHandler @ 029ea5a0 */
  if ((bRam000000000646d703 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060715c8);
    FUN_028c25b8(PTR_DAT_060715d0);
    FUN_028c25b8(PTR_DAT_060715d8);
    FUN_028c25b8(PTR_DAT_06072060);
    FUN_028c25b8(PTR_DAT_06072058);
    bRam000000000646d703 = 1;
  }
  lVar2 = *(long *)puVar1;
  lVar4 = *(long *)(param_1 + 0x20);
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ea600 with catch @ 029ea6b0
                        */
  lVar5 = *(long *)(*(long *)(lVar2 + 0xb8) + 8);
  if (lVar5 == 0) {
    if (*(int *)(lVar2 + 0xe0) == 0) {
      FUN_028c272c();
      lVar2 = *(long *)puVar1;
    }
    uVar6 = **(undefined8 **)(lVar2 + 0xb8);
    lVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060715d8);
    System_Predicate_object____ctor_3873ed0(lVar5,uVar6,*(undefined8 *)PTR_DAT_06072060,0);
                    /* try { // try from 029ea700 to 02aea703 has its CatchHandler @ 029ea704 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ea700 with catch @ 029ea704
                        */
                    /* try { // try from 029ea708 to 02aea70b has its CatchHandler @ 029ea714 */
    plVar3 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
    *plVar3 = lVar5;
                    /* try { // try from 029ea70c to 02aea717 has its CatchHandler @ 029ea5a0 */
    thunk_FUN_028d9024(plVar3,lVar5);
  }
  if (lVar4 != 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ea708 with catch @ 029ea714
                        */
                    /* try { // try from 029ea720 to 02aea77f has its CatchHandler @ 029ea720
                       catch(type#1 @ 00000000) { ... } // from try @ 029ea720 with catch @ 029ea720
                       catch(type#1 @ 00000000) { ... } // from try @ 029ea7b8 with catch @ 029ea720
                       catch(type#1 @ 00000000) { ... } // from try @ 029ea8d0 with catch @ 029ea720
                        */
    lVar2 = System_Collections_Generic_List_object___Find_35b3e58
                      (lVar4,lVar5,*(undefined8 *)PTR_DAT_060715c8);
    if (lVar2 != 0) {
      return lVar2;
    }
    lVar2 = *(long *)(param_1 + 0x20);
    if (lVar2 != 0) {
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

