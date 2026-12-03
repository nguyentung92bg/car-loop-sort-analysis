/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.Templates.Template$$.ctor
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_Templates_Template___ctor (_GameCore_Modules_LiveEvents_CoinRush_Scripts_Templates_Template_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.Templates.Template$$.ctor
   void _GameCore_Modules_LiveEvents_CoinRush_Scripts_Templates_Template___ctor
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_Templates_Template_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_Templates_Template___ctor_2b23f60
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  puVar2 = PTR_DAT_0607e3a8;
  if ((bRam000000000646ea89 & 1) == 0) {
                    /* catch() { ... } // from try @ 02c23f58 with catch @ 02c23f88 */
    FUN_028c25b8(PTR_DAT_0607e3a8);
    bRam000000000646ea89 = 1;
  }
  puVar1 = PTR_DAT_0606d8f8;
  uVar3 = *(undefined8 *)puVar2;
                    /* try { // try from 02c23f98 to 02d23f9f has its CatchHandler @ 02c23fb4 */
                    /* try { // try from 02c23fa0 to 02d23fab has its CatchHandler @ 02c2379c */
  if ((bRam00000000064807c0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam00000000064807c0 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  System_Object___ctor_4ef61b4(param_1,0);
  if (pcRam00000000064807c8 == (code *)0x0) {
    pcRam00000000064807c8 = (code *)FUN_028c257c(&UNK_012b18c6);
  }
                    /* WARNING: Could not recover jumptable at 0x0596a330. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam00000000064807c8)(param_1);
  return;
}

