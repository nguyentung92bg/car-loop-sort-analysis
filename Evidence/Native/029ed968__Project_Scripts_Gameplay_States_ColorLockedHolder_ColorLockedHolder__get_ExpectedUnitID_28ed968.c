/* IL2CPP: _Project.Scripts.Gameplay.States.ColorLockedHolder.ColorLockedHolder$$get_ExpectedUnitID
_Project_Scripts_Gameplay_Items_Car_VehicleID_o* _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolder__get_ExpectedUnitID (_Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.ColorLockedHolder.ColorLockedHolder$$get_ExpectedUnitID
   _Project_Scripts_Gameplay_Items_Car_VehicleID_o*
   _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolder__get_ExpectedUnitID
   (_Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolder_o* __this, const
   MethodInfo* method); */

long _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolder__get_ExpectedUnitID_28ed968
               (long param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ed960 with catch @ 029ed96c
                        */
                    /* try { // try from 029ed978 to 02aed9d7 has its CatchHandler @ 029ed978
                       catch(type#1 @ 00000000) { ... } // from try @ 029ed978 with catch @ 029ed978
                       catch(type#1 @ 00000000) { ... } // from try @ 029eda10 with catch @ 029ed978
                       catch(type#1 @ 00000000) { ... } // from try @ 029edb24 with catch @ 029ed978
                        */
  if ((bRam000000000646d726 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071700);
    bRam000000000646d726 = 1;
  }
  lVar3 = *(long *)(param_1 + 0x48);
  if (lVar3 == 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x38);
    uVar2 = *(undefined4 *)(param_1 + 0x3c);
    lVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071700);
    _Project_Scripts_Gameplay_Items_Car_VehicleID___ctor_2c81bb4(lVar3,0,uVar2,uVar1,0);
                    /* try { // try from 029ed9d8 to 02aeda0f has its CatchHandler @ 029edac8 */
    *(long *)(param_1 + 0x48) = lVar3;
    thunk_FUN_028d9024((long *)(param_1 + 0x48),lVar3);
  }
  return lVar3;
}

