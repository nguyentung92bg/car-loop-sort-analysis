/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.WinPanel.WinPanel$$GetCollectedObjectsInSuccessPanel
System_Collections_Generic_IEnumerable_ValueTuple_ItemID__int___o* _GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel__GetCollectedObjectsInSuccessPanel (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.Panels.WinPanel.WinPanel$$GetCollectedObjectsInSuccessPanel
   System_Collections_Generic_IEnumerable_ValueTuple_ItemID__int___o*
   _GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel__GetCollectedObjectsInSuccessPanel (const
   MethodInfo* method); */

long _GameCore_Scripts_UI_Panel_Panels_WinPanel_WinPanel__GetCollectedObjectsInSuccessPanel_2d2ae08
               (void)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  
                    /* try { // try from 02e2ae08 to 02f2aea3 has its CatchHandler @ 02e2ae08
                       catch() { ... } // from try @ 02e2ae08 with catch @ 02e2ae08
                       catch() { ... } // from try @ 02e2b040 with catch @ 02e2ae08
                       catch() { ... } // from try @ 02e2b114 with catch @ 02e2ae08
                       catch() { ... } // from try @ 02e2b170 with catch @ 02e2ae08
                       catch() { ... } // from try @ 02e2b260 with catch @ 02e2ae08
                       catch() { ... } // from try @ 02e2b280 with catch @ 02e2ae08
                       catch() { ... } // from try @ 02e2b37c with catch @ 02e2ae08 */
  puVar1 = PTR_DAT_0608a478;
  if ((bRam000000000646fc47 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0608a478);
    bRam000000000646fc47 = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
  *(undefined4 *)(lVar3 + 0x10) = 0xfffffffe;
  uVar2 = System_Environment__get_CurrentManagedThreadId_4ef9d1c(0);
  *(undefined4 *)(lVar3 + 0x30) = uVar2;
  return lVar3;
}

