/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.QuitPanel$$<LoadContentArea>g__DisappearArea|24_0
void _GameCore_Scripts_UI_Panel_Panels_QuitPanel___LoadContentArea_g__DisappearArea_24_0 (_GameCore_Scripts_UI_Panel_Panels_QuitPanel_o* __this, int32_t index, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.QuitPanel$$<LoadContentArea>g__DisappearArea|24_0
   void _GameCore_Scripts_UI_Panel_Panels_QuitPanel___LoadContentArea_g__DisappearArea_24_0
   (_GameCore_Scripts_UI_Panel_Panels_QuitPanel_o* __this, int32_t index, const MethodInfo* method);
    */

void _GameCore_Scripts_UI_Panel_Panels_QuitPanel___LoadContentArea_g__DisappearArea_24_0_2d29358
               (long param_1,uint param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  
  if ((bRam000000000646fc39 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060809a0);
    FUN_028c25b8(PTR_DAT_0608a3f8);
    bRam000000000646fc39 = 1;
  }
  if (*(long *)(param_1 + 0x50) != 0) {
    uVar1 = System_Collections_Generic_List_object___get_Item_35b3520
                      (*(long *)(param_1 + 0x50),param_2,*(undefined8 *)PTR_DAT_060809a0);
    _GameCore_Scripts_Pooling_Interfaces_IPoolableExtensions__ResetObject_28f8c9c(uVar1,1,0);
    lVar2 = *(long *)(param_1 + 0x50);
    if (lVar2 != 0) {
      if (*(uint *)(lVar2 + 0x18) <= param_2) {
        System_ThrowHelper__ThrowArgumentOutOfRange_IndexException_4ed4194
                  (0,param_2,0,*(undefined8 *)PTR_DAT_0608a3f8);
      }
      lVar4 = *(long *)(lVar2 + 0x10);
      if (lVar4 != 0) {
        if (param_2 < *(uint *)(lVar4 + 0x18)) {
          puVar3 = (undefined8 *)(lVar4 + (long)(int)param_2 * 8 + 0x20);
          *puVar3 = 0;
          thunk_FUN_028d9024(puVar3,0);
          *(int *)(lVar2 + 0x1c) = *(int *)(lVar2 + 0x1c) + 1;
          return;
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c2854();
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

