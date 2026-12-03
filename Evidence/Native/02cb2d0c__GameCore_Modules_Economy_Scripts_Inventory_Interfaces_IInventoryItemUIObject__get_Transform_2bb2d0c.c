/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Interfaces.IInventoryItemUIObject$$get_Transform
UnityEngine_Transform_o* _GameCore_Modules_Economy_Scripts_Inventory_Interfaces_IInventoryItemUIObject__get_Transform (_GameCore_Modules_Economy_Scripts_Inventory_Interfaces_IInventoryItemUIObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.Inventory.Interfaces.IInventoryItemUIObject$$get_Transform
   UnityEngine_Transform_o*
   _GameCore_Modules_Economy_Scripts_Inventory_Interfaces_IInventoryItemUIObject__get_Transform
   (_GameCore_Modules_Economy_Scripts_Inventory_Interfaces_IInventoryItemUIObject_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_Inventory_Interfaces_IInventoryItemUIObject__get_Transform_2bb2d0c
               (long *param_1)

{
  byte bVar1;
  
  if ((bRam000000000646efa6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e80);
    bRam000000000646efa6 = 1;
  }
  if (param_1 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06072e80 + 0x130);
    if ((bVar1 <= *(byte *)(*param_1 + 0x130)) &&
       (*(long *)(*(long *)(*param_1 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06072e80))
    {
      if (pcRam00000000064805e8 == (code *)0x0) {
        pcRam00000000064805e8 = (code *)FUN_028c257c(&UNK_012b189f);
      }
                    /* WARNING: Could not recover jumptable at 0x059657f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam00000000064805e8)(param_1);
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2bcc(param_1);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

