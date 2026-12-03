/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.SearchTeamPanel$$OnSearchButtonClicked
void _GameCore_Modules_Menu_Scripts_Sections_Team_SearchTeamPanel__OnSearchButtonClicked (_GameCore_Modules_Menu_Scripts_Sections_Team_SearchTeamPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.SearchTeamPanel$$OnSearchButtonClicked
   void _GameCore_Modules_Menu_Scripts_Sections_Team_SearchTeamPanel__OnSearchButtonClicked
   (_GameCore_Modules_Menu_Scripts_Sections_Team_SearchTeamPanel_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_SearchTeamPanel__OnSearchButtonClicked_29e4b20
               (long *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  
  puVar1 = PTR_DAT_06078a00;
                    /* try { // try from 02ae4b28 to 02be4b3f has its CatchHandler @ 02ae4ba8 */
  if ((bRam000000000646e020 & 1) == 0) {
                    /* try { // try from 02ae4b40 to 02be4b97 has its CatchHandler @ 02ae46e0 */
    FUN_028c25b8(PTR_DAT_06078a00);
    bRam000000000646e020 = 1;
  }
  lVar3 = *param_1;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)puVar1) {
                    /* try { // try from 02ae4b98 to 02be4ba7 has its CatchHandler @ 02ae4ba8 */
        puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 0xe) * 0x10 + 0x138);
        goto LAB_02ae4ba4;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0xe);
LAB_02ae4ba4:
                    /* catch() { ... } // from try @ 02ae4b28 with catch @ 02ae4ba8
                       catch() { ... } // from try @ 02ae4b98 with catch @ 02ae4ba8 */
                    /* try { // try from 02ae4bac to 02be4baf has its CatchHandler @ 02ae4bb8 */
                    /* try { // try from 02ae4bb0 to 02be4bbb has its CatchHandler @ 02ae46e0 */
                    /* WARNING: Could not recover jumptable at 0x02ae4bb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(param_1,puVar2[1]);
  return;
}

