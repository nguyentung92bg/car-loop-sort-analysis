/* IL2CPP: _GameCore.Scripts.UI.Panel.PanelParts.CollectedObjects.CollectedObjectsArea$$.ctor
void _GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_CollectedObjectsArea___ctor (_GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_CollectedObjectsArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Panel.PanelParts.CollectedObjects.CollectedObjectsArea$$.ctor
   void _GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_CollectedObjectsArea___ctor
   (_GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_CollectedObjectsArea_o* __this, const
   MethodInfo* method); */

undefined1  [16]
_GameCore_Scripts_UI_Panel_PanelParts_CollectedObjects_CollectedObjectsArea___ctor_28f8498
          (ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  puVar2 = PTR_DAT_06072408;
  puVar1 = PTR_DAT_06072400;
  if ((bRam000000000646d788 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072408);
    FUN_028c25b8(PTR_DAT_06072400);
    bRam000000000646d788 = 1;
  }
  uVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar3,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x48) = uVar3;
                    /* try { // try from 029f8504 to 02af852b has its CatchHandler @ 029f876c */
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x48),uVar3);
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_1;
  return auVar4;
}

