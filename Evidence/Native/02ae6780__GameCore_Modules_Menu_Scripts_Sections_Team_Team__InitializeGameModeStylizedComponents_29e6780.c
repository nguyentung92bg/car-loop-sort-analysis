/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Team$$InitializeGameModeStylizedComponents
void _GameCore_Modules_Menu_Scripts_Sections_Team_Team__InitializeGameModeStylizedComponents (_GameCore_Modules_Menu_Scripts_Sections_Team_Team_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Team$$InitializeGameModeStylizedComponents
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Team__InitializeGameModeStylizedComponents
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Team_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Team__InitializeGameModeStylizedComponents_29e6780
               (long *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  
  puVar1 = PTR_DAT_06071390;
                    /* try { // try from 02ae6784 to 02be678f has its CatchHandler @ 02ae691c */
                    /* try { // try from 02ae6790 to 02be679b has its CatchHandler @ 02ae6920 */
  if ((bRam000000000646e031 & 1) == 0) {
                    /* try { // try from 02ae67a0 to 02be67ab has its CatchHandler @ 02ae6918 */
    FUN_028c25b8(PTR_DAT_06071390);
                    /* try { // try from 02ae67b0 to 02be67cb has its CatchHandler @ 02ae6934 */
    bRam000000000646e031 = 1;
  }
  lVar3 = *param_1;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
                    /* try { // try from 02ae67d0 to 02be67d3 has its CatchHandler @ 02ae6938 */
      if (*(long *)(piVar5 + -2) == *(long *)puVar1) {
                    /* try { // try from 02ae67f4 to 02be67ff has its CatchHandler @ 02ae692c */
        puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 3) * 0x10 + 0x138);
        goto LAB_02ae6804;
      }
                    /* try { // try from 02ae67d8 to 02be67e3 has its CatchHandler @ 02ae6940 */
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
                    /* try { // try from 02ae67e4 to 02be67ef has its CatchHandler @ 02ae693c */
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,3);
LAB_02ae6804:
                    /* try { // try from 02ae6804 to 02be6813 has its CatchHandler @ 02ae6928 */
                    /* WARNING: Could not recover jumptable at 0x02ae6814. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(param_1,puVar2[1]);
  return;
}

