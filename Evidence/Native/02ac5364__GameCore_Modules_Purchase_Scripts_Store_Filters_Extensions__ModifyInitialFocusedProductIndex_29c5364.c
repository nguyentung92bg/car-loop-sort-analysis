/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.Filters.Extensions$$ModifyInitialFocusedProductIndex
void _GameCore_Modules_Purchase_Scripts_Store_Filters_Extensions__ModifyInitialFocusedProductIndex (_GameCore_Modules_Purchase_Scripts_Store_Filters_FilterType_array* filters, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Purchase.Scripts.Store.Filters.Extensions$$ModifyInitialFocusedProductIndex
   void 
   _GameCore_Modules_Purchase_Scripts_Store_Filters_Extensions__ModifyInitialFocusedProductIndex
   (_GameCore_Modules_Purchase_Scripts_Store_Filters_FilterType_array* filters, const MethodInfo*
   method); */

void _GameCore_Modules_Purchase_Scripts_Store_Filters_Extensions__ModifyInitialFocusedProductIndex_29c5364
               (long param_1)

{
  ulong uVar1;
  ulong uVar2;
  long *plStack_28;
  
  plStack_28 = (long *)0x0;
  if (param_1 != 0) {
    if (0 < (int)*(ulong *)(param_1 + 0x18)) {
      uVar2 = 0;
      uVar1 = *(ulong *)(param_1 + 0x18) & 0xffffffff;
      do {
        if (uVar1 <= uVar2) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        uVar1 = _GameCore_Modules_Purchase_Scripts_Store_Filters_FiltersHelper__TryGetFilter_29cc100
                          (*(undefined4 *)(param_1 + 0x20 + uVar2 * 4),&plStack_28);
        if ((uVar1 & 1) != 0) {
                    /* try { // try from 02ac53ac to 02bc53b3 has its CatchHandler @ 02ac5868 */
          if (plStack_28 == (long *)0x0) goto LAB_02ac53e4;
          (**(code **)(*plStack_28 + 0x1a8))(plStack_28,*(undefined8 *)(*plStack_28 + 0x1b0));
        }
        uVar1 = (ulong)*(uint *)(param_1 + 0x18);
                    /* try { // try from 02ac53c4 to 02bc53cf has its CatchHandler @ 02ac5864 */
        uVar2 = uVar2 + 1;
      } while ((long)uVar2 < (long)(int)*(uint *)(param_1 + 0x18));
    }
    return;
  }
LAB_02ac53e4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

