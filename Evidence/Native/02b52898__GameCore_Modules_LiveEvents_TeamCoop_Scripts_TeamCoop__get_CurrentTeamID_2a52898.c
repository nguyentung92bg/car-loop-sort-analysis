/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$get_CurrentTeamID
System_String_o* _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_CurrentTeamID (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$get_CurrentTeamID
   System_String_o* _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_CurrentTeamID
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_CurrentTeamID_2a52898(void)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_060727c8;
  if ((bRam000000000646e3b3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646e3b3 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646e0a3 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646e0a3 = '\x01';
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x20);
  if ((lVar2 != 0) &&
     (lVar2 = System_Lazy_object___get_Value_34b5d60(lVar2,*(undefined8 *)PTR_DAT_06078700),
     lVar2 != 0)) {
    lVar3 = _Project_Scripts_Data_LocalData__get_TeamInfo_2c9fee0(0,0);
    if ((lVar3 == 0) ||
       (lVar3 = _Project_Scripts_Backend_Models_TeamInfo__get_ID_2ce42cc(lVar3,0), lVar3 == 0)) {
      if (*(long *)(lVar2 + 0x20) == 0) {
        lVar3 = 0;
      }
      else {
        lVar3 = *(long *)(*(long *)(lVar2 + 0x20) + 0x10);
      }
    }
    return lVar3;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

