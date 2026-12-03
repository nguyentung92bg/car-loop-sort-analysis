/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamActivityExtensions$$FromEpoch
System_DateTime_o _GameCore_Modules_Menu_Scripts_Sections_Team_TeamActivityExtensions__FromEpoch (int64_t timestamp, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamActivityExtensions$$FromEpoch
   System_DateTime_o _GameCore_Modules_Menu_Scripts_Sections_Team_TeamActivityExtensions__FromEpoch
   (int64_t timestamp, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamActivityExtensions__FromEpoch_29e935c
               (long param_1)

{
  undefined *puVar1;
  undefined1 auStack_30 [16];
  
  puVar1 = PTR_DAT_060751e0;
                    /* try { // try from 02ae9364 to 02be9373 has its CatchHandler @ 02ae9488 */
                    /* try { // try from 02ae9378 to 02be9383 has its CatchHandler @ 02ae946c */
  if ((bRam000000000646e044 & 1) == 0) {
                    /* try { // try from 02ae9384 to 02be9453 has its CatchHandler @ 02ae8f6c */
    FUN_028c25b8(PTR_DAT_060751e0);
    bRam000000000646e044 = 1;
  }
  auStack_30._0_8_ = 0;
  auStack_30._8_8_ = 0;
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (param_1 < 0x174876e801) {
    auStack_30 = System_DateTimeOffset__FromUnixTimeSeconds_4e975ec(param_1,0);
  }
  else {
    auStack_30 = System_DateTimeOffset__FromUnixTimeMilliseconds_4e9775c(param_1,0);
  }
  System_DateTimeOffset__get_UtcDateTime_4e969f0(auStack_30,0);
  return;
}

