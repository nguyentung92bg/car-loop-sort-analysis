/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Containers.BundleContainer$$ResetContent
void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContainer__ResetContent (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Containers.BundleContainer$$ResetContent
   void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContainer__ResetContent
   (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContainer_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContainer__ResetContent_29c89a4
               (long param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 0x80);
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 02ac89b8 to 02bc89c3 has its CatchHandler @ 02ac8d6c */
    (**(code **)(*plVar1 + 0x178))(plVar1,*(undefined8 *)(*plVar1 + 0x180));
    plVar1 = *(long **)(param_1 + 0x88);
                    /* try { // try from 02ac89c4 to 02bc8a2b has its CatchHandler @ 02ac8798 */
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 0x178))(plVar1,*(undefined8 *)(*plVar1 + 0x180));
      plVar1 = *(long **)(param_1 + 0x90);
      if (plVar1 != (long *)0x0) {
        (**(code **)(*plVar1 + 0x178))(plVar1,*(undefined8 *)(*plVar1 + 0x180));
        plVar1 = *(long **)(param_1 + 0x98);
        if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02ac89fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar1 + 0x178))(plVar1,*(undefined8 *)(*plVar1 + 0x180));
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

