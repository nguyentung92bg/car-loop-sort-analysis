/* IL2CPP: _Project.Scripts.Data.GameUnitStateConverter$$Create
_Project_Scripts_Gameplay_States_GameUnitState_o* _Project_Scripts_Data_GameUnitStateConverter__Create (_Project_Scripts_Data_GameUnitStateConverter_o* __this, System_Type_o* objectType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Data.GameUnitStateConverter$$Create
   _Project_Scripts_Gameplay_States_GameUnitState_o*
   _Project_Scripts_Data_GameUnitStateConverter__Create
   (_Project_Scripts_Data_GameUnitStateConverter_o* __this, System_Type_o* objectType, const
   MethodInfo* method); */

undefined8 _Project_Scripts_Data_GameUnitStateConverter__Create_2c99c10(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uStack_14;
  
  if ((bRam000000000646f7ae & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072318);
    FUN_028c25b8(PTR_DAT_06072270);
    FUN_028c25b8(PTR_DAT_060720b8);
    FUN_028c25b8(PTR_DAT_06087570);
    FUN_028c25b8(PTR_DAT_06087578);
    FUN_028c25b8(PTR_DAT_06071e98);
    FUN_028c25b8(PTR_DAT_06079e60);
    FUN_028c25b8(PTR_DAT_06071ab8);
                    /* try { // try from 02d99c8c to 02e99c93 has its CatchHandler @ 02d99fbc */
    FUN_028c25b8(PTR_DAT_06087580);
    FUN_028c25b8(PTR_DAT_06087588);
                    /* try { // try from 02d99ca0 to 02e99ca7 has its CatchHandler @ 02d99fac */
    FUN_028c25b8(PTR_DAT_06071848);
    FUN_028c25b8(PTR_DAT_060717d8);
                    /* try { // try from 02d99cc0 to 02e99ce7 has its CatchHandler @ 02d99fc8 */
    FUN_028c25b8(PTR_DAT_06071728);
    bRam000000000646f7ae = 1;
  }
  uStack_14 = *(undefined4 *)(param_1 + 0x10);
  switch(uStack_14) {
  case 1:
    uVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06079e60);
    _Project_Scripts_Gameplay_States_HiddenUnit_HiddenUnit___ctor_28e1e88(uVar1,0);
    break;
  default:
                    /* try { // try from 02d99ea0 to 02e99eab has its CatchHandler @ 02d99fc4 */
                    /* try { // try from 02d99eac to 02e99eb7 has its CatchHandler @ 02d99fc0 */
    uVar1 = thunk_FUN_0284d920(PTR_DAT_0607fdc0);
    uVar1 = thunk_FUN_02879f80(uVar1,&uStack_14);
                    /* try { // try from 02d99eb8 to 02e99ec3 has its CatchHandler @ 02d99fd4 */
                    /* try { // try from 02d99ec4 to 02e99ec7 has its CatchHandler @ 02d99f08 */
    uVar2 = thunk_FUN_0284d920(PTR_DAT_06087590);
                    /* try { // try from 02d99ec8 to 02e99ecb has its CatchHandler @ 02d99f04 */
                    /* try { // try from 02d99ecc to 02e99ecf has its CatchHandler @ 02d99f00 */
                    /* try { // try from 02d99ed0 to 02e99ed3 has its CatchHandler @ 02d99efc */
    uVar1 = System_String__Format_4d2f89c(uVar2,uVar1,0);
                    /* try { // try from 02d99ed4 to 02e99edb has its CatchHandler @ 02d99ef4 */
                    /* try { // try from 02d99edc to 02e99f4f has its CatchHandler @ 02d99898 */
                    /* catch() { ... } // from try @ 02d99bf4 with catch @ 02d99ee0 */
    thunk_FUN_0284d920(PTR_DAT_0606ed58);
    uVar2 = thunk_FUN_0287a350();
                    /* catch() { ... } // from try @ 02d99ad0 with catch @ 02d99eec */
                    /* catch() { ... } // from try @ 02d99b80 with catch @ 02d99ef0 */
                    /* catch() { ... } // from try @ 02d99ed4 with catch @ 02d99ef4 */
    System_NotImplementedException___ctor_4eb5294(uVar2,uVar1,0);
                    /* catch() { ... } // from try @ 02d99aa0 with catch @ 02d99ef8 */
                    /* catch() { ... } // from try @ 02d99ed0 with catch @ 02d99efc */
                    /* catch() { ... } // from try @ 02d99ecc with catch @ 02d99f00 */
    uVar1 = thunk_FUN_0284d920(PTR_DAT_06087598);
                    /* catch() { ... } // from try @ 02d99ec8 with catch @ 02d99f04 */
                    /* catch() { ... } // from try @ 02d99ec4 with catch @ 02d99f08 */
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02d99a70 with catch @ 02d99f0c */
    FUN_028c271c(uVar2,uVar1);
  case 5:
    uVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071ab8);
    _Project_Scripts_Gameplay_States_KeyHolderUnit_KeyHolderUnit___ctor_28e180c(uVar1,0);
    break;
  case 7:
    uVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071e98);
    _Project_Scripts_Gameplay_States_FrozenUnit_FrozenUnit___ctor_28e28d8(uVar1,0);
    break;
  case 8:
    uVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071848);
    _Project_Scripts_Gameplay_States_ScrewedUnit_ScrewedUnit___ctor_28d1bd0(uVar1,0);
    break;
  case 10:
    uVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071728);
    _Project_Scripts_Gameplay_States_SurpriseUnit_SurpriseUnit___ctor_28cf500(uVar1,0);
    break;
  case 0xb:
    uVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060717d8);
    _Project_Scripts_Gameplay_States_StickyUnit_StickyUnit___ctor_28d063c(uVar1,0);
    break;
  case 0xd:
    uVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072270);
    _Project_Scripts_Gameplay_States_ClearableUnits_ClearableUnits___ctor_28f24a4(uVar1,0);
    break;
  case 0xe:
    uVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06087570);
    _Project_Scripts_Gameplay_States_ColoredHammer_ColoredHammer___ctor_28f15ac(uVar1,0);
    break;
  case 0xf:
    uVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06087578);
    _Project_Scripts_Gameplay_States_ColoredStone_ColoredStone___ctor_28ef544(uVar1,0);
    break;
  case 0x12:
    uVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060720b8);
    _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnit___ctor_28eb688(uVar1,0);
    break;
  case 0x13:
    uVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06087580);
    _Project_Scripts_Gameplay_States_MysteryUnit_MysteryUnit___ctor_28d95fc(uVar1,0);
    break;
  case 0x16:
    uVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06072318);
    _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit___ctor_28f3df0(uVar1,0);
    break;
  case 0x18:
    uVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06087588);
    _Project_Scripts_Gameplay_States_RollingParkCoveredUnit_RollingParkCoveredUnit___ctor_28d6620
              (uVar1,0);
  }
  return uVar1;
}

