/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnit$$GetStateInfo
_Project_Scripts_Gameplay_Items_States_StateInfo_o* _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__GetStateInfo (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnit$$GetStateInfo
   _Project_Scripts_Gameplay_Items_States_StateInfo_o*
   _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__GetStateInfo
   (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit_o* __this, const MethodInfo* method);
    */

undefined8
_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnit__GetStateInfo_28f43d4(long param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_06071420;
  if ((bRam000000000646d76d & 1) == 0) {
                    /* try { // try from 029f43f4 to 02af43ff has its CatchHandler @ 029f4404 */
    FUN_028c25b8(PTR_DAT_060715d0);
                    /* try { // try from 029f4400 to 02af445f has its CatchHandler @ 029f4280 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f43f4 with catch @ 029f4404
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f42d8 with catch @ 029f4408
                        */
    FUN_028c25b8(PTR_DAT_06071420);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f4340 with catch @ 029f4410
                        */
    bRam000000000646d76d = 1;
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f4378 with catch @ 029f4414
                        */
  lVar3 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar1);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f42fc with catch @ 029f441c
                        */
  if ((((*(long *)(param_1 + 0x30) == 0) ||
       (uVar2 = _Project_Scripts_Gameplay_Items_GameUnit__get_ItemType_2b65020
                          (*(long *)(param_1 + 0x30),0), lVar3 == 0)) ||
      (lVar3 = _Project_Scripts_Gameplay_States_StatesHelper__GetInitializer_28cbb5c
                         (lVar3,param_1,uVar2,0), lVar3 == 0)) ||
     (lVar3 = *(long *)(lVar3 + 0x20), lVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f4468 with catch @ 029f4474
                        */
    FUN_028c284c();
  }
                    /* try { // try from 029f4460 to 02af4463 has its CatchHandler @ 029f4464 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f4460 with catch @ 029f4464
                        */
                    /* try { // try from 029f4468 to 02af446b has its CatchHandler @ 029f4474 */
                    /* try { // try from 029f446c to 02af4477 has its CatchHandler @ 029f4280 */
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

