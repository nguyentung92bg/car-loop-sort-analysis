/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Team$$HideConnectionError
void _GameCore_Modules_Menu_Scripts_Sections_Team_Team__HideConnectionError (_GameCore_Modules_Menu_Scripts_Sections_Team_Team_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Team$$HideConnectionError
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Team__HideConnectionError
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Team_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Team__HideConnectionError_29e72f0(long *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  
  puVar1 = PTR_DAT_060723d0;
                    /* try { // try from 02ae7300 to 02be7347 has its CatchHandler @ 02ae768c */
  if ((bRam000000000646e037 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060723d0);
    bRam000000000646e037 = 1;
  }
  lVar3 = *param_1;
  *(undefined1 *)(param_1 + 0x15) = 0;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
                    /* try { // try from 02ae7348 to 02be736b has its CatchHandler @ 02ae767c */
      if (*(long *)(piVar5 + -2) == *(long *)puVar1) {
                    /* try { // try from 02ae736c to 02be737b has its CatchHandler @ 02ae7668 */
        puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 3) * 0x10 + 0x138);
        goto LAB_02ae7378;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,3);
LAB_02ae7378:
                    /* try { // try from 02ae7380 to 02be7387 has its CatchHandler @ 02ae7664 */
                    /* WARNING: Could not recover jumptable at 0x02ae738c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* try { // try from 02ae738c to 02be738f has its CatchHandler @ 02ae7660 */
  (*(code *)*puVar2)(param_1,0,puVar2[1]);
  return;
}

