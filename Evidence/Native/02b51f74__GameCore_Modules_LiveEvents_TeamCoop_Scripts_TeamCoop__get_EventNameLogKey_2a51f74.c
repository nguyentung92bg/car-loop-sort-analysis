/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$get_EventNameLogKey
System_String_o* _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_EventNameLogKey (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$get_EventNameLogKey
   System_String_o* _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_EventNameLogKey
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

undefined8 _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__get_EventNameLogKey_2a51f74(void)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_0607aea8;
                    /* try { // try from 02b51f78 to 02c51f7f has its CatchHandler @ 02b52558 */
  if ((bRam000000000646e3a9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607aea8);
                    /* try { // try from 02b51f9c to 02c51f9f has its CatchHandler @ 02b524e4 */
    bRam000000000646e3a9 = 1;
  }
  return *(undefined8 *)puVar1;
}

