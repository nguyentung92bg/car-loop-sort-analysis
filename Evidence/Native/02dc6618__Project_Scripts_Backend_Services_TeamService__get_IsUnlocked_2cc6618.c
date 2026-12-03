/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$get_IsUnlocked
bool _Project_Scripts_Backend_Services_TeamService__get_IsUnlocked (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$get_IsUnlocked
   bool _Project_Scripts_Backend_Services_TeamService__get_IsUnlocked
   (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method); */

bool _Project_Scripts_Backend_Services_TeamService__get_IsUnlocked_2cc6618(void)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  
                    /* try { // try from 02dc6618 to 02ec661f has its CatchHandler @ 02dc6aec */
  lVar5 = _Project_Scripts_Backend_Services_TeamService__get_Config_2cc6638();
  puVar2 = PTR_DAT_06071070;
  if (lVar5 != 0) {
    iVar1 = *(int *)(lVar5 + 0x14);
    if ((bRam000000000646d8b2 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_06071070,0);
      FUN_028c25b8(PTR_DAT_06073090);
      bRam000000000646d8b2 = 1;
    }
    puVar3 = PTR_DAT_06073090;
    if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
      FUN_028c272c();
    }
    iVar4 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetInt_2d0223c(*(undefined8 *)puVar3,0,0);
    return iVar1 <= iVar4 + 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

