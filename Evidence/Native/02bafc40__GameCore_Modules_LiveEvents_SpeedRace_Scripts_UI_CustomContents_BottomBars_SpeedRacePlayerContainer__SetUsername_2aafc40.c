/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.CustomContents.BottomBars.SpeedRacePlayerContainer$$SetUsername
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer__SetUsername (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer_o* __this, _GameCore_Modules_Races_Interfaces_IRacer_o* racer, bool isInDangerZone, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.CustomContents.BottomBars.SpeedRacePlayerContainer$$SetUsername
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer__SetUsername
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer_o*
   __this, _GameCore_Modules_Races_Interfaces_IRacer_o* racer, bool isInDangerZone, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_SpeedRacePlayerContainer__SetUsername_2aafc40
               (long param_1,long *param_2,ulong param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  long lVar11;
  
  if ((bRam000000000646e6a2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607a6b8);
    bRam000000000646e6a2 = 1;
  }
  puVar1 = PTR_DAT_0607a6b8;
  if (param_2 != (long *)0x0) {
    lVar7 = *param_2;
    lVar11 = *(long *)(param_1 + 0x30);
    uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_0607a6b8) {
          puVar5 = (undefined8 *)(lVar7 + (long)*piVar10 * 0x10 + 0x138);
          goto LAB_02bafcd8;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(param_2,*(long *)PTR_DAT_0607a6b8,0);
LAB_02bafcd8:
    uVar6 = (*(code *)*puVar5)(param_2,puVar5[1]);
    lVar8 = *param_2;
    lVar7 = *(long *)puVar1;
                    /* try { // try from 02bafcf0 to 02cafcff has its CatchHandler @ 02bafd00 */
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
                    /* catch() { ... } // from try @ 02bafc0c with catch @ 02bafd00
                       catch() { ... } // from try @ 02bafcf0 with catch @ 02bafd00 */
                    /* try { // try from 02bafd04 to 02cafd07 has its CatchHandler @ 02bafd10 */
                    /* try { // try from 02bafd08 to 02cafd13 has its CatchHandler @ 02baf668 */
        if (*(long *)(piVar10 + -2) == lVar7) {
          puVar5 = (undefined8 *)(lVar8 + (long)(*piVar10 + 2) * 0x10 + 0x138);
          goto LAB_02bafd38;
        }
        uVar9 = uVar9 - 1;
                    /* catch() { ... } // from try @ 02bafd04 with catch @ 02bafd10 */
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
                    /* try { // try from 02bafd20 to 02cafde3 has its CatchHandler @ 02bafd20
                       catch() { ... } // from try @ 02bafd20 with catch @ 02bafd20
                       catch() { ... } // from try @ 02bb01e0 with catch @ 02bafd20
                       catch() { ... } // from try @ 02bb02e4 with catch @ 02bafd20
                       catch() { ... } // from try @ 02bb0358 with catch @ 02bafd20
                       catch() { ... } // from try @ 02bb043c with catch @ 02bafd20 */
    puVar5 = (undefined8 *)FUN_028afe54(param_2,lVar7,2);
LAB_02bafd38:
    uVar2 = (*(code *)*puVar5)(param_2,puVar5[1]);
    lVar8 = *param_2;
    lVar7 = *(long *)puVar1;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == lVar7) {
          puVar5 = (undefined8 *)(lVar8 + (long)(*piVar10 + 3) * 0x10 + 0x138);
          goto LAB_02bafd98;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(param_2,lVar7,3);
LAB_02bafd98:
    uVar9 = (*(code *)*puVar5)(param_2,puVar5[1]);
    if (((uVar9 & 1) == 0) || ((param_3 & 1) != 0)) {
      puVar5 = (undefined8 *)(param_1 + 0x90);
    }
    else {
      if ((uVar9 & 1) == 0) goto LAB_02bafdf8;
      puVar5 = (undefined8 *)(param_1 + 0x58);
    }
    if (lVar11 != 0) {
      _GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username__Initialize_2997678
                (lVar11,uVar6,uVar2,*puVar5,0,0);
                    /* try { // try from 02bafde4 to 02cafdef has its CatchHandler @ 02bb0300 */
      if ((bRam000000000646e6a3 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0607a6b8);
        bRam000000000646e6a3 = 1;
      }
      puVar1 = PTR_DAT_0607a6b8;
      if (param_2 == (long *)0x0) {
LAB_02bb048c:
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      lVar7 = *param_2;
      uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_0607a6b8) {
            puVar5 = (undefined8 *)(lVar7 + (long)(*piVar10 + 3) * 0x10 + 0x138);
            goto LAB_02bb03f0;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(param_2,*(long *)PTR_DAT_0607a6b8,3);
LAB_02bb03f0:
      uVar9 = (*(code *)*puVar5)(param_2,puVar5[1]);
      if ((uVar9 & 1) != 0) {
        lVar7 = *param_2;
        uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == *(long *)puVar1) {
              puVar5 = (undefined8 *)(lVar7 + (long)(*piVar10 + 2) * 0x10 + 0x138);
              goto LAB_02bb0450;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
        puVar5 = (undefined8 *)FUN_028afe54(param_2,*(long *)puVar1,2);
LAB_02bb0450:
        iVar3 = (*(code *)*puVar5)(param_2,puVar5[1]);
        if (iVar3 == 0) {
          if (*(long *)(param_1 + 0x30) != 0) {
            plVar4 = *(long **)(*(long *)(param_1 + 0x30) + 0x20);
            if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02a9e014. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(*plVar4 + 0x2a8))(plVar4,*(undefined8 *)(*plVar4 + 0x2b0));
              return;
            }
                    /* WARNING: Subroutine does not return */
            FUN_028c284c(*(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x84),
                         *(undefined4 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x8c),0,0);
          }
          goto LAB_02bb048c;
        }
      }
      return;
    }
  }
LAB_02bafdf8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

