/* IL2CPP: _Project.Scripts.Data.HolderStateConverter$$Create
_Project_Scripts_Gameplay_Items_States_HolderState_o* _Project_Scripts_Data_HolderStateConverter__Create (_Project_Scripts_Data_HolderStateConverter_o* __this, System_Type_o* objectType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.HolderStateConverter$$Create
   _Project_Scripts_Gameplay_Items_States_HolderState_o*
   _Project_Scripts_Data_HolderStateConverter__Create (_Project_Scripts_Data_HolderStateConverter_o*
   __this, System_Type_o* objectType, const MethodInfo* method); */

undefined8 _Project_Scripts_Data_HolderStateConverter__Create_2c9a358(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if ((bRam000000000646f7b5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072130);
    FUN_028c25b8(PTR_DAT_06072028);
    FUN_028c25b8(PTR_DAT_06071f90);
    FUN_028c25b8(PTR_DAT_06071f08);
    FUN_028c25b8(PTR_DAT_06071ec8);
    FUN_028c25b8(PTR_DAT_06071c88);
    FUN_028c25b8(PTR_DAT_06071c58);
    FUN_028c25b8(PTR_DAT_06071bd8);
    FUN_028c25b8(PTR_DAT_06071b18);
    FUN_028c25b8(PTR_DAT_06071858);
    FUN_028c25b8(PTR_DAT_060875e8);
    FUN_028c25b8(PTR_DAT_060875f0);
    FUN_028c25b8(PTR_DAT_060716d0);
    FUN_028c25b8(PTR_DAT_060715b8);
    bRam000000000646f7b5 = 1;
  }
  switch(*(undefined4 *)(param_1 + 0x10)) {
  case 2:
    uVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071bd8);
    _Project_Scripts_Gameplay_States_LockedHolder_LockedHolder___ctor_28db0f0(uVar1,0);
    break;
  case 3:
    uVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072130);
    _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolder___ctor_28eda04(uVar1,0);
    break;
  case 4:
    uVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071ec8);
    _Project_Scripts_Gameplay_States_CustomColoredHolder_CustomColoredHolder___ctor_28e3a74(uVar1,0)
    ;
    break;
  default:
                    /* try { // try from 02d9a618 to 02e9a797 has its CatchHandler @ 02d9a618
                       catch() { ... } // from try @ 02d9a618 with catch @ 02d9a618
                       catch() { ... } // from try @ 02d9a92c with catch @ 02d9a618
                       catch() { ... } // from try @ 02d9a9c4 with catch @ 02d9a618
                       catch() { ... } // from try @ 02d9a9cc with catch @ 02d9a618
                       catch() { ... } // from try @ 02d9aa8c with catch @ 02d9a618 */
    thunk_FUN_0284d920(PTR_DAT_0606ed58);
    uVar1 = thunk_FUN_0287a350();
    System_NotImplementedException___ctor_4eb5238(uVar1,0);
    uVar2 = thunk_FUN_0284d920(PTR_DAT_060875f8);
                    /* WARNING: Subroutine does not return */
    FUN_028c271c(uVar1,uVar2);
  case 6:
    uVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071b18);
    _Project_Scripts_Gameplay_States_PadlockHolder_PadlockHolder___ctor_28d6904(uVar1,0);
    break;
  case 9:
    uVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071f08);
    _Project_Scripts_Gameplay_States_CoveredLockedHolder_CoveredLockedHolder___ctor_28e4320(uVar1,0)
    ;
    break;
  case 0xc:
    uVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072028);
    _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolder___ctor_28e8b0c
              (uVar1,0);
    break;
  case 0x10:
    uVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071c58);
    _Project_Scripts_Gameplay_States_LinkedUnlockerHolder_LinkedUnlockerHolder___ctor_28dcc0c
              (uVar1,0);
    break;
  case 0x11:
    uVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071c88);
    _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder___ctor_28de0ec(uVar1,0);
    break;
  case 0x14:
    uVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060716d0);
    _Project_Scripts_Gameplay_States_TunnelLockedHolder_TunnelLockedHolder___ctor_28cde80(uVar1,0);
    break;
  case 0x15:
    uVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060715b8);
    _Project_Scripts_Gameplay_States_TunnelUnlockerHolder_TunnelUnlockerHolder___ctor_28cc0f4
              (uVar1,0);
    break;
  case 0x17:
    uVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071858);
    _Project_Scripts_Gameplay_States_RollingParkHolder_RollingParkHolder___ctor_28d241c(uVar1,0);
    break;
  case 0x19:
    uVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071f90);
    _Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolder___ctor_28e6068
              (uVar1,0);
    break;
  case 0x1a:
    uVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060875f0);
    _Project_Scenes_Gameplay_Mechanics_Holders_StandardHolder_States_SecretParkCoveredHolderState_SecretParkCoveredHolderState___ctor_2ce8f74
              (uVar1,0);
    break;
  case 0x1b:
    uVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060875e8);
    _Project_Scenes_Gameplay_Mechanics_Holders_SecretParkHolder_States_SecretParkCoverHolderState_SecretParkCoverHolderState___ctor_2cef0ec
              (uVar1,0);
  }
  return uVar1;
}

