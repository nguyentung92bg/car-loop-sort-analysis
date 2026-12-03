/* IL2CPP: _GameCore.Scripts.UI.CustomElements.PooledScrollRect.ContentPreview$$get_ElementHeights
System_Collections_Generic_IEnumerable_float__o* _GameCore_Scripts_UI_CustomElements_PooledScrollRect_ContentPreview__get_ElementHeights (_GameCore_Scripts_UI_CustomElements_PooledScrollRect_ContentPreview_o __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.CustomElements.PooledScrollRect.ContentPreview$$get_ElementHeights
   System_Collections_Generic_IEnumerable_float__o*
   _GameCore_Scripts_UI_CustomElements_PooledScrollRect_ContentPreview__get_ElementHeights
   (_GameCore_Scripts_UI_CustomElements_PooledScrollRect_ContentPreview_o __this, const MethodInfo*
   method); */

long _GameCore_Scripts_UI_CustomElements_PooledScrollRect_ContentPreview__get_ElementHeights_2900eec
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_060726e8;
  if ((bRam000000000646d7ce & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060726e8);
    bRam000000000646d7ce = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
  *(undefined4 *)(lVar3 + 0x10) = 0xfffffffe;
  uVar2 = System_Environment__get_CurrentManagedThreadId_4ef9d1c(0);
  *(undefined4 *)(lVar3 + 0x18) = uVar2;
  func_0x05c86ca0(lVar3 + 0x68,param_1,0x48);
  thunk_FUN_028d9024(lVar3 + 0x68,0);
  return lVar3;
}

