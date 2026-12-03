/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.Config$$get_RankRewards
_GameCore_Modules_LiveEvents_TeamCoop_Scripts_RankRewards_o* _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Config__get_RankRewards (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_Config_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.Config$$get_RankRewards
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_RankRewards_o*
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Config__get_RankRewards
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_Config_o* __this, const MethodInfo* method); */

undefined8 _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Config__get_RankRewards_2a51000(void)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Config__get_ActiveGroupRewards_2a50ed0();
  uVar2 = 0;
  if (lVar1 != 0) {
    uVar2 = *(undefined8 *)(lVar1 + 0x20);
  }
  return uVar2;
}

