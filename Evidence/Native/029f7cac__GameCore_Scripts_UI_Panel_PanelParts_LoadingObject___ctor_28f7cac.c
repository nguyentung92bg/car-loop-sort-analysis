/* IL2CPP: _GameCore.Scripts.UI.Panel.PanelParts.LoadingObject$$.ctor
void _GameCore_Scripts_UI_Panel_PanelParts_LoadingObject___ctor (_GameCore_Scripts_UI_Panel_PanelParts_LoadingObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.PanelParts.LoadingObject$$.ctor
   void _GameCore_Scripts_UI_Panel_PanelParts_LoadingObject___ctor
   (_GameCore_Scripts_UI_Panel_PanelParts_LoadingObject_o* __this, const MethodInfo* method); */

undefined1  [16] _GameCore_Scripts_UI_Panel_PanelParts_LoadingObject___ctor_28f7cac(ulong param_1)

{
  undefined *puVar1;
  undefined1 auVar2 [16];
  
                    /* catch() { ... } // from try @ 029f7ab8 with catch @ 029f7cac */
  puVar1 = PTR_DAT_0606d8f8;
                    /* catch() { ... } // from try @ 029f7a54 with catch @ 029f7cb0
                       catch() { ... } // from try @ 029f7b1c with catch @ 029f7cb0 */
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar2._8_8_ = 0;
  auVar2._0_8_ = param_1;
  return auVar2;
}

