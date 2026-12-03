/* IL2CPP: _GameCore.Scripts.UI.Panel.PanelParts.LoadingObject$$Stop
void _GameCore_Scripts_UI_Panel_PanelParts_LoadingObject__Stop (_GameCore_Scripts_UI_Panel_PanelParts_LoadingObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e4c5bc) */
/* WARNING: Removing unreachable block (ram,0x02e4c5d0) */
/* WARNING: Removing unreachable block (ram,0x02e4c5d4) */
/* IL2CPP: _GameCore.Scripts.UI.Panel.PanelParts.LoadingObject$$Stop
   void _GameCore_Scripts_UI_Panel_PanelParts_LoadingObject__Stop
   (_GameCore_Scripts_UI_Panel_PanelParts_LoadingObject_o* __this, const MethodInfo* method); */

undefined4 _GameCore_Scripts_UI_Panel_PanelParts_LoadingObject__Stop_28f7c84(long param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 in_x7;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x30;
  
                    /* try { // try from 029f7c8c to 02af7ceb has its CatchHandler @ 029f7944 */
  if (*(long *)(param_1 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 029f7bac with catch @ 029f7ca8 */
    FUN_028c284c();
  }
  lVar3 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x20),0);
  puVar1 = PTR_DAT_0606ff70;
                    /* catch() { ... } // from try @ 029f79e4 with catch @ 029f7ca4 */
  if ((bRam000000000646fe30 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ff70,0,0);
    bRam000000000646fe30 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if ((bRam000000000646fd8f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ff70);
    FUN_028c25b8(PTR_DAT_0608b0a8);
    bRam000000000646fd8f = 1;
  }
  if (lVar3 == 0) {
    uVar2 = 0;
  }
  else {
    if (*(int *)(*(long *)PTR_DAT_0608b0a8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    uVar2 = DG_Tweening_Core_TweenManager__FilteredOperation_2d775e0
                      (0,1,1,lVar3,0,0,0,0,in_x7,unaff_x30,unaff_x21,unaff_x20,unaff_x19);
  }
  return uVar2;
}

