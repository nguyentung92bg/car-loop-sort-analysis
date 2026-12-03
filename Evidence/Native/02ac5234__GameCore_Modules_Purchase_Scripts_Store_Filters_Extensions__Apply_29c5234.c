/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Filters.Extensions$$Apply
bool _GameCore_Modules_Purchase_Scripts_Store_Filters_Extensions__Apply (_GameCore_Modules_Purchase_Scripts_Store_Filters_FilterType_array* filters, _GameCore_Modules_Purchase_Scripts_Interfaces_IProductHolder_o* data, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Filters.Extensions$$Apply
   bool _GameCore_Modules_Purchase_Scripts_Store_Filters_Extensions__Apply
   (_GameCore_Modules_Purchase_Scripts_Store_Filters_FilterType_array* filters,
   _GameCore_Modules_Purchase_Scripts_Interfaces_IProductHolder_o* data, const MethodInfo* method);
    */

byte _GameCore_Modules_Purchase_Scripts_Store_Filters_Extensions__Apply_29c5234
               (long param_1,undefined8 param_2)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  bool bVar4;
  ulong uVar5;
  long *plStack_38;
  
  plStack_38 = (long *)0x0;
  if (param_1 == 0) {
LAB_02ac52dc:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02ac524c to 02bc5257 has its CatchHandler @ 02ac5904 */
  iVar2 = (int)*(ulong *)(param_1 + 0x18);
  bVar4 = 0 < iVar2;
  if (0 < iVar2) {
    uVar5 = 0;
                    /* try { // try from 02ac526c to 02bc531f has its CatchHandler @ 02ac5944 */
    uVar3 = *(ulong *)(param_1 + 0x18) & 0xffffffff;
    do {
      if (uVar3 <= uVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
      uVar3 = _GameCore_Modules_Purchase_Scripts_Store_Filters_FiltersHelper__TryGetFilter_29cc100
                        (*(undefined4 *)(param_1 + 0x20 + uVar5 * 4),&plStack_38);
      if ((uVar3 & 1) != 0) {
        if (plStack_38 == (long *)0x0) goto LAB_02ac52dc;
        uVar3 = (**(code **)(*plStack_38 + 0x188))
                          (plStack_38,param_2,*(undefined8 *)(*plStack_38 + 400));
        if ((uVar3 & 1) == 0) break;
      }
      uVar1 = *(uint *)(param_1 + 0x18);
      uVar3 = (ulong)uVar1;
      uVar5 = uVar5 + 1;
      bVar4 = (long)uVar5 < (long)(int)uVar1;
    } while ((long)uVar5 < (long)(int)uVar1);
  }
  return ~bVar4 & 1;
}

