/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.ContentPanel.Sections.SearchTeamSection$$OnSearchButtonClicked
void _GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_Sections_SearchTeamSection__OnSearchButtonClicked (_GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_Sections_SearchTeamSection_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Menu.Scripts.Sections.Team.ContentPanel.Sections.SearchTeamSection$$OnSearchButtonClicked
   void 
   _GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_Sections_SearchTeamSection__OnSearchButtonClicked
   (_GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_Sections_SearchTeamSection_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_ContentPanel_Sections_SearchTeamSection__OnSearchButtonClicked_2a06828
               (long *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  
  puVar1 = PTR_DAT_06078a00;
                    /* try { // try from 02b06834 to 02c06837 has its CatchHandler @ 02b06888 */
                    /* try { // try from 02b06838 to 02c0683b has its CatchHandler @ 02b06894 */
                    /* try { // try from 02b0683c to 02c0683f has its CatchHandler @ 02b06884 */
                    /* try { // try from 02b06840 to 02c06843 has its CatchHandler @ 02b06880 */
                    /* try { // try from 02b06844 to 02c06847 has its CatchHandler @ 02b06878 */
  if ((bRam000000000646e148 & 1) == 0) {
                    /* try { // try from 02b06848 to 02c0685f has its CatchHandler @ 02b06898 */
    FUN_028c25b8(PTR_DAT_06078a00);
    bRam000000000646e148 = 1;
  }
  lVar3 = *param_1;
                    /* catch() { ... } // from try @ 02b06814 with catch @ 02b06860
                       try { // try from 02b06860 to 02c068af has its CatchHandler @ 02b0646c */
                    /* catch() { ... } // from try @ 02b067fc with catch @ 02b06864 */
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
                    /* catch() { ... } // from try @ 02b065b8 with catch @ 02b06868 */
  if (uVar4 != 0) {
                    /* catch() { ... } // from try @ 02b065c0 with catch @ 02b0686c */
                    /* catch() { ... } // from try @ 02b0657c with catch @ 02b06870 */
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
                    /* catch() { ... } // from try @ 02b06534 with catch @ 02b06874 */
                    /* catch() { ... } // from try @ 02b06844 with catch @ 02b06878 */
                    /* catch() { ... } // from try @ 02b064fc with catch @ 02b0687c */
      if (*(long *)(piVar5 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 0xe) * 0x10 + 0x138);
        goto LAB_02b068ac;
      }
                    /* catch() { ... } // from try @ 02b06840 with catch @ 02b06880 */
      uVar4 = uVar4 - 1;
                    /* catch() { ... } // from try @ 02b0683c with catch @ 02b06884 */
      piVar5 = piVar5 + 4;
                    /* catch() { ... } // from try @ 02b06834 with catch @ 02b06888 */
    } while (uVar4 != 0);
  }
                    /* catch() { ... } // from try @ 02b066bc with catch @ 02b0688c */
                    /* catch() { ... } // from try @ 02b065e0 with catch @ 02b06890 */
                    /* catch() { ... } // from try @ 02b06750 with catch @ 02b06894
                       catch() { ... } // from try @ 02b06838 with catch @ 02b06894 */
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0xe);
                    /* catch() { ... } // from try @ 02b06554 with catch @ 02b06898
                       catch() { ... } // from try @ 02b06848 with catch @ 02b06898 */
LAB_02b068ac:
                    /* try { // try from 02b068b0 to 02c068c7 has its CatchHandler @ 02b069a4 */
                    /* WARNING: Could not recover jumptable at 0x02b068bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(param_1,puVar2[1]);
  return;
}

