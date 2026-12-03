/* IL2CPP: _GameCore.Scripts.UI.Panel.PanelGroup$$.ctor
void _GameCore_Scripts_UI_Panel_PanelGroup___ctor (_GameCore_Scripts_UI_Panel_PanelGroup_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.PanelGroup$$.ctor
   void _GameCore_Scripts_UI_Panel_PanelGroup___ctor (_GameCore_Scripts_UI_Panel_PanelGroup_o*
   __this, const MethodInfo* method); */

void _GameCore_Scripts_UI_Panel_PanelGroup___ctor_2d2402c(long param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_0608a258;
  if ((bRam000000000646fc12 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0608a258);
    bRam000000000646fc12 = 1;
  }
  lVar3 = *(long *)puVar1;
  lVar2 = *(long *)(lVar3 + 0x38);
  if (lVar2 == 0) {
    FUN_028afdac(lVar3);
    lVar2 = *(long *)(lVar3 + 0x38);
  }
  lVar2 = *(long *)(lVar2 + 0x10);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_028afd50();
  }
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar2 = *(long *)(*(long *)(lVar3 + 0x38) + 0x10);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
                    /* try { // try from 02e240a4 to 02f2414b has its CatchHandler @ 02e23e7c */
    lVar2 = FUN_028afd50();
  }
  *(undefined8 *)(param_1 + 0x18) = **(undefined8 **)(lVar2 + 0xb8);
  thunk_FUN_028d9024();
  puVar1 = PTR_DAT_0606d8f8;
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

