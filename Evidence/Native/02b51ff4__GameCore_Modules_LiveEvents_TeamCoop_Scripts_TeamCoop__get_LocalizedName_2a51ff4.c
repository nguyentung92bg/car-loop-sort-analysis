/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$get_LocalizedName
System_String_o* _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_LocalizedName (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$get_LocalizedName
   System_String_o* _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_LocalizedName
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

long _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_LocalizedName_2a51ff4(void)

{
  long lVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  
  puVar2 = PTR_DAT_060711c8;
  if ((bRam000000000646e3ab & 1) == 0) {
                    /* try { // try from 02b52010 to 02c52017 has its CatchHandler @ 02b524d4 */
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* try { // try from 02b5201c to 02c52037 has its CatchHandler @ 02b524d0 */
    FUN_028c25b8(PTR_DAT_0607aeb8);
    FUN_028c25b8(PTR_DAT_0607aec0);
    bRam000000000646e3ab = 1;
  }
  puVar4 = PTR_DAT_0607aec0;
  puVar3 = PTR_DAT_0607aeb8;
                    /* try { // try from 02b52044 to 02c5204b has its CatchHandler @ 02b524ec */
                    /* try { // try from 02b52050 to 02c52057 has its CatchHandler @ 02b52554 */
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
                    /* try { // try from 02b52068 to 02c5206f has its CatchHandler @ 02b5254c */
  lVar1 = *(long *)puVar4;
  if (*(long *)puVar3 != 0) {
    lVar1 = *(long *)puVar3;
  }
  return lVar1;
}

