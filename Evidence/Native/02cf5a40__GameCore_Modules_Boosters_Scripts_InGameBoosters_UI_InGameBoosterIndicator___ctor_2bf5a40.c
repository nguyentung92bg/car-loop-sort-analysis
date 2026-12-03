/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.UI.InGameBoosterIndicator$$.ctor
void _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator___ctor (_GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Boosters.Scripts.InGameBoosters.UI.InGameBoosterIndicator$$.ctor
   void _GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator___ctor
   (_GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator_o* __this, const
   MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_Boosters_Scripts_InGameBoosters_UI_InGameBoosterIndicator___ctor_2bf5a40
          (ulong param_1)

{
  undefined *puVar1;
  undefined1 auVar2 [16];
  
  *(undefined1 *)(param_1 + 0xd8) = 1;
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02cf5a4c to 02df5b03 has its CatchHandler @ 02cf52c0 */
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar2._8_8_ = 0;
  auVar2._0_8_ = param_1;
  return auVar2;
}

