/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.StoreScrollRect$$.ctor
void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_StoreScrollRect___ctor (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_StoreScrollRect_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Purchase.Scripts.Store.ScrollRect.StoreScrollRect$$.ctor
   void _GameCore_Modules_Purchase_Scripts_Store_ScrollRect_StoreScrollRect___ctor
   (_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_StoreScrollRect_o* __this, const MethodInfo*
   method); */

undefined1  [16]
_GameCore_Modules_Purchase_Scripts_Store_ScrollRect_StoreScrollRect___ctor_29c7924(ulong param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  
  puVar1 = PTR_DAT_06077d38;
  if ((bRam000000000646df10 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06077d38);
    bRam000000000646df10 = 1;
  }
  uVar2 = *(undefined8 *)puVar1;
  *(undefined4 *)(param_1 + 0x44) = 0x3a03126f;
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar3._8_8_ = 0;
  auVar3._0_8_ = param_1;
  return auVar3;
}

