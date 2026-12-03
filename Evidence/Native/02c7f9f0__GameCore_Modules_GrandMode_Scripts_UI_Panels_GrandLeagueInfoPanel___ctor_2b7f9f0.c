/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandLeagueInfoPanel$$.ctor
void _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueInfoPanel___ctor (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueInfoPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.Panels.GrandLeagueInfoPanel$$.ctor
   void _GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueInfoPanel___ctor
   (_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueInfoPanel_o* __this, const MethodInfo*
   method); */

undefined1  [16]
_GameCore_Modules_GrandMode_Scripts_UI_Panels_GrandLeagueInfoPanel___ctor_2b7f9f0(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  puVar2 = PTR_DAT_06080320;
  puVar1 = PTR_DAT_06080318;
  if ((bRam000000000646edb4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080320);
    FUN_028c25b8(PTR_DAT_06080318);
    bRam000000000646edb4 = 1;
  }
  uVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar3,*(undefined8 *)puVar2);
  *(undefined8 *)(param_1 + 0x68) = uVar3;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x68),uVar3);
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02c7fa68 to 02d7fa73 has its CatchHandler @ 02c7fd3c */
                    /* try { // try from 02c7fa74 to 02d7fa7f has its CatchHandler @ 02c7fd38 */
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_1;
  return auVar4;
}

