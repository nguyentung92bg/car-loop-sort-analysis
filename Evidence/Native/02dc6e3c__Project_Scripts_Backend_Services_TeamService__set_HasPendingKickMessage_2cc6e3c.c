/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$set_HasPendingKickMessage
void _Project_Scripts_Backend_Services_TeamService__set_HasPendingKickMessage (_Project_Scripts_Backend_Services_TeamService_o* __this, bool value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$set_HasPendingKickMessage
   void _Project_Scripts_Backend_Services_TeamService__set_HasPendingKickMessage
   (_Project_Scripts_Backend_Services_TeamService_o* __this, bool value, const MethodInfo* method);
    */

void _Project_Scripts_Backend_Services_TeamService__set_HasPendingKickMessage_2cc6e3c
               (undefined8 param_1,uint param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  
  puVar1 = PTR_DAT_06071070;
                    /* catch() { ... } // from try @ 02dc6e20 with catch @ 02dc6e50 */
  if ((bRam000000000646f90d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071070);
                    /* try { // try from 02dc6e70 to 02ec6e7b has its CatchHandler @ 02dc6e7c */
    FUN_028c25b8(PTR_DAT_060886f0);
    bRam000000000646f90d = 1;
  }
  puVar2 = PTR_DAT_060886f0;
                    /* catch(type#2 @ 00000000) { ... } // from try @ 02dc6e70 with catch @ 02dc6e7c
                        */
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar1 = PTR_DAT_06071070;
  uVar3 = *(undefined8 *)puVar2;
  param_2 = param_2 & 1;
  if ((bRam000000000646fad1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071070,param_2,0);
    bRam000000000646fad1 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (pcRam0000000006480480 == (code *)0x0) {
    pcRam0000000006480480 = (code *)FUN_028c257c(&UNK_01298af1,param_2,0);
  }
  uVar4 = (*pcRam0000000006480480)(uVar3,param_2);
  if ((uVar4 & 1) != 0) {
    return;
  }
  thunk_FUN_0284d920(PTR_DAT_060dff38);
  uVar3 = thunk_FUN_0287a350();
  uVar5 = thunk_FUN_0284d920(PTR_DAT_060dff40);
  UnityEngine_PlayerPrefsException___ctor_586262c(uVar3,uVar5);
  uVar5 = thunk_FUN_0284d920(PTR_DAT_060dff48);
                    /* WARNING: Subroutine does not return */
  FUN_028c271c(uVar3,uVar5);
}

