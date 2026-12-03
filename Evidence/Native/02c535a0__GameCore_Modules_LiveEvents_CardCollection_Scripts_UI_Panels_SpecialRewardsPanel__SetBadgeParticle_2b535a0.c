/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SpecialRewardsPanel$$SetBadgeParticle
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SpecialRewardsPanel__SetBadgeParticle (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SpecialRewardsPanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SpecialRewardsPanel$$SetBadgeParticle
   void 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SpecialRewardsPanel__SetBadgeParticle
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SpecialRewardsPanel_o* __this,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SpecialRewardsPanel__SetBadgeParticle_2b535a0
               (long param_1)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  ulong uVar4;
  int *piVar5;
  uint uVar6;
  long lVar7;
  
  if ((bRam000000000646ec26 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060743f8);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606da48);
    bRam000000000646ec26 = 1;
  }
  lVar1 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SpecialRewardsPanel__get_LiveEvent_2b52dc0
                    (param_1);
  if ((lVar1 != 0) &&
     (plVar2 = (long *)_GameCore_Modules_LiveEvents_CardCollection_Scripts_CardCollection__get_StageData_2b2e238
                                 (lVar1,0), plVar2 != (long *)0x0)) {
    lVar1 = *plVar2;
    uVar4 = (ulong)*(ushort *)(lVar1 + 0x12e);
    if (uVar4 != 0) {
      piVar5 = (int *)(*(long *)(lVar1 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == *(long *)PTR_DAT_060743f8) {
          puVar3 = (undefined8 *)(lVar1 + (long)(*piVar5 + 2) * 0x10 + 0x138);
          goto LAB_02c5365c;
        }
        uVar4 = uVar4 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 != 0);
    }
    puVar3 = (undefined8 *)FUN_028afe54(plVar2,*(long *)PTR_DAT_060743f8,2);
LAB_02c5365c:
    uVar4 = (*(code *)*puVar3)(plVar2,puVar3[1]);
    lVar1 = *(long *)(param_1 + 0x70);
    if (lVar1 != 0) {
      lVar7 = 0;
      do {
        uVar6 = (uint)lVar7;
        if ((int)*(uint *)(lVar1 + 0x18) <= (int)uVar6) {
          return;
        }
        if (*(uint *)(lVar1 + 0x18) <= uVar6) {
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        lVar1 = *(long *)(lVar1 + lVar7 * 8 + 0x20);
        if (lVar1 == 0) break;
        UnityEngine_GameObject__SetActive_5868b78
                  (lVar1,(uVar4 & 0xff) != 0 && (uint)(uVar4 >> 0x20) == uVar6,0);
        lVar1 = *(long *)(param_1 + 0x70);
        lVar7 = lVar7 + 1;
      } while (lVar1 != 0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

