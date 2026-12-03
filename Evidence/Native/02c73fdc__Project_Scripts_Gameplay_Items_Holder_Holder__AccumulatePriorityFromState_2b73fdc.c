/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$AccumulatePriorityFromState
void _Project_Scripts_Gameplay_Items_Holder_Holder__AccumulatePriorityFromState (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, _Project_Scripts_Gameplay_Interfaces_ITransferPriorityHolder_o* priorityHolder, _Project_Scripts_Gameplay_Items_GameUnitID_o** unitID, int32_t* priority, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$AccumulatePriorityFromState
   void _Project_Scripts_Gameplay_Items_Holder_Holder__AccumulatePriorityFromState
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this,
   _Project_Scripts_Gameplay_Interfaces_ITransferPriorityHolder_o* priorityHolder,
   _Project_Scripts_Gameplay_Items_GameUnitID_o** unitID, int32_t* priority, const MethodInfo*
   method); */

void _Project_Scripts_Gameplay_Items_Holder_Holder__AccumulatePriorityFromState_2b73fdc
               (long param_1,long *param_2,undefined8 *param_3,int *param_4)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  long lVar11;
  
  if ((bRam000000000646ed34 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080020);
    FUN_028c25b8(PTR_DAT_06076130);
    bRam000000000646ed34 = 1;
  }
  puVar2 = PTR_DAT_06076130;
  if (param_2 != (long *)0x0) {
    lVar7 = *param_2;
    uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_06076130) {
                    /* try { // try from 02c74078 to 02d740fb has its CatchHandler @ 02c7436c */
          puVar5 = (undefined8 *)(lVar7 + (long)(*piVar10 + 1) * 0x10 + 0x138);
          goto LAB_02c74080;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(param_2,*(long *)PTR_DAT_06076130,1);
LAB_02c74080:
    uVar6 = (*(code *)*puVar5)(param_2,puVar5[1]);
    *param_3 = uVar6;
    thunk_FUN_028d9024(param_3,uVar6);
    lVar8 = *param_2;
    lVar11 = *(long *)(param_1 + 0xf0);
    lVar7 = *(long *)puVar2;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == lVar7) {
          puVar5 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
          goto LAB_02c740ec;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(param_2,lVar7,0);
LAB_02c740ec:
    uVar3 = (*(code *)*puVar5)(param_2,puVar5[1]);
    if (lVar11 != 0) {
      uVar9 = System_Collections_Generic_HashSet_Int32Enum___Add_4ad1f58
                        (lVar11,uVar3,*(undefined8 *)PTR_DAT_06080020);
      if ((uVar9 & 1) != 0) {
        lVar8 = *param_2;
        iVar1 = *param_4;
        lVar7 = *(long *)puVar2;
        uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
                    /* try { // try from 02c74128 to 02d74133 has its CatchHandler @ 02c74344 */
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == lVar7) {
              puVar5 = (undefined8 *)(lVar8 + (long)(*piVar10 + 2) * 0x10 + 0x138);
              goto LAB_02c7416c;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
                    /* try { // try from 02c74150 to 02d74153 has its CatchHandler @ 02c74324 */
        puVar5 = (undefined8 *)FUN_028afe54(param_2,lVar7,2);
LAB_02c7416c:
                    /* try { // try from 02c74170 to 02d7417b has its CatchHandler @ 02c74320 */
        iVar4 = (*(code *)*puVar5)(param_2,puVar5[1]);
        *param_4 = iVar4 + iVar1;
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

