/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Containers.ExpandButtonContainer$$Expand
void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_ExpandButtonContainer__Expand (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_ExpandButtonContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Containers.ExpandButtonContainer$$Expand
   void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_ExpandButtonContainer__Expand
   (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_ExpandButtonContainer_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_ExpandButtonContainer__Expand_29c8f2c
               (void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_06070fe0;
  if ((bRam000000000646df20 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646df20 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0xc0);
  if (lVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02ac8f90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar2 + 0x18))(*(undefined8 *)(lVar2 + 0x40),*(undefined8 *)(lVar2 + 0x28));
    return;
  }
  return;
}

