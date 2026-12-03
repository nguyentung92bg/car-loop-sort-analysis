/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.MapPanel.ScrollRect.SpeedRaceMapScrollRectContent$$.ctor
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_SpeedRaceMapScrollRectContent___ctor (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_SpeedRaceMapScrollRectContent_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.MapPanel.ScrollRect.SpeedRaceMapScrollRectContent$$.ctor
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_SpeedRaceMapScrollRectContent___ctor
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_SpeedRaceMapScrollRectContent_o*
   __this, const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_SpeedRaceMapScrollRectContent___ctor_2aad53c
          (ulong param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [16];
  
  puVar1 = PTR_DAT_0607c678;
  if ((bRam000000000646e691 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c678);
    bRam000000000646e691 = 1;
  }
  lVar3 = *(long *)puVar1;
  lVar4 = *(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x38);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_028afd50(lVar4);
  }
  uVar2 = thunk_FUN_0287a350(lVar4);
  System_Collections_Generic_List_object____ctor_35b2fbc
            (uVar2,*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x238));
  *(undefined8 *)(param_1 + 0x50) = uVar2;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x50),uVar2);
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar5._8_8_ = 0;
  auVar5._0_8_ = param_1;
  return auVar5;
}

