/* IL2CPP: _GameCore.Scripts.UI.Panel.PanelEntry$$get_Type
System_Type_o* _GameCore_Scripts_UI_Panel_PanelEntry__get_Type (_GameCore_Scripts_UI_Panel_PanelEntry_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.PanelEntry$$get_Type
   System_Type_o* _GameCore_Scripts_UI_Panel_PanelEntry__get_Type
   (_GameCore_Scripts_UI_Panel_PanelEntry_o* __this, const MethodInfo* method); */

undefined8 _GameCore_Scripts_UI_Panel_PanelEntry__get_Type_2d24708(long param_1)

{
  ulong uVar1;
  long lVar2;
  undefined8 uStack_20;
  long lStack_18;
  
                    /* try { // try from 02e24710 to 02f24713 has its CatchHandler @ 02e24728 */
  if (*(long **)(param_1 + 0x10) == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02e244ac with catch @ 02e24720 */
    FUN_028c284c();
  }
  lStack_18 = **(long **)(param_1 + 0x10) + 0x20;
  uStack_20 = 0;
  uVar1 = FUN_0287cd04(uRam0000000006485cc0,&lStack_18,&uStack_20);
  if ((uVar1 & 1) == 0) {
    lVar2 = FUN_0287a350(*(undefined8 *)(PTR_DAT_060f1df0 + 0x1a0));
    *(long *)(lVar2 + 0x10) = lStack_18;
    uStack_20 = FUN_0287ce0c(uRam0000000006485cc0,&lStack_18,lVar2);
  }
  return uStack_20;
}

