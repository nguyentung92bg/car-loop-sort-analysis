/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Containers.BundleContainer$$Initialize<object>
void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContainer__Initialize_object_ (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContainer_o* __this, int32_t index, Il2CppObject* data, const MethodInfo_30FC518* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.Containers.BundleContainer$$Initialize<object>
   void 
   _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContainer__Initialize_object_
   (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContainer_o* __this,
   int32_t index, Il2CppObject* data, const MethodInfo_30FC518* method); */

void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContainer__Initialize_object__30fc518
               (long *param_1,undefined8 param_2,long *param_3)

{
  byte bVar1;
  long lVar2;
  
  if ((bRam0000000006471394 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077ba0);
    FUN_028c25b8(PTR_DAT_06096188);
    FUN_028c25b8(PTR_DAT_06077e38);
    FUN_028c25b8(PTR_DAT_06096190);
    bRam0000000006471394 = 1;
  }
  if (param_3 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06077ba0 + 0x130);
    if ((bVar1 <= *(byte *)(*param_3 + 0x130)) &&
       (*(long *)(*(long *)(*param_3 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06077ba0))
    {
      if (param_1 != (long *)0x0) {
        param_1[10] = (long)param_3;
        thunk_FUN_028d9024();
        (**(code **)(*param_1 + 0x358))(param_1,*(undefined8 *)(*param_1 + 0x360));
        if (param_1[5] != 0) {
          UnityEngine_RectTransform__get_sizeDelta_5872e9c(param_1[5],0);
          _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_Containers_BundleContainer__GetHeight_29c8c04
                    (param_1,param_1[10],0);
          lVar2 = param_1[5];
          if (lVar2 != 0) {
            if (pcRam0000000006480d60 == (code *)0x0) {
              pcRam0000000006480d60 = (code *)FUN_028c257c(&UNK_01284ea8,0);
            }
            (*pcRam0000000006480d60)(lVar2,&stack0xffffffffffffffe8);
            return;
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}

