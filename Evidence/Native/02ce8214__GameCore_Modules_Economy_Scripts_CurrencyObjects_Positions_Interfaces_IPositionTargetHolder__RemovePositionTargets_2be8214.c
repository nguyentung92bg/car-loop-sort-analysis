/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.Positions.Interfaces.IPositionTargetHolder$$RemovePositionTargets
void _GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_Interfaces_IPositionTargetHolder__RemovePositionTargets (_GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_Interfaces_IPositionTargetHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.CurrencyObjects.Positions.Interfaces.IPositionTargetHolder$$RemovePositionTargets
   void 
   _GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_Interfaces_IPositionTargetHolder__RemovePositionTargets
   (_GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_Interfaces_IPositionTargetHolder_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_Interfaces_IPositionTargetHolder__RemovePositionTargets_2be8214
               (long *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  int *piVar6;
  
  puVar1 = PTR_DAT_060771c8;
  if ((bRam000000000646f112 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060771c8);
    FUN_028c25b8(PTR_DAT_060723e8);
    bRam000000000646f112 = 1;
  }
  lVar3 = *param_1;
  uVar5 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar3 + (long)*piVar6 * 0x10 + 0x138);
        goto LAB_02ce82a4;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0);
LAB_02ce82a4:
                    /* try { // try from 02ce82a8 to 02de83cb has its CatchHandler @ 02ce82a8
                       catch() { ... } // from try @ 02ce82a8 with catch @ 02ce82a8
                       catch() { ... } // from try @ 02ce849c with catch @ 02ce82a8
                       catch() { ... } // from try @ 02ce8568 with catch @ 02ce82a8
                       catch() { ... } // from try @ 02ce8570 with catch @ 02ce82a8
                       catch() { ... } // from try @ 02ce8628 with catch @ 02ce82a8 */
  lVar3 = (*(code *)*puVar2)(param_1,puVar2[1]);
  puVar1 = PTR_DAT_060723e8;
  if (lVar3 != 0) {
    if (0 < (int)*(ulong *)(lVar3 + 0x18)) {
      uVar5 = 0;
      uVar4 = *(ulong *)(lVar3 + 0x18) & 0xffffffff;
      do {
        if (uVar4 <= uVar5) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        if (**(long **)(*(long *)puVar1 + 0xb8) == 0) goto LAB_02ce8320;
        _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObjectController__RemoveAdditionalPositionTarget_2be36fc
                  (**(long **)(*(long *)puVar1 + 0xb8),*(undefined8 *)(lVar3 + 0x20 + uVar5 * 8),0);
        uVar4 = (ulong)*(uint *)(lVar3 + 0x18);
        uVar5 = uVar5 + 1;
      } while ((long)uVar5 < (long)(int)*(uint *)(lVar3 + 0x18));
    }
    return;
  }
LAB_02ce8320:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

