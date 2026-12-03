/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.ButtonView.RankView$$get_TeamCoop
_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RankView__get_TeamCoop (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RankView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.ButtonView.RankView$$get_TeamCoop
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o*
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RankView__get_TeamCoop
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RankView_o* __this, const
   MethodInfo* method); */

long * _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_RankView__get_TeamCoop_2a693dc
                 (long param_1)

{
  byte bVar1;
  long *plVar2;
  long *plVar3;
  
  if ((bRam000000000646e47e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607af78);
    bRam000000000646e47e = 1;
  }
  plVar3 = (long *)(param_1 + 0x40);
  if ((long *)*plVar3 != (long *)0x0) {
    return (long *)*plVar3;
  }
  plVar2 = (long *)_GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__get_LiveEvent_2aece54
                             (param_1,0);
  if (plVar2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_0607af78 + 0x130);
    if (bVar1 <= *(byte *)(*plVar2 + 0x130)) {
      if (*(long *)(*(long *)(*plVar2 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_0607af78)
      {
        plVar2 = (long *)0x0;
      }
      goto LAB_02b69460;
    }
  }
  plVar2 = (long *)0x0;
LAB_02b69460:
  *plVar3 = (long)plVar2;
  thunk_FUN_028d9024(plVar3,plVar2);
  return plVar2;
}

