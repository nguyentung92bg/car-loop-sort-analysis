/* IL2CPP: _GameCore.Scripts.UI.Panel.PanelParts.CollectedObjects.FailPanelCollectedObjectsArea$$GetCollectedObjectsInFailPanel
System_Collections_Generic_IEnumerable_ValueTuple_ItemID__int___o* _GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_FailPanelCollectedObjectsArea__GetCollectedObjectsInFailPanel (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Scripts.UI.Panel.PanelParts.CollectedObjects.FailPanelCollectedObjectsArea$$GetCollectedObjectsInFailPanel
   System_Collections_Generic_IEnumerable_ValueTuple_ItemID__int___o*
   _GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_FailPanelCollectedObjectsArea__GetCollectedObjectsInFailPanel
   (const MethodInfo* method); */

long _GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_FailPanelCollectedObjectsArea__GetCollectedObjectsInFailPanel_28f89f4
               (void)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_06072438;
  if ((bRam000000000646d78d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072438);
    bRam000000000646d78d = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
                    /* try { // try from 029f8a38 to 02af8b47 has its CatchHandler @ 029f8bc8 */
  *(undefined4 *)(lVar3 + 0x10) = 0xfffffffe;
  uVar2 = System_Environment__get_CurrentManagedThreadId_4ef9d1c(0);
  *(undefined4 *)(lVar3 + 0x30) = uVar2;
  return lVar3;
}

