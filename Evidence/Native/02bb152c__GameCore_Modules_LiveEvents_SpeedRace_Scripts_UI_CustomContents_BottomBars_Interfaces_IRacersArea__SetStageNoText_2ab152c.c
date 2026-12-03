/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.CustomContents.BottomBars.Interfaces.IRacersArea$$SetStageNoText
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_Interfaces_IRacersArea__SetStageNoText (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_Interfaces_IRacersArea_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.CustomContents.BottomBars.Interfaces.IRacersArea$$SetStageNoText
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_Interfaces_IRacersArea__SetStageNoText
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_Interfaces_IRacersArea_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_Interfaces_IRacersArea__SetStageNoText_2ab152c
               (long *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  int iStack_24;
  
  puVar1 = PTR_DAT_0607c6d8;
  if ((bRam000000000646e6b2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c6d8);
    FUN_028c25b8(PTR_DAT_0607c710);
    FUN_028c25b8(PTR_DAT_06072560);
    bRam000000000646e6b2 = 1;
  }
  iStack_24 = 0;
  lVar5 = *param_1;
  lVar4 = *(long *)puVar1;
  uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar7 != 0) {
    piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar8 + -2) == lVar4) {
        puVar2 = (undefined8 *)(lVar5 + (long)(*piVar8 + 5) * 0x10 + 0x138);
        goto LAB_02bb15d0;
      }
      uVar7 = uVar7 - 1;
      piVar8 = piVar8 + 4;
    } while (uVar7 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,lVar4,5);
LAB_02bb15d0:
  lVar4 = (*(code *)*puVar2)(param_1,puVar2[1]);
  lVar6 = *param_1;
  lVar5 = *(long *)puVar1;
  uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar7 != 0) {
    piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar8 + -2) == lVar5) {
        puVar2 = (undefined8 *)(lVar6 + (long)(*piVar8 + 7) * 0x10 + 0x138);
        goto LAB_02bb1630;
      }
      uVar7 = uVar7 - 1;
      piVar8 = piVar8 + 4;
    } while (uVar7 != 0);
  }
  puVar2 = (undefined8 *)FUN_028afe54(param_1,lVar5,7);
LAB_02bb1630:
  lVar5 = (*(code *)*puVar2)(param_1,puVar2[1]);
  puVar1 = PTR_DAT_0607c710;
  if (lVar5 != 0) {
    iStack_24 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_RaceIndex_2a9468c
                          (lVar5,0);
    iStack_24 = iStack_24 + 1;
    uVar3 = System_Int32__ToString_4eb01e8(&iStack_24,0);
    if ((*(long *)puVar1 != 0) &&
       (uVar3 = System_String__Replace_4d39a40
                          (*(long *)puVar1,*(undefined8 *)PTR_DAT_06072560,uVar3,0), lVar4 != 0)) {
      TMPro_TMP_Text__SetText_5783364(lVar4,uVar3,1,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

