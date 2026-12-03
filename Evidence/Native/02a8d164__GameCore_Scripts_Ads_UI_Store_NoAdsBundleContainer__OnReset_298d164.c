/* IL2CPP: _GameCore.Scripts.Ads.UI.Store.NoAdsBundleContainer$$OnReset
void _GameCore_Scripts_Ads_UI_Store_NoAdsBundleContainer__OnReset (_GameCore_Scripts_Ads_UI_Store_NoAdsBundleContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Ads.UI.Store.NoAdsBundleContainer$$OnReset
   void _GameCore_Scripts_Ads_UI_Store_NoAdsBundleContainer__OnReset
   (_GameCore_Scripts_Ads_UI_Store_NoAdsBundleContainer_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_Ads_UI_Store_NoAdsBundleContainer__OnReset_298d164(long param_1)

{
  undefined *puVar1;
  long *plVar2;
  
  puVar1 = PTR_DAT_06076630;
  if ((bRam000000000646dce4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076630);
    bRam000000000646dce4 = 1;
  }
  _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_StoreContainer_object___OnReset_39d3dc0
            (param_1,*(undefined8 *)puVar1);
  plVar2 = *(long **)(param_1 + 0x68);
  if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a8d1bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar2 + 0x178))(plVar2,*(undefined8 *)(*plVar2 + 0x180));
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

