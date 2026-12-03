/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$get_CanDisplayUserMessages
bool _Project_Scripts_Backend_Services_ChatService__get_CanDisplayUserMessages (_Project_Scripts_Backend_Services_ChatService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.ChatService$$get_CanDisplayUserMessages
   bool _Project_Scripts_Backend_Services_ChatService__get_CanDisplayUserMessages
   (_Project_Scripts_Backend_Services_ChatService_o* __this, const MethodInfo* method); */

bool _Project_Scripts_Backend_Services_ChatService__get_CanDisplayUserMessages_2caa768(long param_1)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  
  if ((bRam000000000646f846 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06078700);
    FUN_028c25b8(PTR_DAT_060727c8);
    FUN_028c25b8(PTR_DAT_06072be8);
    bRam000000000646f846 = 1;
  }
  puVar1 = PTR_DAT_060727c8;
  if (*(char *)(param_1 + 0x30) == '\0') {
    if (*(int *)(*(long *)PTR_DAT_060727c8 + 0xe0) == 0) {
      FUN_028c272c();
    }
    if (cRam000000000646e0a3 == '\0') {
      FUN_028c25b8(PTR_DAT_060727c8);
      cRam000000000646e0a3 = '\x01';
    }
    lVar3 = *(long *)puVar1;
    if (*(int *)(lVar3 + 0xe0) == 0) {
                    /* try { // try from 02daa804 to 02eaa847 has its CatchHandler @ 02daacd0 */
      FUN_028c272c();
      lVar3 = *(long *)puVar1;
    }
    lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x20);
    if ((lVar3 == 0) ||
       (lVar3 = System_Lazy_object___get_Value_34b5d60(lVar3,*(undefined8 *)PTR_DAT_06078700),
       lVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02daa880 to 02eaa89f has its CatchHandler @ 02daaca0 */
      FUN_028c284c();
    }
    uVar4 = _Project_Scripts_Backend_Services_TeamService__get_UserHasATeam_2cc2f70(lVar3,0);
    if ((uVar4 & 1) != 0) {
      if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
        FUN_028c272c();
      }
      puVar1 = PTR_DAT_06071070;
                    /* try { // try from 02daa860 to 02eaa867 has its CatchHandler @ 02daacc4 */
      uVar5 = *(undefined8 *)PTR_DAT_06072be8;
      if ((bRam000000000646face & 1) == 0) {
        FUN_028c25b8(PTR_DAT_06071070,0,0);
        bRam000000000646face = 1;
      }
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      iVar2 = UnityEngine_PlayerPrefs__GetInt_58627f8(uVar5,0,0);
      return iVar2 != 0;
    }
  }
  return false;
}

