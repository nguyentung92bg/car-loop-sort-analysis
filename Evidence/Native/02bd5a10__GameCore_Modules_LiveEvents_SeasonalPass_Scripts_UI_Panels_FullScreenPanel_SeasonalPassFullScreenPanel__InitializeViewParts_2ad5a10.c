/* IL2CPP: _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.FullScreenPanel.SeasonalPassFullScreenPanel$$InitializeViewParts
void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__InitializeViewParts (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SeasonalPass.Scripts.UI.Panels.FullScreenPanel.SeasonalPassFullScreenPanel$$InitializeViewParts
   void 
   _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__InitializeViewParts
   (_GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SeasonalPass_Scripts_UI_Panels_FullScreenPanel_SeasonalPassFullScreenPanel__InitializeViewParts_2ad5a10
               (long param_1)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uStack_38;
  undefined8 uStack_30;
  long *plStack_28;
  
  if ((bRam000000000646e7f2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607bc40);
    FUN_028c25b8(PTR_DAT_0607bc48);
    FUN_028c25b8(PTR_DAT_0607bc50);
    FUN_028c25b8(PTR_DAT_0607bc58);
    FUN_028c25b8(PTR_DAT_0607bc60);
    bRam000000000646e7f2 = 1;
  }
  uStack_38 = 0;
  uStack_30 = 0;
  plStack_28 = (long *)0x0;
  lVar2 = *(long *)(param_1 + 0x78);
  if ((lVar2 != 0) && (0 < *(int *)(lVar2 + 0x18))) {
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_38,lVar2,*(undefined8 *)PTR_DAT_0607bc58);
    puVar1 = PTR_DAT_0607bc48;
    while (uVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_38,*(undefined8 *)puVar1), (uVar3 & 1) != 0) {
      if (plStack_28 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      (**(code **)(*plStack_28 + 0x198))(plStack_28,*(undefined8 *)(*plStack_28 + 0x1a0));
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_38,*(undefined8 *)PTR_DAT_0607bc40);
  }
  return;
}

