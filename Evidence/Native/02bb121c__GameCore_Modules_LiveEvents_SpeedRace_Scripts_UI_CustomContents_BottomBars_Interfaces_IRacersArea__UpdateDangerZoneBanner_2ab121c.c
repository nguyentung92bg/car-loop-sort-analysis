/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.CustomContents.BottomBars.Interfaces.IRacersArea$$UpdateDangerZoneBanner
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_Interfaces_IRacersArea__UpdateDangerZoneBanner (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_Interfaces_IRacersArea_o* __this, int32_t firstDangerContainerIndex, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.CustomContents.BottomBars.Interfaces.IRacersArea$$UpdateDangerZoneBanner
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_Interfaces_IRacersArea__UpdateDangerZoneBanner
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_Interfaces_IRacersArea_o*
   __this, int32_t firstDangerContainerIndex, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_Interfaces_IRacersArea__UpdateDangerZoneBanner_2ab121c
               (long *param_1,int param_2)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  
  puVar1 = PTR_DAT_0607c6d8;
  if ((bRam000000000646e6b0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c6d8);
    FUN_028c25b8(PTR_DAT_0607c6f8);
    bRam000000000646e6b0 = 1;
  }
  lVar4 = *param_1;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
        puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 2) * 0x10 + 0x138);
        goto LAB_02bb12b4;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,2);
LAB_02bb12b4:
  lVar4 = (*(code *)*puVar2)(param_1,puVar2[1]);
  if (lVar4 != 0) {
    if (param_2 < 0) {
      if (pcRam00000000064806b0 == (code *)0x0) {
        pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
      }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam00000000064806b0)(lVar4,0);
      return;
    }
    UnityEngine_GameObject__SetActive_5868b78(lVar4,1,0);
    lVar4 = *param_1;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
          puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 4) * 0x10 + 0x138);
          goto LAB_02bb133c;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,4);
LAB_02bb133c:
    lVar4 = (*(code *)*puVar2)(param_1,puVar2[1]);
    if ((lVar4 != 0) &&
       (lVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar4,param_2,*(undefined8 *)PTR_DAT_0607c6f8), lVar4 != 0)) {
      uVar3 = UnityEngine_Component__get_transform_58657bc(lVar4,0);
      lVar4 = *param_1;
      uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar5 != 0) {
        piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == *(long *)puVar1) {
            puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 0xc) * 0x10 + 0x138);
            goto LAB_02bb13c0;
          }
          uVar5 = uVar5 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar5 != 0);
      }
      puVar2 = (undefined8 *)FUN_028afe54(param_1,*(long *)puVar1,0xc);
LAB_02bb13c0:
                    /* WARNING: Could not recover jumptable at 0x02bb13d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar2)(param_1,uVar3,puVar2[1]);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

