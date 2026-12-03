/* IL2CPP: _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UI.Panels.CollectAndWinFullScreenPanel$$SetViewParts
void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_Panels_CollectAndWinFullScreenPanel__SetViewParts (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_Panels_CollectAndWinFullScreenPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CollectAndWin.Scripts.UI.Panels.CollectAndWinFullScreenPanel$$SetViewParts
   void 
   _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_Panels_CollectAndWinFullScreenPanel__SetViewParts
   (_GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_Panels_CollectAndWinFullScreenPanel_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CollectAndWin_Scripts_UI_Panels_CollectAndWinFullScreenPanel__SetViewParts_2b0bae4
               (long param_1)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uStack_38;
  undefined8 uStack_30;
  long *plStack_28;
  
  if ((bRam000000000646e9a1 & 1) == 0) {
                    /* try { // try from 02c0bb04 to 02d0bb07 has its CatchHandler @ 02c0bf30 */
    FUN_028c25b8(PTR_DAT_0607bc40);
    FUN_028c25b8(PTR_DAT_0607bc48);
                    /* try { // try from 02c0bb18 to 02d0bb27 has its CatchHandler @ 02c0bf14 */
    FUN_028c25b8(PTR_DAT_0607bc50);
    FUN_028c25b8(PTR_DAT_0607bc58);
    FUN_028c25b8(PTR_DAT_0607bc60);
                    /* try { // try from 02c0bb3c to 02d0bb47 has its CatchHandler @ 02c0bf10 */
    bRam000000000646e9a1 = 1;
  }
  uStack_38 = 0;
  uStack_30 = 0;
  plStack_28 = (long *)0x0;
  lVar2 = *(long *)(param_1 + 0x60);
  if ((lVar2 != 0) && (0 < *(int *)(lVar2 + 0x18))) {
                    /* try { // try from 02c0bb64 to 02d0bb6f has its CatchHandler @ 02c0bf0c */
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
                    /* try { // try from 02c0bba8 to 02d0bbc7 has its CatchHandler @ 02c0bf1c */
    System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
              (&uStack_38,*(undefined8 *)PTR_DAT_0607bc40);
  }
  return;
}

