/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.MapPanel.SpeedRaceMapPanel$$PlayProgressionAnimations
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_SpeedRaceMapPanel__PlayProgressionAnimations (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_SpeedRaceMapPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.MapPanel.SpeedRaceMapPanel$$PlayProgressionAnimations
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_SpeedRaceMapPanel__PlayProgressionAnimations
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_SpeedRaceMapPanel_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_SpeedRaceMapPanel__PlayProgressionAnimations_2aaa8d4
               (long param_1)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  ulong uVar6;
  int *piVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  long alStack_48 [5];
  
  if ((bRam000000000646e67f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06074830);
    bRam000000000646e67f = 1;
  }
  if (*(char *)(param_1 + 0x89) != '\0') {
    *(undefined1 *)(param_1 + 0x89) = 0;
    puVar2 = PTR_DAT_0607c5e8;
    if ((bRam000000000646e683 & 1) == 0) {
      FUN_028c25b8(PTR_DAT_0607c5e8);
      bRam000000000646e683 = 1;
    }
    alStack_48[0] = 0;
    uStack_50 = 0;
    alStack_48[2] = 0;
    alStack_48[1] = 0;
    uStack_58 = 0;
    uStack_60 = 0;
    thunk_FUN_028d9024((ulong)&uStack_60 | 8,0);
    alStack_48[0] = param_1;
    thunk_FUN_028d9024(alStack_48,param_1);
    uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
    if (*(long *)(*(long *)puVar2 + 0x38) == 0) {
      FUN_028afdac();
    }
    _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_SpeedRaceMapPanel__MoveCarToNextStage_d__30__MoveNext_2aabfbc
              (&uStack_60);
    FUN_029d9c44((ulong)&uStack_60 | 8,0);
    return;
  }
  lVar3 = _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_SpeedRaceMapPanel__get_LiveEvent_2aaa2d0
                    (param_1);
  if ((lVar3 != 0) &&
     (plVar4 = (long *)_GameCore_Modules_LiveEvents_SpeedRace_Scripts_SpeedRace__get_StageData_2a940ec
                                 (lVar3,0), plVar4 != (long *)0x0)) {
    lVar3 = *plVar4;
    uVar6 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_06074830) {
          puVar5 = (undefined8 *)(lVar3 + (long)(*piVar7 + 2) * 0x10 + 0x138);
          goto LAB_02baa990;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_06074830,2);
LAB_02baa990:
    uVar6 = (*(code *)*puVar5)(plVar4,puVar5[1]);
    if ((uVar6 & 1) == 0) {
      return;
    }
    if (*(long *)(param_1 + 0x78) != 0) {
      lVar3 = AssetKits_ParticleImage_ParticleImage__get_main_4fd7cbc(*(long *)(param_1 + 0x78),0);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      if ((bRam0000000006479add & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060b2310);
        FUN_028c25b8(PTR_DAT_060b2318);
        bRam0000000006479add = 1;
      }
      uVar6 = AssetKits_ParticleImage_ParticleImage__get_isMain_4fd7e30(lVar3);
      if ((((uVar6 & 1) != 0) && (lVar9 = *(long *)(lVar3 + 0xe0), lVar9 != 0)) &&
         (uVar1 = *(uint *)(lVar9 + 0x18), 0 < (int)uVar1)) {
        lVar10 = 0;
        do {
          if (uVar1 <= (uint)lVar10) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2854();
          }
          if (*(long *)(lVar9 + 0x20 + lVar10 * 8) == 0) goto LAB_050d9004;
          AssetKits_ParticleImage_ParticleImage__DoPlay_4fd8f24();
          uVar1 = *(uint *)(lVar9 + 0x18);
          lVar10 = lVar10 + 1;
        } while ((int)lVar10 < (int)uVar1);
      }
      if (*(long *)(lVar3 + 0x808) != 0) {
        UnityEngine_Events_UnityEvent__Invoke_587b970(*(long *)(lVar3 + 0x808),0);
        lVar9 = *(long *)(lVar3 + 0x718);
        *(undefined4 *)(lVar3 + 2000) = 0;
        *(undefined4 *)(lVar3 + 0x7e0) = 0;
        puVar2 = PTR_DAT_060b2318;
        if (lVar9 != 0) {
          iVar8 = 0;
          do {
            if (*(int *)(lVar9 + 0x18) <= iVar8) {
              *(undefined4 *)(lVar3 + 0x804) = 0x101;
              return;
            }
            lVar9 = System_Collections_Generic_List_object___get_Item_35b3520
                              (lVar9,iVar8,*(undefined8 *)puVar2);
            if (lVar9 == 0) break;
            *(undefined1 *)(lVar9 + 0x18) = 0;
            lVar9 = *(long *)(lVar3 + 0x718);
            iVar8 = iVar8 + 1;
          } while (lVar9 != 0);
        }
      }
LAB_050d9004:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

