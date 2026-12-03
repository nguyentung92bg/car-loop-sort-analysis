/* IL2CPP: _GameCore.Scripts.UI.CustomElements.CustomOutline$$.ctor
void _GameCore_Scripts_UI_CustomElements_CustomOutline___ctor (_GameCore_Scripts_UI_CustomElements_CustomOutline_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.UI.CustomElements.CustomOutline$$.ctor
   void _GameCore_Scripts_UI_CustomElements_CustomOutline___ctor
   (_GameCore_Scripts_UI_CustomElements_CustomOutline_o* __this, const MethodInfo* method); */

undefined1  [16] _GameCore_Scripts_UI_CustomElements_CustomOutline___ctor_28fee34(ulong param_1)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  
  puVar3 = PTR_DAT_06072668;
  puVar2 = PTR_DAT_06072660;
  if ((bRam000000000646d7bd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072668);
                    /* try { // try from 029fee74 to 02afee7b has its CatchHandler @ 029ff0d0 */
    FUN_028c25b8(PTR_DAT_06072660);
    bRam000000000646d7bd = 1;
  }
  *(undefined4 *)(param_1 + 0x44) = 0x40400000;
  uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Collections_Generic_List_UIVertex____ctor_361d024(uVar4,*(undefined8 *)puVar3);
  *(undefined8 *)(param_1 + 0x50) = uVar4;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x50),uVar4);
  uVar1 = _UNK_012b55e0;
  uVar4 = _UNK_0127e310;
  *(undefined8 *)(param_1 + 0x30) = _UNK_012b55e8;
  *(undefined8 *)(param_1 + 0x28) = uVar1;
  *(undefined8 *)(param_1 + 0x38) = uVar4;
  *(undefined1 *)(param_1 + 0x40) = 1;
  puVar2 = PTR_DAT_0606d8f8;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar5._8_8_ = 0;
  auVar5._0_8_ = param_1;
  return auVar5;
}

