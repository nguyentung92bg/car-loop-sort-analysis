/* IL2CPP: _GameCore.Scripts.Settings.GameSettings$$SetTeamChatEnabled
void _GameCore_Scripts_Settings_GameSettings__SetTeamChatEnabled (bool enable, bool saveData, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Settings.GameSettings$$SetTeamChatEnabled
   void _GameCore_Scripts_Settings_GameSettings__SetTeamChatEnabled (bool enable, bool saveData,
   const MethodInfo* method); */

void _GameCore_Scripts_Settings_GameSettings__SetTeamChatEnabled_2908468(uint param_1,ulong param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  
  puVar2 = PTR_DAT_06072be0;
                    /* try { // try from 02a0846c to 02b084bf has its CatchHandler @ 02a08584 */
  if ((bRam000000000646d82e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072be0);
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06072be8);
    bRam000000000646d82e = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Settings_GameSettings__set_TeamChatEnabled_2907e60(param_1 & 1);
  puVar1 = PTR_DAT_06071070;
  if ((param_2 & 1) == 0) {
                    /* try { // try from 02a08534 to 02b08537 has its CatchHandler @ 02a08588 */
                    /* try { // try from 02a08538 to 02b08543 has its CatchHandler @ 02a08550 */
    return;
  }
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  puVar2 = PTR_DAT_06072be8;
                    /* try { // try from 02a084f8 to 02b084fb has its CatchHandler @ 02a08568 */
  uVar3 = _GameCore_Scripts_Settings_GameSettings__get_TeamChatEnabled_2907ddc();
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  puVar1 = PTR_DAT_06071070;
  uVar4 = *(undefined8 *)puVar2;
  uVar3 = uVar3 & 1;
  if ((bRam000000000646fad1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071070,uVar3,0);
    bRam000000000646fad1 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (pcRam0000000006480480 == (code *)0x0) {
    pcRam0000000006480480 = (code *)FUN_028c257c(&UNK_01298af1,uVar3,0);
  }
  uVar5 = (*pcRam0000000006480480)(uVar4,uVar3);
  if ((uVar5 & 1) != 0) {
    return;
  }
  thunk_FUN_0284d920(PTR_DAT_060dff38);
  uVar4 = thunk_FUN_0287a350();
  uVar6 = thunk_FUN_0284d920(PTR_DAT_060dff40);
  UnityEngine_PlayerPrefsException___ctor_586262c(uVar4,uVar6);
  uVar6 = thunk_FUN_0284d920(PTR_DAT_060dff48);
                    /* WARNING: Subroutine does not return */
  FUN_028c271c(uVar4,uVar6);
}

