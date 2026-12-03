/* IL2CPP: _GameCore.Scripts.UI.Panel.SO_PanelInitializer$$DidPanelEverCreated
bool _GameCore_Scripts_UI_Panel_SO_PanelInitializer__DidPanelEverCreated (_GameCore_Scripts_UI_Panel_SO_PanelInitializer_o* __this, System_Type_o* panelType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.SO_PanelInitializer$$DidPanelEverCreated
   bool _GameCore_Scripts_UI_Panel_SO_PanelInitializer__DidPanelEverCreated
   (_GameCore_Scripts_UI_Panel_SO_PanelInitializer_o* __this, System_Type_o* panelType, const
   MethodInfo* method); */

uint _GameCore_Scripts_UI_Panel_SO_PanelInitializer__DidPanelEverCreated_2d24724
               (long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 uStack_28;
  
                    /* catch() { ... } // from try @ 02e24484 with catch @ 02e24724 */
                    /* catch() { ... } // from try @ 02e24710 with catch @ 02e24728 */
                    /* catch() { ... } // from try @ 02e24474 with catch @ 02e2472c */
                    /* catch() { ... } // from try @ 02e244cc with catch @ 02e24730 */
                    /* catch() { ... } // from try @ 02e24470 with catch @ 02e24738
                       catch() { ... } // from try @ 02e245a8 with catch @ 02e24738 */
  if ((bRam000000000646fc14 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0608a2b0);
    FUN_028c25b8(PTR_DAT_0606d8f8);
                    /* try { // try from 02e2475c to 02f24773 has its CatchHandler @ 02e24970 */
    bRam000000000646fc14 = 1;
  }
  uStack_28 = 0;
  if (*(long *)(param_1 + 0x28) != 0) {
                    /* try { // try from 02e24774 to 02f2483b has its CatchHandler @ 02e24404 */
    uVar3 = System_Collections_Generic_Dictionary_object__object___TryGetValue_474fab0
                      (*(long *)(param_1 + 0x28),param_2,&uStack_28,*(undefined8 *)PTR_DAT_0608a2b0)
    ;
    uVar1 = uStack_28;
    if ((uVar3 & 1) == 0) {
      uVar2 = 0;
    }
    else {
      if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar2 = UnityEngine_Object__op_Inequality_58688bc(uVar1,0,0);
    }
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

