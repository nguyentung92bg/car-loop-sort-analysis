/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBoosterController$$TryToSelectGameUnitWithBooster
void _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController__TryToSelectGameUnitWithBooster (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController_o* __this, _Project_Scripts_Gameplay_Interfaces_ISelectableGameUnit_o* gameUnit, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBoosterController$$TryToSelectGameUnitWithBooster
   void 
   _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController__TryToSelectGameUnitWithBooster
   (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController_o* __this,
   _Project_Scripts_Gameplay_Interfaces_ISelectableGameUnit_o* gameUnit, const MethodInfo* method);
    */

void _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBoosterController__TryToSelectGameUnitWithBooster_2bf2ba0
               (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined8 *puVar6;
  ulong uVar7;
  int *piVar8;
  int iVar9;
  
  if ((bRam000000000646f15f & 1) == 0) {
                    /* try { // try from 02cf2bc4 to 02df2bc7 has its CatchHandler @ 02cf2be4 */
    FUN_028c25b8(PTR_DAT_06082548);
                    /* try { // try from 02cf2bd8 to 02df2bdb has its CatchHandler @ 02cf2bf8 */
    FUN_028c25b8(PTR_DAT_06082550);
                    /* try { // try from 02cf2bdc to 02df2bdf has its CatchHandler @ 02cf2bf4 */
                    /* try { // try from 02cf2be0 to 02df2be3 has its CatchHandler @ 02cf2be8 */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02cf2bc4 with catch @ 02cf2be4
                       try { // try from 02cf2be4 to 02df2c1b has its CatchHandler @ 02cf2a74 */
    FUN_028c25b8(PTR_DAT_06082558);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02cf2be0 with catch @ 02cf2be8
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02cf2b30 with catch @ 02cf2bec
                        */
    bRam000000000646f15f = 1;
  }
  puVar2 = PTR_DAT_06082558;
  puVar1 = PTR_DAT_06082548;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02cf2b08 with catch @ 02cf2bf0
                        */
  lVar3 = *(long *)(param_1 + 0x28);
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02cf2bdc with catch @ 02cf2bf4
                        */
  if (lVar3 != 0) {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02cf2bd8 with catch @ 02cf2bf8
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02cf2b9c with catch @ 02cf2bfc
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02cf2b7c with catch @ 02cf2c00
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02cf2b84 with catch @ 02cf2c04
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02cf2b5c with catch @ 02cf2c08
                        */
    iVar9 = 0;
    do {
      if (*(int *)(lVar3 + 0x18) <= iVar9) {
        return;
      }
                    /* try { // try from 02cf2c1c to 02df2c1f has its CatchHandler @ 02cf2c4c */
                    /* try { // try from 02cf2c20 to 02df2c6b has its CatchHandler @ 02cf2a74 */
      uVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar3,iVar9,*(undefined8 *)puVar2);
      plVar5 = (long *)thunk_FUN_0287a254(uVar4,*(undefined8 *)puVar1);
      if (plVar5 != (long *)0x0) {
        lVar3 = *plVar5;
        uVar7 = (ulong)*(ushort *)(lVar3 + 0x12e);
        if (uVar7 != 0) {
          piVar8 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
          do {
                    /* catch() { ... } // from try @ 02cf2c1c with catch @ 02cf2c4c */
            if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02cf2c6c with catch @ 02cf2c78
                        */
              puVar6 = (undefined8 *)(lVar3 + (long)*piVar8 * 0x10 + 0x138);
              goto LAB_02cf2c80;
            }
            uVar7 = uVar7 - 1;
            piVar8 = piVar8 + 4;
          } while (uVar7 != 0);
        }
                    /* try { // try from 02cf2c6c to 02df2c77 has its CatchHandler @ 02cf2c78 */
        puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar1,0);
LAB_02cf2c80:
        uVar7 = (*(code *)*puVar6)(plVar5,puVar6[1]);
        if ((uVar7 & 1) != 0) {
          lVar3 = *plVar5;
          uVar7 = (ulong)*(ushort *)(lVar3 + 0x12e);
          if (uVar7 == 0) goto LAB_02cf2ce4;
          piVar8 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
          goto LAB_02cf2ccc;
        }
      }
      lVar3 = *(long *)(param_1 + 0x28);
      iVar9 = iVar9 + 1;
    } while (lVar3 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
  while( true ) {
    uVar7 = uVar7 - 1;
    piVar8 = piVar8 + 4;
    if (uVar7 == 0) break;
LAB_02cf2ccc:
    if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
      puVar6 = (undefined8 *)(lVar3 + (long)(*piVar8 + 1) * 0x10 + 0x138);
      goto LAB_02cf2d04;
    }
  }
LAB_02cf2ce4:
  puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar1,1);
LAB_02cf2d04:
                    /* WARNING: Could not recover jumptable at 0x02cf2d20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar6)(plVar5,param_2,puVar6[1]);
  return;
}

