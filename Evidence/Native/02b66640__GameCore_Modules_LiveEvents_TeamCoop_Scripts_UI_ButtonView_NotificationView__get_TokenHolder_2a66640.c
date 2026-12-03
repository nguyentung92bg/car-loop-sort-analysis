/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.ButtonView.NotificationView$$get_TokenHolder
_GameCore_Modules_LiveEvents_Scripts_Interfaces_ITokenHolder_o* _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_NotificationView__get_TokenHolder (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_NotificationView_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.ButtonView.NotificationView$$get_TokenHolder
   _GameCore_Modules_LiveEvents_Scripts_Interfaces_ITokenHolder_o*
   _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_NotificationView__get_TokenHolder
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_NotificationView_o* __this, const
   MethodInfo* method); */

long * _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_ButtonView_NotificationView__get_TokenHolder_2a66640
                 (undefined8 param_1)

{
  undefined *puVar1;
  int iVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long *plStack_28;
  
  puVar1 = PTR_DAT_06072988;
  if ((bRam000000000646e470 & 1) == 0) {
                    /* try { // try from 02b66664 to 02c66667 has its CatchHandler @ 02b66698 */
                    /* try { // try from 02b66668 to 02c6666b has its CatchHandler @ 02b6667c */
    FUN_028c25b8(PTR_DAT_06072988);
                    /* try { // try from 02b6666c to 02c6666f has its CatchHandler @ 02b6668c */
                    /* catch() { ... } // from try @ 02b6663c with catch @ 02b66670
                       try { // try from 02b66670 to 02c666a7 has its CatchHandler @ 02b6633c */
    bRam000000000646e470 = 1;
  }
                    /* catch() { ... } // from try @ 02b66624 with catch @ 02b66674 */
                    /* catch() { ... } // from try @ 02b663f8 with catch @ 02b66678 */
                    /* catch() { ... } // from try @ 02b66668 with catch @ 02b6667c */
  plVar4 = (long *)_GameCore_Modules_LiveEvents_Scripts_UI_ViewPart__get_LiveEvent_2aece54
                             (param_1,0);
                    /* catch() { ... } // from try @ 02b6641c with catch @ 02b66680 */
  lVar5 = *(long *)puVar1;
                    /* catch() { ... } // from try @ 02b66578 with catch @ 02b66684 */
                    /* catch() { ... } // from try @ 02b663fc with catch @ 02b66688 */
                    /* catch() { ... } // from try @ 02b665b0 with catch @ 02b6668c
                       catch() { ... } // from try @ 02b6666c with catch @ 02b6668c */
  if (plVar4 != (long *)0x0) {
    lVar6 = *plVar4;
    uVar3 = FUN_02849474(lVar5,lVar6);
    if ((uVar3 & 1) == 0) {
      if ((*(byte *)(lVar6 + 0x136) >> 4 & 1) == 0) {
        plVar4 = (long *)0x0;
      }
      else {
        if (((((*(byte *)(lVar5 + 0x118) >> 5 & 1) != 0) || (*(char *)(lVar5 + 0x2a) == '\x1e')) ||
            (*(char *)(lVar5 + 0x2a) == '\x13')) &&
           ((*(long *)(lVar5 + 0x70) != 0 &&
            (lVar6 = *(long *)(*(long *)(lVar5 + 0x70) + 0x28), lVar6 != 0)))) {
          plStack_28 = (long *)FUN_028898b0(plVar4,lVar6);
          if (plStack_28 != (long *)0x0) {
            return plVar4;
          }
          iVar2 = (*(code *)**(undefined8 **)plVar4[2])((undefined8 *)plVar4[2],lVar6,&plStack_28);
          if (-1 < iVar2) {
            uVar3 = FUN_02889940(plVar4,lVar6,plStack_28);
            if ((uVar3 & 1) == 0) {
              (**(code **)(*plStack_28 + 0x10))(plStack_28);
              plStack_28 = (long *)FUN_028898b0(plVar4,lVar6);
            }
            if (plStack_28 != (long *)0x0) {
              return plVar4;
            }
          }
        }
        if (*(long *)(PTR_DAT_060f1df0 + 0x10) != lVar5) {
          plVar4 = (long *)0x0;
        }
      }
    }
  }
  return plVar4;
}

