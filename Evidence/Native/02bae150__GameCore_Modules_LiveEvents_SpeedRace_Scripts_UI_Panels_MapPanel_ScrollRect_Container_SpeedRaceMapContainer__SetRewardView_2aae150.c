/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.MapPanel.ScrollRect.Container.SpeedRaceMapContainer$$SetRewardView
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_Container_SpeedRaceMapContainer__SetRewardView (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_Container_SpeedRaceMapContainer_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.MapPanel.ScrollRect.Container.SpeedRaceMapContainer$$SetRewardView
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_Container_SpeedRaceMapContainer__SetRewardView
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_Container_SpeedRaceMapContainer_o*
   __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_Container_SpeedRaceMapContainer__SetRewardView_2aae150
               (long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  long *plVar5;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646e699 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607c690);
    FUN_028c25b8(PTR_DAT_06070a98);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e699 = 1;
  }
  uVar4 = *(undefined8 *)(param_1 + 0x80);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar4,0);
  if ((uVar2 & 1) == 0) {
    return;
  }
  if (((*(long *)(param_1 + 0x78) != 0) &&
      (lVar3 = *(long *)(*(long *)(param_1 + 0x78) + 0x28), lVar3 != 0)) &&
     (lVar3 = *(long *)(lVar3 + 0x10), lVar3 != 0)) {
    plVar5 = *(long **)(param_1 + 0x80);
    lVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                      (lVar3,0,*(undefined8 *)PTR_DAT_0607c690);
    if (lVar3 != 0) {
      uVar4 = _GameCore_Modules_FakeRace_Rewards_RewardsCollection__GetFirstReward_2b8cf70(lVar3,0);
      lVar3 = UnityEngine_Component__get_transform_58657bc(param_1,0);
      if (((lVar3 != 0) && (lVar3 = UnityEngine_Transform__get_parent_5873b00(lVar3,0), lVar3 != 0))
         && (lVar3 = UnityEngine_Transform__get_parent_5873b00(lVar3,0), lVar3 != 0)) {
        UnityEngine_Transform__get_position_5873c08(lVar3,0);
        uStack_30 = 0;
        uStack_28 = 0;
        System_Nullable_Vector3____ctor_37dc328(&uStack_30,*(undefined8 *)PTR_DAT_06070a98);
        if ((*(long *)(param_1 + 0x78) != 0) && (plVar5 != (long *)0x0)) {
          (**(code **)(*plVar5 + 0x1f8))
                    (_UNK_012b5f30,plVar5,uVar4,0,uStack_30,uStack_28,0,
                     *(undefined1 *)(*(long *)(param_1 + 0x78) + 0x3c),
                     *(undefined8 *)(*plVar5 + 0x200));
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

