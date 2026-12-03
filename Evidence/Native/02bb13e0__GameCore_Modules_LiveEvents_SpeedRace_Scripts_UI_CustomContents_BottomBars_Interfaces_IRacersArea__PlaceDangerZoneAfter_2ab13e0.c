/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.CustomContents.BottomBars.Interfaces.IRacersArea$$PlaceDangerZoneAfter
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_Interfaces_IRacersArea__PlaceDangerZoneAfter (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_Interfaces_IRacersArea_o* __this, UnityEngine_Transform_o* containerTransform, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.CustomContents.BottomBars.Interfaces.IRacersArea$$PlaceDangerZoneAfter
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_Interfaces_IRacersArea__PlaceDangerZoneAfter
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_Interfaces_IRacersArea_o*
   __this, UnityEngine_Transform_o* containerTransform, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_CustomContents_BottomBars_Interfaces_IRacersArea__PlaceDangerZoneAfter_2ab13e0
               (long *param_1,long param_2)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  
  if ((bRam000000000646e6b1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c6d8);
    bRam000000000646e6b1 = 1;
  }
  puVar1 = PTR_DAT_0607c6d8;
  if (param_2 != 0) {
    iVar2 = UnityEngine_Transform__GetSiblingIndex_587561c(param_2,0);
    lVar6 = *param_1;
    lVar5 = *(long *)puVar1;
    uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == lVar5) {
          puVar4 = (undefined8 *)(lVar6 + (long)(*piVar8 + 2) * 0x10 + 0x138);
          goto LAB_02bb147c;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar4 = (undefined8 *)FUN_028afe54(param_1,lVar5,2);
LAB_02bb147c:
    lVar5 = (*(code *)*puVar4)(param_1,puVar4[1]);
    if ((lVar5 != 0) && (lVar5 = UnityEngine_GameObject__get_transform_5868abc(lVar5,0), lVar5 != 0)
       ) {
      iVar3 = UnityEngine_Transform__GetSiblingIndex_587561c(lVar5,0);
      lVar6 = *param_1;
      lVar5 = *(long *)puVar1;
      uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar7 != 0) {
        piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == lVar5) {
            puVar4 = (undefined8 *)(lVar6 + (long)(*piVar8 + 2) * 0x10 + 0x138);
            goto LAB_02bb14f4;
          }
          uVar7 = uVar7 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 != 0);
      }
      puVar4 = (undefined8 *)FUN_028afe54(param_1,lVar5,2);
LAB_02bb14f4:
      lVar5 = (*(code *)*puVar4)(param_1,puVar4[1]);
      if ((lVar5 != 0) &&
         (lVar5 = UnityEngine_GameObject__get_transform_5868abc(lVar5,0), lVar5 != 0)) {
        if (iVar2 <= iVar3) {
          iVar2 = iVar2 + 1;
        }
        if (pcRam0000000006480db8 == (code *)0x0) {
          pcRam0000000006480db8 = (code *)FUN_028c257c(&UNK_0129f9ef);
        }
                    /* WARNING: Could not recover jumptable at 0x05975618. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam0000000006480db8)(lVar5,iVar2);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

