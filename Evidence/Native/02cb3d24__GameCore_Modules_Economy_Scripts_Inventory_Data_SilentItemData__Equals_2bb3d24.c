/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Data.SilentItemData$$Equals
bool _GameCore_Modules_Economy_Scripts_Inventory_Data_SilentItemData__Equals (_GameCore_Modules_Economy_Scripts_Inventory_Data_SilentItemData_o* __this, Il2CppObject* silentItemData, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.Inventory.Data.SilentItemData$$Equals
   bool _GameCore_Modules_Economy_Scripts_Inventory_Data_SilentItemData__Equals
   (_GameCore_Modules_Economy_Scripts_Inventory_Data_SilentItemData_o* __this, Il2CppObject*
   silentItemData, const MethodInfo* method); */

bool _GameCore_Modules_Economy_Scripts_Inventory_Data_SilentItemData__Equals_2bb3d24
               (long param_1,long *param_2)

{
  byte bVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lStack_30;
  long lStack_28;
  
  if ((bRam000000000646efb5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06075d30);
    FUN_028c25b8(PTR_DAT_06081638);
    bRam000000000646efb5 = 1;
  }
  if (param_2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06081638 + 0x130);
                    /* try { // try from 02cb3d8c to 02db3d93 has its CatchHandler @ 02cb452c */
    if ((bVar1 <= *(byte *)(*param_2 + 0x130)) &&
       (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06081638))
    {
      if (param_2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lStack_28 = param_2[3];
      lStack_30 = param_2[2];
                    /* try { // try from 02cb3db0 to 02db3dc7 has its CatchHandler @ 02cb4538 */
      uVar2 = thunk_FUN_02879f80(*(undefined8 *)PTR_DAT_06075d30,&lStack_30);
      uVar3 = _GameCore_Modules_Economy_Scripts_Inventory_Data_ItemID__Equals_2bb3090
                        (param_1 + 0x10,uVar2);
      if (((uVar3 & 1) != 0) && (*(int *)(param_1 + 0x20) == (int)param_2[4])) {
                    /* try { // try from 02cb3de4 to 02db3deb has its CatchHandler @ 02cb4574 */
        return *(int *)(param_1 + 0x24) == *(int *)((long)param_2 + 0x24);
      }
    }
  }
                    /* try { // try from 02cb3df8 to 02db3dff has its CatchHandler @ 02cb4528 */
  return false;
}

