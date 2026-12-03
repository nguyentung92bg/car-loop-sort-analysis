/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.Templates.Template$$get_Header
System_String_o* _GameCore_Modules_LiveEvents_CoinRush_Scripts_Templates_Template__get_Header (_GameCore_Modules_LiveEvents_CoinRush_Scripts_Templates_Template_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e0dcac) */
/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.Templates.Template$$get_Header
   System_String_o* _GameCore_Modules_LiveEvents_CoinRush_Scripts_Templates_Template__get_Header
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_Templates_Template_o* __this, const MethodInfo*
   method); */

undefined8
_GameCore_Modules_LiveEvents_CoinRush_Scripts_Templates_Template__get_Header_2b21b90(long param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646ea88 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646ea88 = 1;
  }
  uVar2 = *(undefined8 *)(param_1 + 0x28);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                    /* try { // try from 02c21bd4 to 02d21bf7 has its CatchHandler @ 02c21c44 */
    FUN_028c272c();
  }
  return uVar2;
}

