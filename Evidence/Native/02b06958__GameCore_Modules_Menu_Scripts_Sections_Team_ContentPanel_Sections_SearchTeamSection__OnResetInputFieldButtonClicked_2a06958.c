/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.ContentPanel.Sections.SearchTeamSection$$OnResetInputFieldButtonClicked
void _GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_Sections_SearchTeamSection__OnResetInputFieldButtonClicked (_GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_Sections_SearchTeamSection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.ContentPanel.Sections.SearchTeamSection$$OnResetInputFieldButtonClicked
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_Sections_SearchTeamSection__OnResetInputFieldButtonClicked
   (_GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_Sections_SearchTeamSection_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_Sections_SearchTeamSection__OnResetInputFieldButtonClicked_2a06958
               (long *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  
  puVar1 = PTR_DAT_06078a00;
  if ((bRam000000000646e14a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078a00);
    bRam000000000646e14a = 1;
  }
  lVar3 = *param_1;
                    /* try { // try from 02b06994 to 02c069a3 has its CatchHandler @ 02b069a4 */
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
                    /* catch() { ... } // from try @ 02b068b0 with catch @ 02b069a4
                       catch() { ... } // from try @ 02b06994 with catch @ 02b069a4 */
                    /* try { // try from 02b069a8 to 02c069ab has its CatchHandler @ 02b069b4 */
                    /* try { // try from 02b069ac to 02c069b7 has its CatchHandler @ 02b0646c */
      if (*(long *)(piVar5 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 0x13) * 0x10 + 0x138);
        goto LAB_02b069dc;
      }
      uVar4 = uVar4 - 1;
                    /* catch() { ... } // from try @ 02b069a8 with catch @ 02b069b4 */
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0x13);
LAB_02b069dc:
                    /* WARNING: Could not recover jumptable at 0x02b069ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(param_1,puVar2[1]);
  return;
}

