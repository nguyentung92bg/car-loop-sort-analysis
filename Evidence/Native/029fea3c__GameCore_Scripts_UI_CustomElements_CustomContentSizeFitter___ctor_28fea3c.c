/* IL2CPP: _GameCore.Scripts.UI.CustomElements.CustomContentSizeFitter$$.ctor
void _GameCore_Scripts_UI_CustomElements_CustomContentSizeFitter___ctor (_GameCore_Scripts_UI_CustomElements_CustomContentSizeFitter_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.CustomElements.CustomContentSizeFitter$$.ctor
   void _GameCore_Scripts_UI_CustomElements_CustomContentSizeFitter___ctor
   (_GameCore_Scripts_UI_CustomElements_CustomContentSizeFitter_o* __this, const MethodInfo*
   method); */

undefined1  [16]
_GameCore_Scripts_UI_CustomElements_CustomContentSizeFitter___ctor_28fea3c(ulong param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  
  uVar2 = NEON_fmov(0xbf800000,4);
  *(undefined8 *)(param_1 + 0x44) = uVar2;
  *(undefined8 *)(param_1 + 0x50) = uVar2;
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

