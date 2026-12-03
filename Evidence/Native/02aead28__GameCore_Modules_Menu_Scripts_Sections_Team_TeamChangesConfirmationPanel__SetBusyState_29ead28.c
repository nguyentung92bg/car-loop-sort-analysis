/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamChangesConfirmationPanel$$SetBusyState
void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel__SetBusyState (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel_o* __this, bool isBusy, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.TeamChangesConfirmationPanel$$SetBusyState
   void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel__SetBusyState
   (_GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel_o* __this, bool
   isBusy, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_TeamChangesConfirmationPanel__SetBusyState_29ead28
               (long *param_1,uint param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  int *piVar5;
  
  puVar1 = PTR_DAT_06070fe0;
  if ((bRam000000000646e054 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060723d8);
    FUN_028c25b8(PTR_DAT_06070fe0);
    bRam000000000646e054 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe0) == 0) {
    FUN_028c272c();
    lVar2 = *(long *)puVar1;
  }
  puVar1 = PTR_DAT_060723d8;
  lVar2 = *(long *)(*(long *)(lVar2 + 0xb8) + 0x18);
  if (lVar2 != 0) {
    (**(code **)(lVar2 + 0x18))
              (*(undefined8 *)(lVar2 + 0x40),~param_2 & 1,*(undefined8 *)(lVar2 + 0x28));
  }
  lVar2 = *param_1;
  uVar4 = (ulong)*(ushort *)(lVar2 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)puVar1) {
        puVar3 = (undefined8 *)(lVar2 + (long)(*piVar5 + 1) * 0x10 + 0x138);
        goto LAB_02aeae00;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar3 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,1);
LAB_02aeae00:
                    /* WARNING: Could not recover jumptable at 0x02aeae18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar3)(param_1,param_2 & 1,puVar3[1]);
  return;
}

