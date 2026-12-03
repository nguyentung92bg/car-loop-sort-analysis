/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$AreAllStagesCompletedAndClaimed
bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__AreAllStagesCompletedAndClaimed (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.TeamCoop.Scripts.TeamCoop$$AreAllStagesCompletedAndClaimed
   bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__AreAllStagesCompletedAndClaimed
   (_GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop_o* __this, const MethodInfo* method); */

bool _GameCore_Modules_LiveEvents_TeamCoop_Scripts_TeamCoop__AreAllStagesCompletedAndClaimed_2a57f54
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  undefined8 *puVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  long *plVar12;
  
  if ((bRam000000000646e3f6 & 1) == 0) {
                    /* try { // try from 02b57f78 to 02c57f97 has its CatchHandler @ 02b581d4 */
    FUN_028c25b8(PTR_DAT_06074a58);
    bRam000000000646e3f6 = 1;
  }
  if ((bRam000000000646e3ae & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074a48);
    bRam000000000646e3ae = 1;
  }
  puVar2 = PTR_DAT_06074a58;
  plVar12 = *(long **)(param_1 + 0x20);
  if (plVar12 == (long *)0x0) {
LAB_02b58168:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02b57fb4 to 02c57fbb has its CatchHandler @ 02b581c8 */
  lVar8 = *plVar12;
  uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar10 != 0) {
    piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
                    /* try { // try from 02b57fd8 to 02c57fdf has its CatchHandler @ 02b581c0 */
      if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_06074a58) {
        puVar6 = (undefined8 *)(lVar8 + (long)(*piVar11 + 2) * 0x10 + 0x138);
        goto LAB_02b5800c;
      }
      uVar10 = uVar10 - 1;
      piVar11 = piVar11 + 4;
    } while (uVar10 != 0);
  }
                    /* try { // try from 02b57ff0 to 02c57ffb has its CatchHandler @ 02b581bc */
  puVar6 = (undefined8 *)FUN_028afe54(plVar12,*(long *)PTR_DAT_06074a58,2);
LAB_02b5800c:
  uVar10 = (*(code *)*puVar6)(plVar12,puVar6[1]);
  puVar1 = PTR_DAT_06074a48;
  if ((uVar10 & 1) == 0) {
    bVar4 = false;
  }
  else {
    iVar3 = 0;
    do {
      iVar7 = iVar3;
      if ((bRam000000000646e3ae & 1) == 0) {
        FUN_028c25b8(puVar1);
        bRam000000000646e3ae = 1;
      }
                    /* try { // try from 02b58044 to 02c580c3 has its CatchHandler @ 02b581d8 */
      plVar12 = *(long **)(param_1 + 0x20);
      if (plVar12 == (long *)0x0) goto LAB_02b58168;
      lVar9 = *plVar12;
      lVar8 = *(long *)puVar2;
      uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar10 != 0) {
        piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == lVar8) {
            puVar6 = (undefined8 *)(lVar9 + (long)(*piVar11 + 3) * 0x10 + 0x138);
            goto LAB_02b5809c;
          }
          uVar10 = uVar10 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar10 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(plVar12,lVar8,3);
LAB_02b5809c:
      iVar5 = (*(code *)*puVar6)(plVar12,puVar6[1]);
      if (iVar5 <= iVar7) break;
      if ((bRam000000000646e3ae & 1) == 0) {
        FUN_028c25b8(puVar1);
        bRam000000000646e3ae = 1;
      }
      plVar12 = *(long **)(param_1 + 0x20);
      if (plVar12 == (long *)0x0) goto LAB_02b58168;
      lVar9 = *plVar12;
                    /* try { // try from 02b580d4 to 02c580df has its CatchHandler @ 02b581c4 */
      lVar8 = *(long *)puVar2;
      uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar10 != 0) {
        piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
                    /* try { // try from 02b580e8 to 02c580eb has its CatchHandler @ 02b581b8 */
                    /* try { // try from 02b580ec to 02c581b3 has its CatchHandler @ 02b57ecc */
          if (*(long *)(piVar11 + -2) == lVar8) {
            puVar6 = (undefined8 *)(lVar9 + (long)(*piVar11 + 5) * 0x10 + 0x138);
            goto LAB_02b58120;
          }
          uVar10 = uVar10 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar10 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(plVar12,lVar8,5);
LAB_02b58120:
      lVar8 = (*(code *)*puVar6)(plVar12,iVar7,puVar6[1]);
      if (lVar8 == 0) goto LAB_02b58168;
      iVar3 = iVar7 + 1;
    } while (*(char *)(lVar8 + 0x20) != '\0');
    bVar4 = iVar5 <= iVar7;
  }
  return bVar4;
}

