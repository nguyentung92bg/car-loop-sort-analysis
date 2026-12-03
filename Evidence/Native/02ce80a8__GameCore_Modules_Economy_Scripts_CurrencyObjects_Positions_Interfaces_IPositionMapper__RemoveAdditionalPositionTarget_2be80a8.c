/* IL2CPP: _GameCore.Modules.Economy.Scripts.CurrencyObjects.Positions.Interfaces.IPositionMapper$$RemoveAdditionalPositionTarget
void _GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_Interfaces_IPositionMapper__RemoveAdditionalPositionTarget (_GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_Interfaces_IPositionMapper_o* __this, _GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_PositionTarget_o* target, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.CurrencyObjects.Positions.Interfaces.IPositionMapper$$RemoveAdditionalPositionTarget
   void 
   _GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_Interfaces_IPositionMapper__RemoveAdditionalPositionTarget
   (_GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_Interfaces_IPositionMapper_o*
   __this, _GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_PositionTarget_o* target,
   const MethodInfo* method); */

uint _GameCore_Modules_Economy_Scripts_CurrencyObjects_Positions_Interfaces_IPositionMapper__RemoveAdditionalPositionTarget_2be80a8
               (long *param_1,undefined8 param_2)

{
  undefined *puVar1;
  uint uVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02ce808c with catch @ 02ce80a8
                       catch(type#2 @ 00000000) { ... } // from try @ 02ce80a0 with catch @ 02ce80a8
                        */
  puVar1 = PTR_DAT_060821f8;
  if ((bRam000000000646f110 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060821f8);
    FUN_028c25b8(PTR_DAT_060822d8);
    bRam000000000646f110 = 1;
  }
  lVar4 = *param_1;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
        puVar3 = (undefined8 *)(lVar4 + (long)(*piVar6 + 1) * 0x10 + 0x138);
        goto LAB_02ce8140;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,1);
LAB_02ce8140:
  lVar4 = (*(code *)*puVar3)(param_1,puVar3[1]);
  if (lVar4 != 0) {
    uVar2 = System_Array__IndexOf_object__32d529c
                      (*(undefined8 *)(lVar4 + 0x10),param_2,0,*(undefined4 *)(lVar4 + 0x18),
                       *(undefined8 *)
                        (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)PTR_DAT_060822d8
                                                                          + 0x20) + 0xc0) + 0xd0) +
                                            0x20) + 0xc0) + 0x158));
    if (-1 < (int)uVar2) {
      System_Collections_Generic_List_object___RemoveAt_35b5154(lVar4,uVar2);
    }
    return ~uVar2 >> 0x1f;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

