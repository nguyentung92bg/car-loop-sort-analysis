/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.ScrollRect.SpeedRaceScrollRect$$TryToPinTargetElement
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_SpeedRaceScrollRect__TryToPinTargetElement (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_SpeedRaceScrollRect_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.RacePanel.ScrollRect.SpeedRaceScrollRect$$TryToPinTargetElement
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_SpeedRaceScrollRect__TryToPinTargetElement
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_SpeedRaceScrollRect_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_SpeedRaceScrollRect__TryToPinTargetElement_2aa8b9c
               (long param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  long *plVar6;
  undefined8 *puVar7;
  
  if ((bRam000000000646e66c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060763d8);
    FUN_028c25b8(PTR_DAT_0607c598);
    bRam000000000646e66c = 1;
  }
  puVar7 = (undefined8 *)(param_1 + 0xc0);
  plVar6 = (long *)*puVar7;
  if (plVar6 == (long *)0x0) {
    uVar2 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_RacePanel_ScrollRect_SpeedRaceScrollRect__GetTutorial_2aa8c8c
                      ();
    *puVar7 = uVar2;
    thunk_FUN_028d9024(puVar7,uVar2);
    plVar6 = (long *)*puVar7;
    if (plVar6 == (long *)0x0) goto LAB_02ba8c70;
  }
  lVar3 = *plVar6;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)PTR_DAT_060763d8) {
        puVar7 = (undefined8 *)(lVar3 + (long)(*piVar5 + 1) * 0x10 + 0x138);
        goto LAB_02ba8c54;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_060763d8,1);
LAB_02ba8c54:
  uVar4 = (*(code *)*puVar7)(plVar6,puVar7[1]);
  if ((uVar4 & 1) != 0) {
    return;
  }
LAB_02ba8c70:
  if ((bRam0000000006471e34 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072730,*(undefined8 *)PTR_DAT_0607c598);
    bRam0000000006471e34 = 1;
  }
  puVar1 = PTR_DAT_06072730;
  if (*(char *)(param_1 + 0x40) != '\0') {
    plVar6 = (long *)thunk_FUN_0287a254(param_1,*(undefined8 *)PTR_DAT_06072730);
    if (plVar6 != (long *)0x0) {
      lVar3 = *plVar6;
      uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
      if (uVar4 != 0) {
        piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
        do {
          if (*(long *)(piVar5 + -2) == *(long *)puVar1) {
            puVar7 = (undefined8 *)(lVar3 + (long)(*piVar5 + 0xb) * 0x10 + 0x138);
            goto LAB_0396a284;
          }
          uVar4 = uVar4 - 1;
          piVar5 = piVar5 + 4;
        } while (uVar4 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar1,0xb);
LAB_0396a284:
                    /* WARNING: Could not recover jumptable at 0x0396a298. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar7)(plVar6,param_1,puVar7[1]);
      return;
    }
  }
  return;
}

