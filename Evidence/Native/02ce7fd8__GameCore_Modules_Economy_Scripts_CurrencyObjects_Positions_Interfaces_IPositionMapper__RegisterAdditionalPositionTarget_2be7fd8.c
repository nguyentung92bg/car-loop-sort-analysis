/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.Positions.Interfaces.IPositionMapper$$RegisterAdditionalPositionTarget
void _GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_Interfaces_IPositionMapper__RegisterAdditionalPositionTarget (_GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_Interfaces_IPositionMapper_o* __this, _GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_PositionTarget_o* target, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x036b4668) */
/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.CurrencyObjects.Positions.Interfaces.IPositionMapper$$RegisterAdditionalPositionTarget
   void 
   _GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_Interfaces_IPositionMapper__RegisterAdditionalPositionTarget
   (_GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_Interfaces_IPositionMapper_o*
   __this, _GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_PositionTarget_o* target,
   const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_Interfaces_IPositionMapper__RegisterAdditionalPositionTarget_2be7fd8
               (long *param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined8 in_x6;
  undefined8 in_x7;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  undefined8 unaff_x30;
  
  puVar1 = PTR_DAT_060821f8;
                    /* try { // try from 02ce7fe4 to 02de7feb has its CatchHandler @ 02ce8038 */
                    /* try { // try from 02ce7ff8 to 02de7fff has its CatchHandler @ 02ce8030 */
  if ((bRam000000000646f10f & 1) == 0) {
                    /* try { // try from 02ce8000 to 02de8023 has its CatchHandler @ 02ce7ebc */
    FUN_028c25b8(PTR_DAT_060821f8);
    FUN_028c25b8(PTR_DAT_060822d0);
    bRam000000000646f10f = 1;
  }
  lVar4 = *param_1;
                    /* try { // try from 02ce8024 to 02de8027 has its CatchHandler @ 02ce8044 */
                    /* try { // try from 02ce8028 to 02de802b has its CatchHandler @ 02ce803c */
  uVar6 = (ulong)*(ushort *)(lVar4 + 0x12e);
                    /* try { // try from 02ce802c to 02de805b has its CatchHandler @ 02ce7ebc */
  if (uVar6 != 0) {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02ce7ff8 with catch @ 02ce8030
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02ce7fc4 with catch @ 02ce8034
                        */
    piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02ce7fe4 with catch @ 02ce8038
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02ce8028 with catch @ 02ce803c
                        */
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02ce7fc8 with catch @ 02ce8040
                        */
      if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
                    /* try { // try from 02ce8060 to 02de808b has its CatchHandler @ 02ce7ebc */
        puVar2 = (undefined8 *)(lVar4 + (long)(*piVar7 + 1) * 0x10 + 0x138);
        goto LAB_02ce8070;
      }
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02ce8024 with catch @ 02ce8044
                        */
      uVar6 = uVar6 - 1;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02ce7fb0 with catch @ 02ce8048
                        */
      piVar7 = piVar7 + 4;
                    /* catch(type#1 @ 05c8cf78) { ... } // from try @ 02ce7f90 with catch @ 02ce804c
                        */
    } while (uVar6 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,1);
                    /* try { // try from 02ce805c to 02de805f has its CatchHandler @ 02ce8084 */
LAB_02ce8070:
  lVar4 = (*(code *)*puVar2)(param_1,puVar2[1]);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* catch() { ... } // from try @ 02ce805c with catch @ 02ce8084 */
                    /* try { // try from 02ce808c to 02de8093 has its CatchHandler @ 02ce80a8 */
                    /* try { // try from 02ce8094 to 02de809f has its CatchHandler @ 02ce7ebc */
  iVar3 = *(int *)(lVar4 + 0x18);
                    /* try { // try from 02ce80a0 to 02de80a7 has its CatchHandler @ 02ce80a8 */
  if (*(long *)(lVar4 + 0x10) != 0) {
    if (iVar3 == *(int *)(*(long *)(lVar4 + 0x10) + 0x18)) {
      System_Collections_Generic_List_object___EnsureCapacity_35b3dc0
                (lVar4,iVar3 + 1,
                 *(undefined8 *)
                  (*(long *)(*(long *)(*(long *)PTR_DAT_060822d0 + 0x20) + 0xc0) + 0x78));
      iVar3 = *(int *)(lVar4 + 0x18);
    }
    if (0 < iVar3) {
      System_Array__Copy_4ed5c64
                (*(undefined8 *)(lVar4 + 0x10),0,*(undefined8 *)(lVar4 + 0x10),1,iVar3,0,in_x6,in_x7
                 ,unaff_x30);
    }
    lVar5 = *(long *)(lVar4 + 0x10);
    if (lVar5 != 0) {
      if (*(int *)(lVar5 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      *(undefined8 *)(lVar5 + 0x20) = param_2;
      thunk_FUN_028d9024((undefined8 *)(lVar5 + 0x20),param_2);
      *(ulong *)(lVar4 + 0x18) =
           CONCAT44((int)((ulong)*(undefined8 *)(lVar4 + 0x18) >> 0x20) + 1,
                    (int)*(undefined8 *)(lVar4 + 0x18) + 1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

