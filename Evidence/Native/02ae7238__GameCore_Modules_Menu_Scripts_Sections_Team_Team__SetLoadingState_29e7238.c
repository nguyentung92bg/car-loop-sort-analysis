/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Team$$SetLoadingState
void _GameCore_Modules_Menu_Scripts_Sections_Team_Team__SetLoadingState (_GameCore_Modules_Menu_Scripts_Sections_Team_Team_o* __this, bool isActive, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Team$$SetLoadingState
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Team__SetLoadingState
   (_GameCore_Modules_Menu_Scripts_Sections_Team_Team_o* __this, bool isActive, const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Team__SetLoadingState_29e7238
               (long *param_1,uint param_2)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  
  if ((bRam000000000646e036 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060723d8);
    bRam000000000646e036 = 1;
  }
  puVar1 = PTR_DAT_060723d8;
  if (param_1[0xe] == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  _GameCore_Modules_Menu_Scripts_Sections_Team_TeamInteractionPanel__SetButtons_29e7798
            (param_1[0xe],~param_2 & 1);
  lVar3 = *param_1;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)puVar1) {
                    /* try { // try from 02ae72c4 to 02be72c7 has its CatchHandler @ 02ae766c */
        puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 1) * 0x10 + 0x138);
        goto LAB_02ae72d4;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
                    /* try { // try from 02ae72b0 to 02be72b7 has its CatchHandler @ 02ae7670 */
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,1);
LAB_02ae72d4:
                    /* WARNING: Could not recover jumptable at 0x02ae72e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(param_1,param_2 & 1,puVar2[1]);
  return;
}

