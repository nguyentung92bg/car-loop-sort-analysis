/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.Panels.PurchaseSuccessPanel$$AlignShineEffect
void _GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel__AlignShineEffect (_GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel_o* __this, _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject_o* currencyObject, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02d7e8dc) */
/* WARNING: Removing unreachable block (ram,0x02d7e8f8) */
/* WARNING: Removing unreachable block (ram,0x02d7e908) */
/* WARNING: Removing unreachable block (ram,0x02d7e90c) */
/* WARNING: Removing unreachable block (ram,0x02d7e978) */
/* WARNING: Removing unreachable block (ram,0x02d7e914) */
/* WARNING: Removing unreachable block (ram,0x02d7e920) */
/* WARNING: Removing unreachable block (ram,0x02d7e93c) */
/* IL2CPP: _GameCore.Modules.Purchase.Scripts.UI.Panels.PurchaseSuccessPanel$$AlignShineEffect
   void _GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel__AlignShineEffect
   (_GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel_o* __this,
   _GameCore_Modules_Economy_Scripts_CurrencyObjects_CurrencyObject_o* currencyObject, const
   MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_UI_Panels_PurchaseSuccessPanel__AlignShineEffect_29bfd60
               (long param_1,long param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646deda & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646deda = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(param_2,0);
  if ((uVar2 & 1) != 0) {
    if ((((*(long *)(param_1 + 0x78) != 0) &&
         (lVar3 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x78),0),
         param_2 != 0)) &&
        (lVar4 = UnityEngine_Component__get_transform_58657bc(param_2,0), lVar4 != 0)) &&
       (UnityEngine_Transform__get_position_5873c08(lVar4,0), lVar3 != 0)) {
      UnityEngine_Transform__set_position_5873ca8(lVar3,0);
      if ((*(long *)(param_1 + 0x78) != 0) &&
         (lVar3 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x78),0),
         lVar3 != 0)) {
        UnityEngine_GameObject__SetActive_5868b78(lVar3,1,0);
        lVar3 = *(long *)(param_1 + 0x78);
        if (lVar3 != 0) {
          if ((bRam000000000646f6a9 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06072e70,0,0);
            bRam000000000646f6a9 = 1;
          }
          if (*(long *)(lVar3 + 0xe8) != 0) {
            UnityEngine_ParticleSystem__set_time_58c4b5c(0,*(long *)(lVar3 + 0xe8),0);
            lVar3 = *(long *)(lVar3 + 0xe8);
            if (lVar3 != 0) {
              if (pcRam0000000006482290 == (code *)0x0) {
                pcRam0000000006482290 = (code *)FUN_028c257c(&UNK_012aba86);
              }
                    /* WARNING: Could not recover jumptable at 0x059c50c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam0000000006482290)(lVar3,0);
              return;
            }
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((*(long *)(param_1 + 0x78) != 0) &&
     (lVar3 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x78),0), lVar3 != 0
     )) {
    if (pcRam00000000064806b0 == (code *)0x0) {
      pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
    }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam00000000064806b0)(lVar3,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

