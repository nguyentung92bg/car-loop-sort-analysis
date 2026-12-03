/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Containers.HardCurrencyContainer$$Initialize
void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_HardCurrencyContainer__Initialize (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_HardCurrencyContainer_o* __this, _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Data_InternalHardCurrencyProduct_o* data, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Containers.HardCurrencyContainer$$Initialize
   void 
   _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_HardCurrencyContainer__Initialize
   (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_HardCurrencyContainer_o* __this,
   _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Data_InternalHardCurrencyProduct_o* data,
   const MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_HardCurrencyContainer__Initialize_29c8fa8
               (long *param_1,long param_2)

{
  if ((bRam000000000646df21 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077e48);
    bRam000000000646df21 = 1;
  }
  param_1[10] = param_2;
  thunk_FUN_028d9024(param_1 + 10,param_2);
                    /* WARNING: Could not recover jumptable at 0x02ac9000. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x358))(param_1,*(undefined8 *)(*param_1 + 0x360));
  return;
}

