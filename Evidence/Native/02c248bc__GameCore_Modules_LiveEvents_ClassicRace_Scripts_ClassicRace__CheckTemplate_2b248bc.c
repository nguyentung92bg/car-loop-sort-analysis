/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.ClassicRace$$CheckTemplate
void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__CheckTemplate (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace_o* __this, _GameCore_Modules_LiveEvents_ClassicRace_Scripts_Config_o* config, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.ClassicRace.Scripts.ClassicRace$$CheckTemplate
   void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__CheckTemplate
   (_GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace_o* __this,
   _GameCore_Modules_LiveEvents_ClassicRace_Scripts_Config_o* config, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_ClassicRace_Scripts_ClassicRace__CheckTemplate_2b248bc
               (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined4 extraout_var;
  
                    /* try { // try from 02c248cc to 02d248d7 has its CatchHandler @ 02c249b0 */
  if ((bRam000000000646ea98 & 1) == 0) {
                    /* try { // try from 02c248dc to 02d248e3 has its CatchHandler @ 02c249a4 */
    FUN_028c25b8(PTR_DAT_0607e410);
    FUN_028c25b8(PTR_DAT_060711c8);
                    /* try { // try from 02c248f4 to 02d248ff has its CatchHandler @ 02c249b4 */
    FUN_028c25b8(PTR_DAT_0607e418);
    bRam000000000646ea98 = 1;
  }
  puVar2 = PTR_DAT_0607e410;
  puVar1 = PTR_DAT_060711c8;
  if (param_2 != 0) {
                    /* try { // try from 02c2490c to 02d2491b has its CatchHandler @ 02c249c8 */
    uVar3 = _GameCore_Modules_LiveEvents_ClassicRace_Scripts_Config__get_Template_2b24958(param_2);
                    /* try { // try from 02c24920 to 02d2492b has its CatchHandler @ 02c249c0 */
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* try { // try from 02c2492c to 02d24937 has its CatchHandler @ 02c249c4 */
      FUN_028c272c(*(long *)puVar1);
    }
    _GameCore_Scripts_Utilities_Extensions_Extensions__GetEnumValueOrNull_Int32Enum__314cf78
              (uVar3,*(undefined8 *)puVar2);
    *(undefined4 *)(param_2 + 0x68) = extraout_var;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

