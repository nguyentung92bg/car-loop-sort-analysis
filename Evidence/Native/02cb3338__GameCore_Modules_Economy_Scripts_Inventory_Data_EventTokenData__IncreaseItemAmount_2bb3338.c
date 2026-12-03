/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Data.EventTokenData$$IncreaseItemAmount
void _GameCore_Modules_Economy_Scripts_Inventory_Data_EventTokenData__IncreaseItemAmount (_GameCore_Modules_Economy_Scripts_Inventory_Data_EventTokenData_o* __this, int32_t amount, int32_t source, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Data.EventTokenData$$IncreaseItemAmount
   void _GameCore_Modules_Economy_Scripts_Inventory_Data_EventTokenData__IncreaseItemAmount
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_EventTokenData_o* __this, int32_t amount,
   int32_t source, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_Data_EventTokenData__IncreaseItemAmount_2bb3338
               (long param_1,int param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  long *plVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  int *piVar9;
  
  puVar1 = PTR_DAT_06072460;
  if ((bRam000000000646efac & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072988);
    FUN_028c25b8(PTR_DAT_06072460);
    bRam000000000646efac = 1;
  }
  puVar2 = PTR_DAT_06072988;
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
                    /* try { // try from 02cb33a4 to 02db33d7 has its CatchHandler @ 02cb3ac4 */
    plVar3 = (long *)_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__GetLiveEvent_2ae7890
                               (**(long **)(*(long *)puVar1 + 0xb8),*(undefined4 *)(param_1 + 0x2c),
                                0);
    plVar4 = (long *)thunk_FUN_0287a254(plVar3,*(undefined8 *)puVar2);
    if (plVar4 != (long *)0x0) {
      if (plVar3 == (long *)0x0) goto LAB_02cb3488;
      uVar5 = (**(code **)(*plVar3 + 0x2b8))(plVar3,*(undefined8 *)(*plVar3 + 0x2c0));
      if ((uVar5 & 1) != 0) {
        lVar8 = *plVar4;
        lVar7 = *(long *)puVar2;
        uVar5 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar5 != 0) {
                    /* try { // try from 02cb33f0 to 02db33f7 has its CatchHandler @ 02cb3ab0 */
          piVar9 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == lVar7) {
                    /* try { // try from 02cb3438 to 02db3477 has its CatchHandler @ 02cb3aa4 */
              puVar6 = (undefined8 *)(lVar8 + (long)(*piVar9 + 6) * 0x10 + 0x138);
              goto LAB_02cb3440;
            }
            uVar5 = uVar5 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar5 != 0);
        }
        puVar6 = (undefined8 *)FUN_028afe54(plVar4,lVar7,6);
LAB_02cb3440:
        (*(code *)*puVar6)(plVar4,param_2,param_3,puVar6[1]);
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + param_2;
                    /* WARNING: Could not recover jumptable at 0x02cb3484. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar3 + 0x518))(plVar3,param_2,*(undefined8 *)(*plVar3 + 0x520));
        return;
      }
    }
    return;
  }
LAB_02cb3488:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

