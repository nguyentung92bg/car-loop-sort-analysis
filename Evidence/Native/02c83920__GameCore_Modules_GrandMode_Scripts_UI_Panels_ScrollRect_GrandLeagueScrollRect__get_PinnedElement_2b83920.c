/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.ScrollRect.GrandLeagueScrollRect$$get_PinnedElement
_GameCore_Modules_GrandMode_Scripts_UI_Panels_ScrollRect_Container_GrandLeagueContainer_o* _GameCore_Modules_GrandMode_Scripts_UI_Panels_ScrollRect_GrandLeagueScrollRect__get_PinnedElement (_GameCore_Modules_GrandMode_Scripts_UI_Panels_ScrollRect_GrandLeagueScrollRect_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.GrandMode.Scripts.UI.Panels.ScrollRect.GrandLeagueScrollRect$$get_PinnedElement
   _GameCore_Modules_GrandMode_Scripts_UI_Panels_ScrollRect_Container_GrandLeagueContainer_o*
   _GameCore_Modules_GrandMode_Scripts_UI_Panels_ScrollRect_GrandLeagueScrollRect__get_PinnedElement
   (_GameCore_Modules_GrandMode_Scripts_UI_Panels_ScrollRect_GrandLeagueScrollRect_o* __this, const
   MethodInfo* method); */

long _GameCore_Modules_GrandMode_Scripts_UI_Panels_ScrollRect_GrandLeagueScrollRect__get_PinnedElement_2b83920
               (long param_1)

{
  undefined8 uVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  
  if ((bRam000000000646edcf & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080420);
    FUN_028c25b8(PTR_DAT_06080428);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646edcf = 1;
  }
  plVar2 = (long *)(param_1 + 0x88);
  lVar3 = *plVar2;
  if (lVar3 == 0) {
    lVar4 = **(long **)(*(long *)PTR_DAT_06071438 + 0xb8);
    lVar3 = _GameCore_Modules_Race_Scripts_ScrollRect_RaceScrollRect_object__object__object___get_PooledScrollRectPin_38c7868
                      (param_1,*(undefined8 *)PTR_DAT_06080428);
    if ((lVar3 == 0) || (uVar1 = UnityEngine_Component__get_transform_58657bc(lVar3,0), lVar4 == 0))
    {
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    lVar3 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                      (lVar4,0x1f43,uVar1,0,0,0,0,*(undefined8 *)PTR_DAT_06080420);
    *plVar2 = lVar3;
    thunk_FUN_028d9024(plVar2,lVar3);
  }
  return lVar3;
}

