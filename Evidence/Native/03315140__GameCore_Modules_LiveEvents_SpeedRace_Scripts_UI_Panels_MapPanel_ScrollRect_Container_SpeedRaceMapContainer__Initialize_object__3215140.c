/* IL2CPP: _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.MapPanel.ScrollRect.Container.SpeedRaceMapContainer$$Initialize<object>
void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_Container_SpeedRaceMapContainer__Initialize_object_ (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_Container_SpeedRaceMapContainer_o* __this, int32_t index, Il2CppObject* data, const MethodInfo_3215140* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP:
   _GameCore.Modules.LiveEvents.SpeedRace.Scripts.UI.Panels.MapPanel.ScrollRect.Container.SpeedRaceMapContainer$$Initialize<object>
   void 
   _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_Container_SpeedRaceMapContainer__Initialize_object_
   (_GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_Container_SpeedRaceMapContainer_o*
   __this, int32_t index, Il2CppObject* data, const MethodInfo_3215140* method); */

void _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_Container_SpeedRaceMapContainer__Initialize_object__3215140
               (long param_1,undefined8 param_2,long *param_3)

{
  byte bVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  if ((bRam00000000064713ce & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06096fe0);
                    /* try { // try from 03315168 to 0341516b has its CatchHandler @ 03315304 */
    bRam00000000064713ce = 1;
  }
  if (param_3 != (long *)0x0) {
                    /* try { // try from 03315180 to 03415193 has its CatchHandler @ 03315300 */
    bVar1 = *(byte *)(*(long *)PTR_DAT_06096fe0 + 0x130);
                    /* try { // try from 03315194 to 034151bb has its CatchHandler @ 03314c40 */
    if ((bVar1 <= *(byte *)(*param_3 + 0x130)) &&
       (*(long *)(*(long *)(*param_3 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)PTR_DAT_06096fe0))
    {
                    /* try { // try from 033151bc to 034151df has its CatchHandler @ 033152fc */
      *(long **)(param_1 + 0x78) = param_3;
      thunk_FUN_028d9024();
      _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_Container_SpeedRaceMapContainer__InitializeCar_2aadc64
                (param_1,0);
      _GameCore_Modules_LiveEvents_SpeedRace_Scripts_UI_Panels_MapPanel_ScrollRect_Container_SpeedRaceMapContainer__SetNextStageObject_2aadb50
                (param_1,0);
      puVar2 = PTR_DAT_0606d8f8;
                    /* try { // try from 033151ec to 034151ef has its CatchHandler @ 033152f4 */
      if ((bRam000000000646e699 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_0607c690,0);
        FUN_028c25b8(PTR_DAT_06070a98);
        FUN_028c25b8(PTR_DAT_0606d8f8);
        bRam000000000646e699 = 1;
      }
      uVar5 = *(undefined8 *)(param_1 + 0x80);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar5,0);
      if ((uVar3 & 1) == 0) {
        return;
      }
      if (((*(long *)(param_1 + 0x78) != 0) &&
          (lVar4 = *(long *)(*(long *)(param_1 + 0x78) + 0x28), lVar4 != 0)) &&
         (lVar4 = *(long *)(lVar4 + 0x10), lVar4 != 0)) {
        plVar6 = *(long **)(param_1 + 0x80);
        lVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                          (lVar4,0,*(undefined8 *)PTR_DAT_0607c690);
        if (lVar4 != 0) {
          uVar5 = _GameCore_Modules_FakeRace_Rewards_RewardsCollection__GetFirstReward_2b8cf70
                            (lVar4,0);
          lVar4 = UnityEngine_Component__get_transform_58657bc(param_1,0);
          if (((lVar4 != 0) &&
              (lVar4 = UnityEngine_Transform__get_parent_5873b00(lVar4,0), lVar4 != 0)) &&
             (lVar4 = UnityEngine_Transform__get_parent_5873b00(lVar4,0), lVar4 != 0)) {
            UnityEngine_Transform__get_position_5873c08(lVar4,0);
            uStack_30 = 0;
            uStack_28 = 0;
            System_Nullable_Vector3____ctor_37dc328(&uStack_30,*(undefined8 *)PTR_DAT_06070a98);
            if ((*(long *)(param_1 + 0x78) != 0) && (plVar6 != (long *)0x0)) {
              (**(code **)(*plVar6 + 0x1f8))
                        (_UNK_012b5f30,plVar6,uVar5,0,uStack_30,uStack_28,0,
                         *(undefined1 *)(*(long *)(param_1 + 0x78) + 0x3c),
                         *(undefined8 *)(*plVar6 + 0x200));
              return;
            }
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
  }
  return;
}

