/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UI.Panels.CollectAndWinFullScreenPanel$$CancelViewParts
void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_Panels_CollectAndWinFullScreenPanel__CancelViewParts (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_Panels_CollectAndWinFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UI.Panels.CollectAndWinFullScreenPanel$$CancelViewParts
   void 
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_Panels_CollectAndWinFullScreenPanel__CancelViewParts
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_Panels_CollectAndWinFullScreenPanel_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_Panels_CollectAndWinFullScreenPanel__CancelViewParts_2b0b960
               (long param_1)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uStack_38;
  undefined8 uStack_30;
  long lStack_28;
  
                    /* try { // try from 02c0b964 to 02d0b967 has its CatchHandler @ 02c0bfbc */
                    /* try { // try from 02c0b96c to 02d0b973 has its CatchHandler @ 02c0bf50 */
  if ((bRam000000000646e99c & 1) == 0) {
                    /* try { // try from 02c0b984 to 02d0b98b has its CatchHandler @ 02c0bf4c */
    FUN_028c25b8(PTR_DAT_0607bc40);
    FUN_028c25b8(PTR_DAT_0607bc48);
    FUN_028c25b8(PTR_DAT_0607bc50);
    FUN_028c25b8(PTR_DAT_0607bc58);
    FUN_028c25b8(PTR_DAT_0607bc60);
    bRam000000000646e99c = 1;
  }
  uStack_38 = 0;
  uStack_30 = 0;
  lStack_28 = 0;
  lVar2 = *(long *)(param_1 + 0x60);
  if ((lVar2 != 0) && (0 < *(int *)(lVar2 + 0x18))) {
                    /* try { // try from 02c0b9e0 to 02d0ba37 has its CatchHandler @ 02c0bf58 */
    System_Collections_Generic_List_object___GetEnumerator_35b4388
              (&uStack_38,lVar2,*(undefined8 *)PTR_DAT_0607bc58);
    puVar1 = PTR_DAT_0607bc48;
    while (uVar3 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                             (&uStack_38,*(undefined8 *)puVar1), (uVar3 & 1) != 0) {
      if (lStack_28 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      _GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__TriggerCancellationToken_2aecff8
                (lStack_28,0);
    }
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_38,*(undefined8 *)PTR_DAT_0607bc40);
  }
  return;
}

