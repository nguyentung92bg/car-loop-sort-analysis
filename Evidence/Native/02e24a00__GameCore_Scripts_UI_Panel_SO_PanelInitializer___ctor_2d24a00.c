/* IL2CPP: _GameCore.Scripts.UI.Panel.SO_PanelInitializer$$.ctor
void _GameCore_Scripts_UI_Panel_SO_PanelInitializer___ctor (_GameCore_Scripts_UI_Panel_SO_PanelInitializer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.SO_PanelInitializer$$.ctor
   void _GameCore_Scripts_UI_Panel_SO_PanelInitializer___ctor
   (_GameCore_Scripts_UI_Panel_SO_PanelInitializer_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_SO_PanelInitializer___ctor_2d24a00(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  puVar2 = PTR_DAT_0608a2c8;
  if ((bRam000000000646fc16 & 1) == 0) {
                    /* try { // try from 02e24a20 to 02f24a23 has its CatchHandler @ 02e24c84 */
                    /* try { // try from 02e24a24 to 02f24a27 has its CatchHandler @ 02e24c9c */
    FUN_028c25b8(PTR_DAT_0608a2c8);
                    /* try { // try from 02e24a30 to 02f24a37 has its CatchHandler @ 02e24c94 */
    bRam000000000646fc16 = 1;
  }
  puVar1 = PTR_DAT_0606d8f8;
  uVar3 = *(undefined8 *)puVar2;
  if ((bRam00000000064807c0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam00000000064807c0 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  System_Object___ctor_4ef61b4(param_1,0);
  if (pcRam00000000064807c8 == (code *)0x0) {
    pcRam00000000064807c8 = (code *)FUN_028c257c(&UNK_012b18c6);
  }
                    /* WARNING: Could not recover jumptable at 0x0596a330. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00000000064807c8)(param_1);
  return;
}

