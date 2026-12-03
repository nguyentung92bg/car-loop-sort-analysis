/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Containers.BundleContainer$$OnReset
void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContainer__OnReset (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Containers.BundleContainer$$OnReset
   void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContainer__OnReset
   (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContainer_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContainer__OnReset_29c8b98
               (long param_1)

{
  undefined *puVar1;
  long *plVar2;
  
  puVar1 = PTR_DAT_06077e30;
                    /* try { // try from 02ac8bb4 to 02bc8bbb has its CatchHandler @ 02ac8c5c */
  if ((bRam000000000646df1a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077e30);
                    /* try { // try from 02ac8bc8 to 02bc8bd3 has its CatchHandler @ 02ac8c50 */
    bRam000000000646df1a = 1;
  }
  _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_StoreContainer_object___OnReset_39d3dc0
            (param_1,*(undefined8 *)puVar1);
  plVar2 = *(long **)(param_1 + 0x80);
                    /* try { // try from 02ac8be0 to 02bc8beb has its CatchHandler @ 02ac8c4c */
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x178))(plVar2,*(undefined8 *)(*plVar2 + 0x180));
    plVar2 = *(long **)(param_1 + 0x88);
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 0x178))(plVar2,*(undefined8 *)(*plVar2 + 0x180));
      plVar2 = *(long **)(param_1 + 0x90);
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 0x178))(plVar2,*(undefined8 *)(*plVar2 + 0x180));
        plVar2 = *(long **)(param_1 + 0x98);
        if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02ac89fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar2 + 0x178))(plVar2,*(undefined8 *)(*plVar2 + 0x180));
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

