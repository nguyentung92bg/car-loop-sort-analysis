/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.ScrollRect.SpeedRaceScrollRect$$get_PinnedElement
_GameCore_Modules_FakeRace_ScrollRect_Interfaces_IFakeRaceContainer_o* _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_SpeedRaceScrollRect__get_PinnedElement (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_SpeedRaceScrollRect_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.ScrollRect.SpeedRaceScrollRect$$get_PinnedElement
   _GameCore_Modules_FakeRace_ScrollRect_Interfaces_IFakeRaceContainer_o*
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_SpeedRaceScrollRect__get_PinnedElement
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_SpeedRaceScrollRect_o*
   __this, const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_SpeedRaceScrollRect__get_PinnedElement_2aa82d8
               (long param_1)

{
  undefined8 uVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  
  if ((bRam000000000646e668 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c518);
    FUN_028c25b8(PTR_DAT_0607c520);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646e668 = 1;
  }
  plVar2 = (long *)(param_1 + 0xa0);
  lVar3 = *plVar2;
  if (lVar3 == 0) {
    lVar4 = **(long **)(*(long *)PTR_DAT_06071438 + 0xb8);
    lVar3 = _GameCore_Modules_FakeRace_ScrollRect_FakeRaceScrollRect_object__object__object__object___get_PooledScrollRectPin_4a282e8
                      (param_1,*(undefined8 *)PTR_DAT_0607c518);
    if ((lVar3 == 0) || (uVar1 = UnityEngine_Component__get_transform_58657bc(lVar3,0), lVar4 == 0))
    {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar3 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                      (lVar4,0x5ab,uVar1,0,0,0,0,*(undefined8 *)PTR_DAT_0607c520);
    *plVar2 = lVar3;
    thunk_FUN_028d9024(plVar2,lVar3);
  }
  return lVar3;
}

