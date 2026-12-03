/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.ButtonView.NotificationView$$get_TeamCoop
_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_NotificationView__get_TeamCoop (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_NotificationView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.ButtonView.NotificationView$$get_TeamCoop
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o*
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_NotificationView__get_TeamCoop
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_NotificationView_o* __this, const
   MethodInfo* method); */

long * _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_NotificationView__get_TeamCoop_2a66690
                 (undefined8 param_1)

{
  byte bVar1;
  long *plVar2;
  
                    /* catch() { ... } // from try @ 02b6643c with catch @ 02b66690 */
                    /* catch() { ... } // from try @ 02b665f4 with catch @ 02b66694 */
                    /* catch() { ... } // from try @ 02b664f8 with catch @ 02b66698
                       catch() { ... } // from try @ 02b66664 with catch @ 02b66698 */
  if ((bRam000000000646e471 & 1) == 0) {
                    /* try { // try from 02b666a8 to 02c666bf has its CatchHandler @ 02b66710 */
    FUN_028c25b8(PTR_DAT_0607af78);
    bRam000000000646e471 = 1;
  }
                    /* try { // try from 02b666c0 to 02c666ff has its CatchHandler @ 02b6633c */
  plVar2 = (long *)_GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__get_LiveEvent_2aece54
                             (param_1,0);
  if (plVar2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_0607af78 + 0x130);
    if (*(byte *)(*plVar2 + 0x130) < bVar1) {
      plVar2 = (long *)0x0;
    }
    else {
                    /* try { // try from 02b66700 to 02c6670f has its CatchHandler @ 02b66710 */
      if (*(long *)(*(long *)(*plVar2 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_0607af78)
      {
        plVar2 = (long *)0x0;
      }
    }
  }
                    /* catch() { ... } // from try @ 02b666a8 with catch @ 02b66710
                       catch() { ... } // from try @ 02b66700 with catch @ 02b66710 */
  return plVar2;
}

