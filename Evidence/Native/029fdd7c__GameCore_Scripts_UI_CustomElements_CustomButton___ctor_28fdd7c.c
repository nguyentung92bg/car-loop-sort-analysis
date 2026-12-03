/* IL2CPP: _GameCore.Scripts.UI.CustomElements.CustomButton$$.ctor
void _GameCore_Scripts_UI_CustomElements_CustomButton___ctor (_GameCore_Scripts_UI_CustomElements_CustomButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.CustomElements.CustomButton$$.ctor
   void _GameCore_Scripts_UI_CustomElements_CustomButton___ctor
   (_GameCore_Scripts_UI_CustomElements_CustomButton_o* __this, const MethodInfo* method); */

undefined1  [16] _GameCore_Scripts_UI_CustomElements_CustomButton___ctor_28fdd7c(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  long lVar6;
  undefined1 auVar7 [16];
  
  puVar2 = PTR_DAT_060ba1a8;
  puVar1 = PTR_DAT_060ba140;
                    /* try { // try from 029fdd80 to 02afdf0b has its CatchHandler @ 029fdd80
                       catch() { ... } // from try @ 029fdd80 with catch @ 029fdd80
                       catch() { ... } // from try @ 029fdf2c with catch @ 029fdd80
                       catch() { ... } // from try @ 029fdfa8 with catch @ 029fdd80 */
  if ((bRam0000000006482df2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060ba140,0);
    FUN_028c25b8(PTR_DAT_060ba1a8);
    bRam0000000006482df2 = 1;
  }
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  UnityEngine_Events_UnityEvent___ctor_587b7ac(uVar5,0);
  *(undefined8 *)(param_1 + 0x100) = uVar5;
  thunk_FUN_028d9024(param_1 + 0x100,uVar5);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_06095fa8;
  if ((bRam0000000006484228 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060ee838,0);
    FUN_028c25b8(PTR_DAT_06095fa8);
    FUN_028c25b8(PTR_DAT_06081e38);
    FUN_028c25b8(PTR_DAT_06081e30);
    bRam0000000006484228 = 1;
  }
  puVar4 = PTR_DAT_060ee838;
  puVar3 = PTR_DAT_06081e38;
  puVar2 = PTR_DAT_06081e30;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x28) = 3;
  *(undefined8 *)(param_1 + 0x35) = 0;
  *(undefined8 *)(param_1 + 0x2d) = 0;
  *(undefined8 *)(param_1 + 0x45) = 0;
  *(undefined8 *)(param_1 + 0x3d) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  thunk_FUN_028d9024(param_1 + 0x30,0);
  *(undefined4 *)(param_1 + 0x50) = 1;
  lVar6 = *(long *)puVar1;
  if (*(int *)(lVar6 + 0xe0) == 0) {
    FUN_028c272c();
    lVar6 = *(long *)puVar1;
  }
  func_0x05c86ca0(param_1 + 0x54,*(undefined8 *)(lVar6 + 0xb8),0x58);
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  UnityEngine_UI_AnimationTriggers___ctor_594fe90(uVar5,0);
  *(undefined8 *)(param_1 + 0xd0) = uVar5;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0xd0),uVar5);
  *(undefined1 *)(param_1 + 0xd8) = 1;
  *(undefined1 *)(param_1 + 0xe8) = 1;
  *(undefined4 *)(param_1 + 0xec) = 0xffffffff;
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar5,*(undefined8 *)puVar3);
  *(undefined8 *)(param_1 + 0xf8) = uVar5;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0xf8),uVar5);
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar7._8_8_ = 0;
  auVar7._0_8_ = param_1;
  return auVar7;
}

