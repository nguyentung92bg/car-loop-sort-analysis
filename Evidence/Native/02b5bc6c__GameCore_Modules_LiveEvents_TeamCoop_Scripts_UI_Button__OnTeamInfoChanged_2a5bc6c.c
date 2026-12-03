/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Button$$OnTeamInfoChanged
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Button__OnTeamInfoChanged (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Button_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.UI.Button$$OnTeamInfoChanged
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Button__OnTeamInfoChanged
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Button_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_UI_Button__OnTeamInfoChanged_2a5bc6c
               (long *param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_06072e18;
  if ((bRam000000000646e415 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072e18);
    bRam000000000646e415 = 1;
  }
  lVar3 = *(long *)puVar1;
                    /* try { // try from 02b5bca4 to 02c5bd2f has its CatchHandler @ 02b5bca4
                       catch() { ... } // from try @ 02b5bca4 with catch @ 02b5bca4
                       catch() { ... } // from try @ 02b5bfd4 with catch @ 02b5bca4
                       catch() { ... } // from try @ 02b5c03c with catch @ 02b5bca4
                       catch() { ... } // from try @ 02b5c098 with catch @ 02b5bca4
                       catch() { ... } // from try @ 02b5c0e8 with catch @ 02b5bca4 */
  lVar2 = *(long *)(lVar3 + 0x38);
  if (lVar2 == 0) {
    FUN_028afdac(lVar3);
    lVar2 = *(long *)(lVar3 + 0x38);
  }
  lVar2 = *(long *)(lVar2 + 0x10);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_028afd50();
  }
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar2 = *(long *)(*(long *)(lVar3 + 0x38) + 0x10);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_028afd50();
  }
                    /* WARNING: Could not recover jumptable at 0x02b5bd08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x328))
            (param_1,**(undefined8 **)(lVar2 + 0xb8),*(undefined8 *)(*param_1 + 0x330));
  return;
}

