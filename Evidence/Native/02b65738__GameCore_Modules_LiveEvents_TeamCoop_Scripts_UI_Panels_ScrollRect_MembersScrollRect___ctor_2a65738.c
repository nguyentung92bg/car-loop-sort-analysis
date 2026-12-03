/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.ScrollRect.MembersScrollRect$$.ctor
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_MembersScrollRect___ctor (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_MembersScrollRect_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Panels.ScrollRect.MembersScrollRect$$.ctor
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_MembersScrollRect___ctor
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_MembersScrollRect_o* __this,
   const MethodInfo* method); */

undefined1  [16]
_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Panels_ScrollRect_MembersScrollRect___ctor_2a65738
          (ulong param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  
  puVar1 = PTR_DAT_0607b4c8;
                    /* try { // try from 02b65744 to 02c65747 has its CatchHandler @ 02b657f0 */
  if ((bRam000000000646e462 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607b4c8);
                    /* try { // try from 02b65768 to 02c6576f has its CatchHandler @ 02b65810 */
    bRam000000000646e462 = 1;
  }
  uVar2 = *(undefined8 *)puVar1;
  *(undefined4 *)(param_1 + 0x44) = 0x3a03126f;
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02b65770 to 02c65787 has its CatchHandler @ 02b64e08 */
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar3._8_8_ = 0;
  auVar3._0_8_ = param_1;
  return auVar3;
}

