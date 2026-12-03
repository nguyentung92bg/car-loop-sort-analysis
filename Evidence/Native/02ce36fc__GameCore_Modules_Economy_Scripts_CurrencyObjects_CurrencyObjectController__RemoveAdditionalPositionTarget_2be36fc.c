/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObjectController$$RemoveAdditionalPositionTarget
void _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController__RemoveAdditionalPositionTarget (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController_o* __this, _GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_PositionTarget_o* positionTarget, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.CurrencyObjects.CurrencyObjectController$$RemoveAdditionalPositionTarget
   void 
   _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController__RemoveAdditionalPositionTarget
   (_GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController_o* __this,
   _GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_PositionTarget_o* positionTarget,
   const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController__RemoveAdditionalPositionTarget_2be36fc
               (long param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  int *piVar4;
  long *plVar5;
  
  if ((bRam000000000646f0f4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060821f8);
    bRam000000000646f0f4 = 1;
  }
  plVar5 = *(long **)(param_1 + 0x38);
  if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar2 = *plVar5;
  uVar3 = (ulong)*(ushort *)(lVar2 + 0x12e);
  if (uVar3 != 0) {
    piVar4 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
    do {
      if (*(long *)(piVar4 + -2) == *(long *)PTR_DAT_060821f8) {
                    /* try { // try from 02ce3784 to 02de378f has its CatchHandler @ 02ce38b8 */
        puVar1 = (undefined8 *)(lVar2 + (long)(*piVar4 + 5) * 0x10 + 0x138);
        goto LAB_02ce378c;
      }
      uVar3 = uVar3 - 1;
      piVar4 = piVar4 + 4;
    } while (uVar3 != 0);
  }
                    /* try { // try from 02ce376c to 02de3773 has its CatchHandler @ 02ce38bc */
  puVar1 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_060821f8,5);
LAB_02ce378c:
                    /* WARNING: Could not recover jumptable at 0x02ce37a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar1)(plVar5,param_2,puVar1[1]);
  return;
}

