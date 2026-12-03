/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBooster$$get_UnavailableMessage
System_String_o* _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_UnavailableMessage (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.InGameBooster$$get_UnavailableMessage
   System_String_o*
   _GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_UnavailableMessage
   (_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_Boosters_Scripts_InGameBoosters_InGameBooster__get_UnavailableMessage_2bf1d18
          (void)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_060824f0;
                    /* try { // try from 02cf1d20 to 02df1d2f has its CatchHandler @ 02cf2070 */
  if ((bRam000000000646f151 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060824f0);
                    /* try { // try from 02cf1d40 to 02df1d43 has its CatchHandler @ 02cf206c */
    bRam000000000646f151 = 1;
  }
                    /* try { // try from 02cf1d50 to 02df1d57 has its CatchHandler @ 02cf205c */
  return *(undefined8 *)puVar1;
}

