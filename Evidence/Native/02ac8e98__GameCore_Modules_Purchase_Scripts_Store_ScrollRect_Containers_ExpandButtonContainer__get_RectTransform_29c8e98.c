/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Containers.ExpandButtonContainer$$get_RectTransform
UnityEngine_RectTransform_o* _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_ExpandButtonContainer__get_RectTransform (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_ExpandButtonContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Containers.ExpandButtonContainer$$get_RectTransform
   UnityEngine_RectTransform_o*
   _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_ExpandButtonContainer__get_RectTransform
   (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_ExpandButtonContainer_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_ExpandButtonContainer__get_RectTransform_29c8e98
               (undefined8 param_1)

{
  long *plVar1;
  
  if ((bRam000000000646df1f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f168);
    bRam000000000646df1f = 1;
  }
  plVar1 = (long *)UnityEngine_Component__get_transform_58657bc(param_1,0);
  if (plVar1 != (long *)0x0) {
    if (*plVar1 != *(long *)PTR_DAT_0606f168) {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc();
    }
  }
  return;
}

