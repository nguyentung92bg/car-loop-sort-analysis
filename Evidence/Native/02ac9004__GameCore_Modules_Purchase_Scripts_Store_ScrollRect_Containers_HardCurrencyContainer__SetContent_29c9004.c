/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Containers.HardCurrencyContainer$$SetContent
void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_HardCurrencyContainer__SetContent (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_HardCurrencyContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Containers.HardCurrencyContainer$$SetContent
   void 
   _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_HardCurrencyContainer__SetContent
   (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_HardCurrencyContainer_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_HardCurrencyContainer__SetContent_29c9004
               (long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  undefined4 uStack_24;
  
  puVar1 = PTR_DAT_06077e50;
  if ((bRam000000000646df22 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e2e8);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06077e50);
    FUN_028c25b8(PTR_DAT_060779a0);
    FUN_028c25b8(PTR_DAT_06070720);
    FUN_028c25b8(PTR_DAT_06077e28);
    bRam000000000646df22 = 1;
  }
  _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_InternalStoreContainer_object___SetContent_342a920
            (param_1,*(undefined8 *)puVar1);
  lVar6 = param_1[0xd];
  lVar4 = (**(code **)(*param_1 + 0x2e8))(param_1,*(undefined8 *)(*param_1 + 0x2f0));
  if (((lVar4 != 0) && (*(long *)(lVar4 + 0x40) != 0)) &&
     (lVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                        (*(long *)(lVar4 + 0x40),0,*(undefined8 *)PTR_DAT_060779a0),
     puVar3 = PTR_DAT_06077e28, puVar2 = PTR_DAT_060711c8, puVar1 = PTR_DAT_06070720, lVar4 != 0)) {
    uStack_24 = *(undefined4 *)(lVar4 + 0x18);
    uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e2e8);
    System_Globalization_CultureInfo___ctor_4e75dbc(uVar5,*(undefined8 *)puVar3,0);
    uVar5 = System_Int32__ToString_4eb03c4(&uStack_24,*(undefined8 *)puVar1,uVar5,0);
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c(*(long *)puVar2);
    }
    _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(lVar6,uVar5,0,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

