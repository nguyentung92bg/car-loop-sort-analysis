/* IL2CPP: _Project.Scripts.Gameplay.States.ColorLockedHolder.ColorLockedHolderStateInitializer$$GetStateObject
_Project_Scripts_Gameplay_States_HolderStateObject_o* _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolderStateInitializer__GetStateObject (_Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolderStateInitializer_o* __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, _Project_Scripts_Gameplay_States_BaseState_o* baseState, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.ColorLockedHolder.ColorLockedHolderStateInitializer$$GetStateObject
   _Project_Scripts_Gameplay_States_HolderStateObject_o*
   _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolderStateInitializer__GetStateObject
   (_Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolderStateInitializer_o* __this,
   _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder,
   _Project_Scripts_Gameplay_States_BaseState_o* baseState, const MethodInfo* method); */

long _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolderStateInitializer__GetStateObject_28ee470
               (undefined8 param_1,undefined8 param_2,long *param_3)

{
  undefined4 uVar1;
  byte bVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 unaff_x30;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ee464 with catch @ 029ee470
                        */
                    /* try { // try from 029ee47c to 02aee4db has its CatchHandler @ 029ee47c
                       catch(type#1 @ 00000000) { ... } // from try @ 029ee47c with catch @ 029ee47c
                       catch(type#1 @ 00000000) { ... } // from try @ 029ee514 with catch @ 029ee47c
                       catch(type#1 @ 00000000) { ... } // from try @ 029ee5e8 with catch @ 029ee47c
                        */
  if ((bRam000000000646d72e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072130);
    FUN_028c25b8(PTR_DAT_06072148);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646d72e = 1;
  }
  if (param_3 != (long *)0x0) {
    bVar2 = *(byte *)(*(long *)PTR_DAT_06072130 + 0x130);
                    /* try { // try from 029ee4dc to 02aee513 has its CatchHandler @ 029ee58c */
    if ((bVar2 <= *(byte *)(*param_3 + 0x130)) &&
       (*(long *)(*(long *)(*param_3 + 200) + (ulong)bVar2 * 8 + -8) == *(long *)PTR_DAT_06072130))
    {
      lVar3 = _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolderStateInitializer__GetInfo_28ee330
                        (param_1);
                    /* try { // try from 029ee514 to 02aee5db has its CatchHandler @ 029ee47c */
      if ((lVar3 != 0) && (lVar5 = **(long **)(*(long *)PTR_DAT_06071438 + 0xb8), lVar5 != 0)) {
        uVar1 = *(undefined4 *)(lVar3 + 0x24);
        lVar3 = *(long *)PTR_DAT_06072148;
        if (*(long *)(lVar3 + 0x38) == 0) {
          FUN_028afdac(lVar3);
        }
        lVar5 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_290c22c
                          (lVar5,uVar1,0,0,0,0,0,0,unaff_x30);
        lVar3 = **(long **)(lVar3 + 0x38);
        if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
          lVar3 = FUN_028afd50(lVar3);
        }
        if (lVar5 == 0) {
          lVar4 = 0;
        }
        else {
          lVar4 = thunk_FUN_0287a254(lVar5,lVar3);
          if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2bcc(lVar5,lVar3);
          }
        }
        return lVar4;
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return 0;
}

