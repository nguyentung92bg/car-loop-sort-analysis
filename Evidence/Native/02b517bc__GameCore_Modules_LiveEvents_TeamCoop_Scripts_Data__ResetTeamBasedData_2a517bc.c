/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.Data$$ResetTeamBasedData
void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Data__ResetTeamBasedData (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_Data_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.Data$$ResetTeamBasedData
   void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Data__ResetTeamBasedData
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_Data_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_TeamCoop_Scripts_Data__ResetTeamBasedData_2a517bc(long *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  
  puVar1 = PTR_DAT_0607ae28;
  if ((bRam000000000646e3a3 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607ae28);
    bRam000000000646e3a3 = 1;
  }
  lVar3 = *param_1;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined8 *)((long)param_1 + 0x34) = 0;
  *(undefined4 *)((long)param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0x11] = 0xffffffff;
  *(undefined4 *)((long)param_1 + 0x94) = 0xffffffff;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)puVar1) {
                    /* try { // try from 02b5185c to 02c51877 has its CatchHandler @ 02b51b4c */
        puVar2 = (undefined8 *)(lVar3 + (long)*piVar5 * 0x10 + 0x138);
        goto LAB_02b51860;
      }
      uVar4 = uVar4 - 1;
                    /* try { // try from 02b5183c to 02c5184f has its CatchHandler @ 02b51b5c */
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0);
LAB_02b51860:
  lVar3 = (*(code *)*puVar2)(param_1,puVar2[1]);
  if (lVar3 != 0) {
    *(undefined4 *)(lVar3 + 0x28) = 0;
    *(undefined8 *)(lVar3 + 0x20) = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

