/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainer$$SetDescription
void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__SetDescription (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer_o* __this, bool readyToBeClaimed, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CoinRush.Scripts.UI.Panels.ScrollRect.Containers.Stages.StageContainer$$SetDescription
   void 
   _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__SetDescription
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer_o*
   __this, bool readyToBeClaimed, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__SetDescription_2b18a98
               (long param_1,ulong param_2)

{
  undefined4 uVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  ulong uVar6;
  int *piVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  int iStack_24;
  
  if ((bRam000000000646ea39 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0607df70);
    FUN_028c25b8(PTR_DAT_0607e190);
    FUN_028c25b8(PTR_DAT_0607e198);
    FUN_028c25b8(PTR_DAT_06072560);
    bRam000000000646ea39 = 1;
  }
  iStack_24 = 0;
  if ((param_2 & 1) == 0) {
    lVar3 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__get_CoinRush_2b1835c
                      (param_1);
    if ((lVar3 != 0) &&
       (plVar4 = (long *)_GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_StageData_2b11db8
                                   (), plVar4 != (long *)0x0)) {
      lVar3 = *plVar4;
      uVar1 = *(undefined4 *)(param_1 + 0xa0);
      uVar6 = (ulong)*(ushort *)(lVar3 + 0x12e);
      if (uVar6 != 0) {
        piVar7 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
        do {
          if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_0607df70) {
            puVar5 = (undefined8 *)(lVar3 + (long)(*piVar7 + 0xe) * 0x10 + 0x138);
            goto LAB_02c18bd0;
          }
          uVar6 = uVar6 - 1;
          piVar7 = piVar7 + 4;
        } while (uVar6 != 0);
      }
      puVar5 = (undefined8 *)FUN_028afe54(plVar4,*(long *)PTR_DAT_0607df70,0xe);
LAB_02c18bd0:
      iStack_24 = (*(code *)*puVar5)(plVar4,uVar1,puVar5[1]);
      uVar8 = *(undefined8 *)(param_1 + 0x38);
      if (iStack_24 == 1) {
        uVar10 = *(undefined8 *)PTR_DAT_0607e198;
      }
      else {
        uVar10 = System_Int32__ToString_4eb01e8(&iStack_24,0);
        if (*(long *)PTR_DAT_0607e190 == 0) goto LAB_02c18c78;
        uVar10 = System_String__Replace_4d39a40
                           (*(long *)PTR_DAT_0607e190,*(undefined8 *)PTR_DAT_06072560,uVar10,0);
      }
      if (*(int *)(*(long *)PTR_DAT_060711c8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Scripts_Utilities_Extensions_Extensions__SetNewText_2d110fc(uVar8,uVar10,0,0);
      return;
    }
  }
  else {
    lVar9 = *(long *)(param_1 + 0x40);
    lVar3 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__get_CoinRush_2b1835c
                      (param_1);
    if ((lVar3 != 0) &&
       (uVar2 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_IsPurchased_2b125a8(),
       lVar9 != 0)) {
      UnityEngine_Behaviour__set_enabled_5864cc8(lVar9,uVar2 & 1,0);
      lVar9 = *(long *)(param_1 + 0x48);
      lVar3 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_UI_Panels_ScrollRect_Containers_Stages_StageContainer__get_CoinRush_2b1835c
                        (param_1);
      if ((lVar3 != 0) &&
         (uVar2 = _GameCore_Modules_LiveEvents_CoinRush_Scripts_CoinRush__get_IsPurchased_2b125a8(),
         lVar9 != 0)) {
        UnityEngine_Behaviour__set_enabled_5864cc8(lVar9,~uVar2 & 1,0);
        return;
      }
    }
  }
LAB_02c18c78:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

