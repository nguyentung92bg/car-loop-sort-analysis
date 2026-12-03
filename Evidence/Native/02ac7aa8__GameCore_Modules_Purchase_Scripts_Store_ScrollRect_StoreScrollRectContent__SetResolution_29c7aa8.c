/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.StoreScrollRectContent$$SetResolution
void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_StoreScrollRectContent__SetResolution (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_StoreScrollRectContent_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.StoreScrollRectContent$$SetResolution
   void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_StoreScrollRectContent__SetResolution
   (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_StoreScrollRectContent_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_StoreScrollRectContent__SetResolution_29c7aa8
               (undefined1 param_1 [16],float param_2,long param_3)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  
  puVar1 = PTR_DAT_060713f8;
  if ((bRam000000000646df12 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077d48);
    FUN_028c25b8(PTR_DAT_060713f8);
    bRam000000000646df12 = 1;
  }
  if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
    iVar2 = _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__get_InitialStoreContentType_29c5b28
                      ();
    if (**(long **)(*(long *)puVar1 + 0xb8) != 0) {
      iVar3 = _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__get_CurrentStoreContentType_29c3e50
                        (**(long **)(*(long *)puVar1 + 0xb8));
      if (iVar2 == iVar3) {
        if (*(int *)(param_3 + 0xa8) == 1) {
          if (**(long **)(*(long *)puVar1 + 0xb8) == 0) goto LAB_02ac7b88;
          lVar4 = _GameCore_Modules_Purchase_Scripts_Store_StoreHelper__get_MenuSectionCanvas_29c5c88
                            ();
        }
        else {
          lVar4 = **(long **)(*(long *)puVar1 + 0xb8);
          if (lVar4 == 0) goto LAB_02ac7b88;
          lVar4 = *(long *)(lVar4 + 0x98);
        }
        if ((lVar4 == 0) ||
           (lVar4 = UnityEngine_Component__get_transform_58657bc(lVar4,0), lVar4 == 0))
        goto LAB_02ac7b88;
        UnityEngine_Transform__get_lossyScale_5875740(lVar4,0);
        *(float *)(param_3 + 0x58) = param_2 * 100.0;
      }
      return;
    }
  }
LAB_02ac7b88:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

