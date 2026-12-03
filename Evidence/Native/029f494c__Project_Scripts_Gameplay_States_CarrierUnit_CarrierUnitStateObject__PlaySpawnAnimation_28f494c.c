/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnitStateObject$$PlaySpawnAnimation
void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject__PlaySpawnAnimation (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject_o* __this, System_Collections_Generic_IReadOnlyList_Vehicle__o* childVehicles, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnitStateObject$$PlaySpawnAnimation
   void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject__PlaySpawnAnimation
   (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject_o* __this,
   System_Collections_Generic_IReadOnlyList_Vehicle__o* childVehicles, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject__PlaySpawnAnimation_28f494c
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined8 param_4,long *param_5)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  int iVar11;
  undefined8 uVar12;
  
  if ((bRam000000000646d77e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060722d8);
    FUN_028c25b8(PTR_DAT_060722e0);
    bRam000000000646d77e = 1;
  }
  puVar3 = PTR_DAT_060722e0;
  puVar2 = PTR_DAT_060722d8;
  uVar1 = _UNK_012b5c00;
  if (param_5 != (long *)0x0) {
    iVar11 = 0;
    do {
      lVar7 = *param_5;
      uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
            puVar5 = (undefined8 *)(lVar7 + (long)*piVar10 * 0x10 + 0x138);
            goto LAB_029f4a00;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(param_5,*(long *)puVar2,0);
LAB_029f4a00:
                    /* try { // try from 029f4a08 to 02af4a13 has its CatchHandler @ 029f4a38 */
      iVar4 = (*(code *)*puVar5)(param_5,puVar5[1]);
      if (iVar4 <= iVar11) {
        return;
      }
      lVar8 = *param_5;
      lVar7 = *(long *)puVar3;
      uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar9 != 0) {
                    /* try { // try from 029f4a28 to 02af4a33 has its CatchHandler @ 029f4a80 */
        piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
                    /* try { // try from 029f4a34 to 02af4a67 has its CatchHandler @ 029f4860 */
          if (*(long *)(piVar10 + -2) == lVar7) {
            puVar5 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
            goto LAB_029f4a60;
          }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f4a08 with catch @ 029f4a38
                        */
          uVar9 = uVar9 - 1;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f48ec with catch @ 029f4a3c
                        */
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f493c with catch @ 029f4a44
                        */
      puVar5 = (undefined8 *)FUN_028afe54(param_5,lVar7,0);
LAB_029f4a60:
                    /* try { // try from 029f4a68 to 02af4a6b has its CatchHandler @ 029f4a80 */
      lVar7 = (*(code *)*puVar5)(param_5,iVar11,puVar5[1]);
                    /* try { // try from 029f4a70 to 02af4a73 has its CatchHandler @ 029f4a74 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f4a70 with catch @ 029f4a74
                        */
                    /* try { // try from 029f4a78 to 02af4a7b has its CatchHandler @ 029f4ad0 */
      if ((lVar7 == 0) || (*(long *)(lVar7 + 0x38) == 0)) break;
                    /* try { // try from 029f4a7c to 02af4abb has its CatchHandler @ 029f4860 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f4a28 with catch @ 029f4a80
                       catch(type#1 @ 00000000) { ... } // from try @ 029f4a68 with catch @ 029f4a80
                        */
      uVar12 = UnityEngine_Transform__get_position_5873c08(*(long *)(lVar7 + 0x38),0);
      lVar8 = *param_5;
      lVar7 = *(long *)puVar3;
      uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == lVar7) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f4a78 with catch @ 029f4ad0
                       catch(type#1 @ 00000000) { ... } // from try @ 029f4ac4 with catch @ 029f4ad0
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f4be4 with catch @ 029f4ad4
                       catch(type#1 @ 00000000) { ... } // from try @ 029f4c38 with catch @ 029f4ad4
                        */
            puVar5 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
            goto LAB_029f4ad8;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
                    /* try { // try from 029f4abc to 02af4abf has its CatchHandler @ 029f4ac0 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f4abc with catch @ 029f4ac0
                        */
                    /* try { // try from 029f4ac4 to 02af4ac7 has its CatchHandler @ 029f4ad0 */
      puVar5 = (undefined8 *)FUN_028afe54(param_5,lVar7,0);
                    /* try { // try from 029f4ac8 to 02af4ad3 has its CatchHandler @ 029f4860 */
LAB_029f4ad8:
      uVar6 = (*(code *)*puVar5)(param_5,iVar11,puVar5[1]);
      _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject__JumpToCell_28f5d5c
                (uVar12,uVar1,param_3,param_4,uVar6);
      iVar11 = iVar11 + 1;
    } while( true );
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

