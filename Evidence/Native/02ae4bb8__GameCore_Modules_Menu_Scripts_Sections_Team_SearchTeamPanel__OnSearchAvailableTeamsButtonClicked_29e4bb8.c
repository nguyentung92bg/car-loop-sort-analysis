/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.SearchTeamPanel$$OnSearchAvailableTeamsButtonClicked
void _GameCore_Modules_Menu_Scripts_Sections_Team_SearchTeamPanel__OnSearchAvailableTeamsButtonClicked (_GameCore_Modules_Menu_Scripts_Sections_Team_SearchTeamPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.SearchTeamPanel$$OnSearchAvailableTeamsButtonClicked
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_SearchTeamPanel__OnSearchAvailableTeamsButtonClicked
   (_GameCore_Modules_Menu_Scripts_Sections_Team_SearchTeamPanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_SearchTeamPanel__OnSearchAvailableTeamsButtonClicked_29e4bb8
               (long *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  
                    /* catch() { ... } // from try @ 02ae4bac with catch @ 02ae4bb8 */
  puVar1 = PTR_DAT_06078a00;
  if ((bRam000000000646e021 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078a00);
    bRam000000000646e021 = 1;
  }
  lVar3 = *param_1;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 0xf) * 0x10 + 0x138);
        goto LAB_02ae4c3c;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0xf);
LAB_02ae4c3c:
                    /* WARNING: Could not recover jumptable at 0x02ae4c4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(param_1,puVar2[1]);
  return;
}

